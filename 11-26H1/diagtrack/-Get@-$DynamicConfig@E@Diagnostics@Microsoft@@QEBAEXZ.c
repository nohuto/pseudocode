/*
 * XREFs of ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800550E4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180195138 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180120764 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EA4C (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get(__int64 a1)
{
  _WORD *v1; // rsi
  _WORD *v2; // r14
  __int64 v4; // rdi
  const char *v5; // r9
  char v6; // bp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1 + 8;
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
LABEL_15:
    *(_DWORD *)(v4 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_16;
  }
  v1 = (_WORD *)(a1 + 88);
  v2 = (_WORD *)(a1 + 94);
  while ( 1 )
  {
    if ( v1 == v2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v5);
    if ( !*v1 )
    {
      v6 = *(_BYTE *)(a1 + 94);
      goto LABEL_7;
    }
    if ( *v1 == 1 )
      break;
    if ( *v1 != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x185,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v5);
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 209), 0, 1) == 1 )
LABEL_16:
      *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
    if ( *(_BYTE *)(a1 + 210) )
    {
      v6 = *(_BYTE *)(a1 + 211);
      goto LABEL_7;
    }
LABEL_12:
    ++v1;
  }
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 160), 0, 1) == 1 )
    *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
  if ( !*(_BYTE *)(a1 + 161) )
    goto LABEL_12;
  v6 = *(_BYTE *)(a1 + 162);
LABEL_7:
  _Mtx_unlock((_Mtx_t)v4);
  return v6;
}
