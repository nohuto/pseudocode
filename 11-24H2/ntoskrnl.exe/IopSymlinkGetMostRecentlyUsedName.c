/*
 * XREFs of IopSymlinkGetMostRecentlyUsedName
 * Callers:
 *     IopGraftName
 *     IopParseDevice
 *     IopSymlinkProcessReparse
 *     IopSymlinkRememberJunction
 * Callees:
 *     <none>
 */

__int64 __fastcall IopSymlinkGetMostRecentlyUsedName(UNICODE_STRING *a1)
{
  UNICODE_STRING *i; // rax

  for ( i = (UNICODE_STRING *)a1->Buffer; i; i = (UNICODE_STRING *)i->Buffer )
  {
    a1 = i;
  }
  return (__int64)a1;
}
