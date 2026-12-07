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

__int64 __fastcall IopSymlinkGetMostRecentlyUsedName(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 8); i; i = *(_QWORD *)(i + 8) )
  {
    a1 = i;
  }
  return a1;
}
