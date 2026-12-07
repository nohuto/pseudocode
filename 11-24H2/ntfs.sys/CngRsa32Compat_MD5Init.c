/*
 * XREFs of CngRsa32Compat_MD5Init
 * Callers:
 *     EfsCngDesExpand128To192
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CngRsa32Compat_MD5Init(BCRYPT_HASH_HANDLE *phHash)
{
  NTSTATUS result; // eax

  result = BCryptCreateHash((BCRYPT_ALG_HANDLE)0x21, phHash, 0LL, 0, 0LL, 0, 0);
  if ( result < 0 )
  {
    __fastfail(7u);
  }
  return result;
}
