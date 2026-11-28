/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAG@Z @ 0x1801EC2B4
 * Callers:
 *     ?Get@?$DynamicConfig@G@Diagnostics@Microsoft@@QEBAGXZ @ 0x180122430 (-Get@-$DynamicConfig@G@Diagnostics@Microsoft@@QEBAGXZ.c)
 * Callees:
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180122A94 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EAD4 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::GetValueByInitType(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_WORD)a2 )
  {
    if ( (__int16)a2 == 1 )
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 160), 0, 1) == 1 )
        *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 161) )
        *a3 = *(_WORD *)(a1 + 162);
      return *(_BYTE *)(a1 + 161);
    }
    else
    {
      if ( (__int16)a2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 209), 0, 1) == 1 )
        *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateOneSettingsValue(
                                 a1,
                                 a2,
                                 (__int64)a3,
                                 a4);
      if ( *(_BYTE *)(a1 + 210) )
        *a3 = *(_WORD *)(a1 + 212);
      return *(_BYTE *)(a1 + 210);
    }
  }
  else
  {
    *a3 = *(_WORD *)(a1 + 94);
    return 1;
  }
}
