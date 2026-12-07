/*
 * XREFs of ?RegisterTimerTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetFileTimeFromString@StringUtils@CommonHelper@CreativeFramework@@YA?AU_FILETIME@@PEB_W_N@Z
 *     ?GetTaskConditionFlagsForTrigger@Internal@TargetedContent@Services@Windows@@YA?AW4TaskConditionFlags@CommonHelper@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTaskNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTaskOptionsFlagsForTrigger@Internal@TargetedContent@Services@Windows@@YA?AW4TaskOptionFlags@CommonHelper@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?RegisterBackgroundTaskWithAlarmTrigger@CommonHelper@CreativeFramework@@YA_NPEAUHSTRING__@@0UDateTime@Foundation@Windows@@IIW4TaskConditionFlags@12@W4TaskOptionFlags@12@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@_N@Z
 *     ?ResolveCDMTaskName@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Windows::Services::TargetedContent::Internal::RegisterTimerTrigger(__int64 *a1, __int64 *a2)
{
  __int64 (__fastcall *v4)(__int64 *, HSTRING *); // rbx
  int v5; // eax
  CreativeFramework::CommonHelper::StringUtils *StringRawBuffer; // rax
  const wchar_t *v7; // rdx
  struct _FILETIME FileTimeFromString; // rbx
  int TaskOptionsFlagsForTrigger; // r12d
  char TaskConditionFlagsForTrigger; // r15
  const void **v11; // rdx
  __int64 *v12; // rsi
  PVOID Reserved1; // rdi
  const WCHAR *v14; // rcx
  HSTRING_HEADER *v15; // rax
  __int64 v16; // r9
  const char *v17; // r9
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v20; // rcx
  int v21; // [rsp+20h] [rbp-108h]
  HSTRING string; // [rsp+50h] [rbp-D8h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-D0h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-C8h]
  __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  const void *v26[4]; // [rsp+78h] [rbp-B0h] BYREF
  const void *v27[4]; // [rsp+98h] [rbp-90h] BYREF
  HSTRING_HEADER v28; // [rsp+B8h] [rbp-70h] BYREF
  HSTRING_HEADER v29; // [rsp+D8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v24 = a2;
  string = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a1 + 64);
  WindowsDeleteString(0LL);
  try
  {
    string = 0LL;
    v5 = v4(a1, &string);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        477LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v5,
        v21);
    }
    StringRawBuffer = (CreativeFramework::CommonHelper::StringUtils *)WindowsGetStringRawBuffer(string, 0LL);
    FileTimeFromString = CreativeFramework::CommonHelper::StringUtils::GetFileTimeFromString(StringRawBuffer, v7);
    TaskOptionsFlagsForTrigger = Windows::Services::TargetedContent::Internal::GetTaskOptionsFlagsForTrigger(a1);
    TaskConditionFlagsForTrigger = Windows::Services::TargetedContent::Internal::GetTaskConditionFlagsForTrigger(a1);
    Windows::Services::TargetedContent::Internal::GetTaskNameForTrigger((HSTRING)v27, (__int64)a1);
    v11 = v27;
    if ( v27[3] >= (const void *)8 )
    {
      v11 = (const void **)v27[0];
    }
    Windows::Services::TargetedContent::Internal::ResolveCDMTaskName(v26, (__int64)v11);
    v12 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
            &v25,
            a2);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)&off_1800D3B18)[1].Reserved.Reserved1;
    v14 = (const WCHAR *)v26;
    if ( v26[3] >= (const void *)8 )
    {
      v14 = (const WCHAR *)v26[0];
    }
    v23 = v14;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23);
    CreativeFramework::CommonHelper::RegisterBackgroundTaskWithAlarmTrigger(
      (HSTRING)v15[1].Reserved.Reserved1,
      (__int64)Reserved1,
      *(_QWORD *)&FileTimeFromString,
      v16,
      v21,
      TaskConditionFlagsForTrigger,
      TaskOptionsFlagsForTrigger,
      v12);
    std::wstring::_Tidy(v26, 1, 0LL);
    std::wstring::_Tidy(v27, 1, 0LL);
    WindowsDeleteString(string);
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x1E9,
                        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
                        v17);
    v20 = (std::_Ref_count_base *)v24[1];
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    return (unsigned int)string;
  }
  string = 0LL;
  v18 = (std::_Ref_count_base *)a2[1];
  if ( v18 )
  {
    std::_Ref_count_base::_Decref(v18);
  }
  return 0LL;
}
