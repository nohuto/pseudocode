/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x140050ECC
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x14007E3FC (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     PciFilterRequirementsListInterrupts @ 0x140083440 (PciFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9
  BOOL v3; // r8d

  result = *(unsigned int *)(a1 + 920);
  if ( (result & 0x4000) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 1008);
    v3 = 0;
    if ( v2 )
    {
      if ( *(_DWORD *)v2 == 4
        || *(_DWORD *)v2 == 6
        && (*(_BYTE *)(v2 + 2432)
         || PcieDpcEnabled
         && *(_WORD *)(v2 + 82)
         && *(_WORD *)(v2 + 84)
         && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v2 + 8) + 136LL) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || (TestOscOverride & 8) != 0)
         && ((((unsigned __int8)PciSystemWideHackFlags | *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v2 + 8) + 136LL) + 72LL)) & 0x80) != 0
          || (TestOscOverride & 0x80) != 0)) )
      {
        v3 = 1;
      }
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 12) == 2;
    }
    return PciFilterRequirementsListInterrupts(v3);
  }
  return result;
}
