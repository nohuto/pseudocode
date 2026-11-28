/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAG@Z @ 0x1802154A4
 * Callers:
 *     ?Get@?$DynamicConfig@G@Diagnostics@Microsoft@@QEBAGXZ @ 0x1802152E0 (-Get@-$DynamicConfig@G@Diagnostics@Microsoft@@QEBAGXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215874 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215A70 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::GetValueByInitType(
        __int64 a1,
        __int16 a2,
        _WORD *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 112), 0, 1) == 1 )
        *(_BYTE *)(a1 + 113) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 113) )
        *a3 = *(_WORD *)(a1 + 114);
      return *(_BYTE *)(a1 + 113);
    }
    else
    {
      if ( a2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 161), 0, 1) == 1 )
        *(_BYTE *)(a1 + 162) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 162) )
        *a3 = *(_WORD *)(a1 + 164);
      return *(_BYTE *)(a1 + 162);
    }
  }
  else
  {
    *a3 = *(_WORD *)(a1 + 46);
    return 1;
  }
}
