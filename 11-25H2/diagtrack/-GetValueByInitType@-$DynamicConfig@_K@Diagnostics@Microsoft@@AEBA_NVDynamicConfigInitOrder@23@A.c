/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x180133ED0
 * Callers:
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180133E30 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180214DF4 (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215130 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _QWORD *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 120), 0, 1) == 1 )
        *(_BYTE *)(a1 + 121) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 121) )
        *a3 = *(_QWORD *)(a1 + 128);
      return *(_BYTE *)(a1 + 121);
    }
    else
    {
      if ( a2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 177), 0, 1) == 1 )
        *(_BYTE *)(a1 + 178) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 178) )
        *a3 = *(_QWORD *)(a1 + 184);
      return *(_BYTE *)(a1 + 178);
    }
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 48);
    return 1;
  }
}
