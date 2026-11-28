/*
 * XREFs of MD5Update_DUP @ 0x180181E20
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805E6B70 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x1805E6C58 (MD5Final_DUP.c)
 * Callees:
 *     MD5_Transform @ 0x180181F14 (MD5_Transform.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall MD5Update_DUP(unsigned int *a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  int *v11; // r9
  __int64 v12; // r10
  __int64 v13; // rax
  int v14; // edx
  _BYTE v16[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v6 = a3;
  v7 = (*a1 >> 3) & 0x3F;
  v8 = v3 + 8 * a3;
  if ( v8 < v3 )
    ++a1[1];
  *a1 = v8;
  v9 = a3 >> 29;
  a1[1] += a3 >> 29;
  while ( v6 )
  {
    LOBYTE(v9) = *a2;
    --v6;
    *((_BYTE *)a1 + v7 + 24) = *a2++;
    if ( ++v7 == 64 )
    {
      v10 = 2;
      v11 = (int *)v16;
      v12 = 16LL;
      do
      {
        v13 = v10 - 2;
        v14 = (*((unsigned __int8 *)a1 + v10 + 23) | ((*((unsigned __int8 *)a1 + v10 + 24) | (*((unsigned __int8 *)a1
                                                                                              + v10
                                                                                              + 25) << 8)) << 8)) << 8;
        v10 += 4;
        *v11++ = *((unsigned __int8 *)a1 + v13 + 24) | v14;
        --v12;
      }
      while ( v12 );
      LOBYTE(v9) = MD5_Transform(a1 + 2, v16);
      v7 = 0LL;
    }
  }
  return v9;
}
