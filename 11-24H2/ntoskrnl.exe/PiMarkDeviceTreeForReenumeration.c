/*
 * XREFs of PiMarkDeviceTreeForReenumeration
 * Callers:
 *     PiCollapseEnumRequests
 *     PiProcessReenumeration
 * Callees:
 *     PiMarkDeviceTreeForReenumerationWorker
 *     PipForDeviceNodeSubtree
 */

__int64 __fastcall PiMarkDeviceTreeForReenumeration(__int64 a1, char a2)
{
  __int64 result; // rax

  result = PiMarkDeviceTreeForReenumerationWorker(a1, 0LL);
  if ( a2 )
  {
    return PipForDeviceNodeSubtree(a1, (__int64)PiMarkDeviceTreeForReenumerationWorker, 0LL);
  }
  return result;
}
