/*
 * XREFs of ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800833F8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800D7CD0 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180083464 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  _DWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(0x80uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
    v7 + 4,
    a2);
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
