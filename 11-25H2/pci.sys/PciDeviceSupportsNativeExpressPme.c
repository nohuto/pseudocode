/*
 * XREFs of PciDeviceSupportsNativeExpressPme
 * Callers:
 *     PciDevice_WaitWake
 *     PciDeviceWaitWakeCancel
 *     PciPmeInterface_GetPmeControl
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceSupportsNativeExpressPme(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 216)
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 4) != 0) )
  {
    v1 = *(_QWORD *)(a1 + 216);
    if ( *(_DWORD *)v1 != 4 && (unsigned int)(*(_DWORD *)v1 - 9) >= 2 )
    {
      v2 = *(_QWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
      if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v2 + 392LL) - 2) <= 2
        || (unsigned int)(*(_DWORD *)(*(_QWORD *)v2 + 396LL) - 2) <= 2 )
      {
        return 1;
      }
    }
  }
  return result;
}
