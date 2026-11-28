/*
 * XREFs of CngRsa32Compat_MD5Final @ 0x1400571C0
 * Callers:
 *     EfsCngDesExpand128To192 @ 0x140128DD0 (EfsCngDesExpand128To192.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CngRsa32Compat_MD5Final(__int64 a1)
{
  NTSTATUS result; // eax

  if ( BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)a1, (PUCHAR)(a1 + 8), 0x10u, 0) < 0 )
    __fastfail(7u);
  result = BCryptDestroyHash(*(BCRYPT_HASH_HANDLE *)a1);
  *(_QWORD *)a1 = 0LL;
  return result;
}
