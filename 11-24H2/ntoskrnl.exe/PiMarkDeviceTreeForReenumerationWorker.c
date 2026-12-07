/*
 * XREFs of PiMarkDeviceTreeForReenumerationWorker
 * Callers:
 *     PiMarkDeviceTreeForReenumeration
 * Callees:
 *     PipSetDevNodeFlags
 */

__int64 __fastcall PiMarkDeviceTreeForReenumerationWorker(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 300) == 778 )
  {
    PipSetDevNodeFlags(a1, 8u);
  }
  return 0LL;
}
