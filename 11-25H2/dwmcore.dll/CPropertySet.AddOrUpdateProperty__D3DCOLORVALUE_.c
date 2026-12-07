/*
 * XREFs of ??$AddOrUpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
 * Callees:
 *     ??$AddProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 *     ?GetLocalOffset@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPropertySet::AddOrUpdateProperty<_D3DCOLORVALUE>(CPropertySet *this, __int64 a2, int *a3)
{
  signed __int32 updated; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-18h]

  if ( !*(_BYTE *)(a2 + 20) )
  {
    if ( *(_DWORD *)(a2 + 12) != (unsigned int)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetLocalOffset(
                                                 (__int64)this + 88,
                                                 *(_DWORD *)(a2 + 8)) )
    {
      v7 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x14Eu, 0LL);
      return v7;
    }
    updated = CPropertySet::UpdateProperty<_D3DCOLORVALUE>(this, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 16), a3);
    v7 = updated;
    if ( updated >= 0 )
    {
      return 0;
    }
    v9 = 337;
LABEL_5:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v9, 0LL);
    return v7;
  }
  updated = CPropertySet::AddProperty<_D3DCOLORVALUE>(
              this,
              *(_DWORD *)(a2 + 8),
              *(_DWORD *)(a2 + 12),
              *(_DWORD *)(a2 + 16),
              a3);
  v7 = updated;
  if ( updated < 0 )
  {
    v9 = 327;
    goto LABEL_5;
  }
  return 0;
}
