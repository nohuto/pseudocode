/*
 * XREFs of EfsCngDesExpand128To192 @ 0x140128DD0
 * Callers:
 *     SetKeyTable @ 0x14014D424 (SetKeyTable.c)
 * Callees:
 *     CngRsa32Compat_MD5Final @ 0x1400571C0 (CngRsa32Compat_MD5Final.c)
 *     CngRsa32Compat_MD5Init @ 0x140057210 (CngRsa32Compat_MD5Init.c)
 *     CngRsa32Compat_MD5Update @ 0x140057254 (CngRsa32Compat_MD5Update.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

BCRYPT_HASH_HANDLE *__fastcall EfsCngDesExpand128To192(UCHAR *a1, __int64 a2)
{
  __int64 v4; // rdi
  BCRYPT_HASH_HANDLE *result; // rax
  BCRYPT_HASH_HANDLE phHash[3]; // [rsp+20h] [rbp-40h] BYREF
  char v7[16]; // [rsp+38h] [rbp-28h] BYREF
  char v8[16]; // [rsp+48h] [rbp-18h] BYREF

  strcpy(v8, "Dan Simon  ");
  memset(phHash, 0, sizeof(phHash));
  strcpy(v7, "Scott Field");
  v4 = 0LL;
  CngRsa32Compat_MD5Init(phHash);
  CngRsa32Compat_MD5Update(phHash, a1, 0x10u);
  CngRsa32Compat_MD5Update(phHash, (UCHAR *)v7, 0xCu);
  CngRsa32Compat_MD5Final((__int64)phHash);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)&phHash[1];
  CngRsa32Compat_MD5Init(phHash);
  CngRsa32Compat_MD5Update(phHash, a1, 0x10u);
  CngRsa32Compat_MD5Update(phHash, (UCHAR *)v8, 0xCu);
  CngRsa32Compat_MD5Final((__int64)phHash);
  result = &phHash[1];
  do
  {
    *((_BYTE *)&phHash[1] + v4 + a2 - (_QWORD)&phHash[1]) = *((_BYTE *)&phHash[1] + v4) ^ *((_BYTE *)&phHash[1] + v4 + 4);
    *(_BYTE *)(a2 + v4 + 4) = *((_BYTE *)&phHash[2] + v4) ^ *((_BYTE *)&phHash[2] + v4 + 4);
    ++v4;
  }
  while ( v4 < 4 );
  return result;
}
