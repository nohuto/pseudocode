/*
 * XREFs of CngRsa32Compat_MD5Init @ 0x140057210
 * Callers:
 *     EfsCngDesExpand128To192 @ 0x140128DD0 (EfsCngDesExpand128To192.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CngRsa32Compat_MD5Init(BCRYPT_HASH_HANDLE *phHash)
{
  NTSTATUS result; // eax

  result = BCryptCreateHash((BCRYPT_ALG_HANDLE)0x21, phHash, 0LL, 0, 0LL, 0, 0);
  if ( result < 0 )
    __fastfail(7u);
  return result;
}
