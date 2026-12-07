/*
 * XREFs of ??$AddOrUpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
 * Callees:
 *     ??$AddProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@IW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ?GetLocalOffset@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAIUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPropertySet::AddOrUpdateProperty<_D3DCOLORVALUE>(__int64 a1, __int64 a2, unsigned int *a3)
{
  signed __int32 updated; // eax
  unsigned int v7; // ebx
  int v9; // ebx
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( !*(_BYTE *)(a2 + 20) )
  {
    v9 = *(_DWORD *)(a2 + 12);
    if ( v9 != (unsigned int)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetLocalOffset(
                               a1 + 88,
                               *(_DWORD *)(a2 + 8)) )
    {
      v7 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x14Fu, 0LL);
      return v7;
    }
    updated = CPropertySet::UpdateProperty<_D3DCOLORVALUE>(a1, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 16), (__int64)a3);
    v7 = updated;
    if ( updated >= 0 )
    {
      return 0;
    }
    v10 = 338;
LABEL_5:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v10, 0LL);
    return v7;
  }
  updated = CPropertySet::AddProperty<_D3DCOLORVALUE>(
              a1,
              *(_DWORD *)(a2 + 8),
              *(_DWORD *)(a2 + 12),
              *(_DWORD *)(a2 + 16),
              a3);
  v7 = updated;
  if ( updated < 0 )
  {
    v10 = 328;
    goto LABEL_5;
  }
  return 0;
}
