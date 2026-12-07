/*
 * XREFs of ?RemoveAt@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHH@Z
 * Callers:
 *     ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?RemoveModesFromOverridingChains@SystemEffectDescriptor@@AEAAXAEAVCAudioSignalProcessingModeArray@@@Z
 * Callees:
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

__int64 __fastcall ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAt(__int64 a1, int a2)
{
  int v3; // r10d

  if ( a2 < 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(a1 + 8);
  if ( a2 >= v3 )
  {
    return 0LL;
  }
  if ( a2 != v3 - 1 )
  {
    ATL::Checked::memmove_s(
      (ATL::Checked *)(*(_QWORD *)a1 + 16LL * a2),
      (void *)(16LL * (v3 - a2)),
      (const void *)(*(_QWORD *)a1 + 16LL * a2 + 16),
      (void *)(16LL * (v3 - a2 - 1)));
  }
  --*(_DWORD *)(a1 + 8);
  return 1LL;
}
