/*
 * XREFs of ?GetTriggerRegistrationSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@XZ
 * Callers:
 *     ?GetStateRootRegistrationSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEB_W@Z
 *     ?UpdateTriggerStateIfNeeded@Internal@TargetedContent@Services@Windows@@YAJPEAUHSTRING__@@AEAVsrwlock@wil@@V?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@W4TargetedContentTriggerState@2345@1@Z@std@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?MakeRootSettingsContainer@CommonHelper@CreativeFramework@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Services::TargetedContent::Internal::GetTriggerRegistrationSettingsContainer(__int64 a1)
{
  _QWORD *RootSettingsContainer; // rax
  void (__fastcall ***v3)(_QWORD, __int64, PVOID, __int64); // rdi
  void (__fastcall *v4)(_QWORD, __int64, PVOID, __int64); // rbx
  HSTRING_HEADER *v5; // rax
  __int64 v6; // r9
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-38h]
  HSTRING_HEADER v10; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]

  v8 = a1;
  RootSettingsContainer = CreativeFramework::CommonHelper::MakeRootSettingsContainer(&v8);
  v3 = (void (__fastcall ***)(_QWORD, __int64, PVOID, __int64))*RootSettingsContainer;
  v4 = **(void (__fastcall ***)(_QWORD, __int64, PVOID, __int64))*RootSettingsContainer;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)&off_1800D3C90);
  LOBYTE(v6) = 1;
  v4(v3, a1, v5[1].Reserved.Reserved1, v6);
  v11 = 0LL;
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  return a1;
}
