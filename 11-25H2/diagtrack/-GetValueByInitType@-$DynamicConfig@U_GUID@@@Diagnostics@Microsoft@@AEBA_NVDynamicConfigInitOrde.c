/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x180214A98
 * Callers:
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180214880 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180214DA0 (-UpdateOneSettingsValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215038 (-UpdateRegistryValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _OWORD *a3,
        const char *a4)
{
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 128), 0, 1) == 1 )
        *(_BYTE *)(a1 + 129) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 129) )
        *a3 = *(_OWORD *)(a1 + 132);
      return *(_BYTE *)(a1 + 129);
    }
    else
    {
      if ( a2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 193), 0, 1) == 1 )
        *(_BYTE *)(a1 + 194) = Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 194) )
        *a3 = *(_OWORD *)(a1 + 196);
      return *(_BYTE *)(a1 + 194);
    }
  }
  else
  {
    result = 1;
    *a3 = *(_OWORD *)(a1 + 48);
  }
  return result;
}
