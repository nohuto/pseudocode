/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts
 * Callers:
 *     PciBridgeFilterRequirementsList
 * Callees:
 *     PciFilterRequirementsListInterrupts
 */

void __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned int v3; // r8d

  if ( (*(_DWORD *)(a1 + 920) & 0x4000LL) == 0 )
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
    PciFilterRequirementsListInterrupts(v3, a2);
  }
}
