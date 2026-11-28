/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x18025E60C
 * Callers:
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x18025E4E0 (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025E9A4 (-UpdateOneSettingsValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EB60 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::GetValueByInitType(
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 169) )
        *a3 = *(_QWORD *)(a1 + 176);
      return *(_BYTE *)(a1 + 169);
    }
    else
    {
      if ( a2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 225), 0, 1) == 1 )
        *(_BYTE *)(a1 + 226) = Microsoft::Diagnostics::DynamicConfig<double>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 226) )
        *a3 = *(_QWORD *)(a1 + 232);
      return *(_BYTE *)(a1 + 226);
    }
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 96);
    return 1;
  }
}
