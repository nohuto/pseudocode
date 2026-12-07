/*
 * XREFs of ?GetFeatureIdAndReportingIdForTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@AEAIAEAG@Z
 * Callers:
 *     ?SubscribeToFeatureReportingUsage@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     ?UnsubscribeFromFeatureReportingUsage@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Windows::Services::TargetedContent::Internal::GetFeatureIdAndReportingIdForTrigger(
        Windows::Services::TargetedContent::Internal *this,
        struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 (__fastcall *v7)(Windows::Services::TargetedContent::Internal *, HSTRING *); // rbx
  int v8; // eax
  __int64 (__fastcall *v9)(Windows::Services::TargetedContent::Internal *, HSTRING *); // rbx
  int v10; // eax
  WCHAR *StringRawBuffer; // rax
  wchar_t *v12; // rdx
  WCHAR *v13; // rax
  wchar_t *v14; // rdx
  HSTRING v16; // [rsp+20h] [rbp-58h] BYREF
  HSTRING string; // [rsp+28h] [rbp-50h] BYREF
  wchar_t String[16]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  string = 0LL;
  v7 = *(__int64 (__fastcall **)(Windows::Services::TargetedContent::Internal *, HSTRING *))(*(_QWORD *)this + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = v7(this, &string);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      530LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v8,
      (int)v16);
  }
  if ( WindowsIsStringEmpty(string) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      531LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)0x80070057LL,
      (int)v16);
  }
  v16 = 0LL;
  v9 = *(__int64 (__fastcall **)(Windows::Services::TargetedContent::Internal *, HSTRING *))(*(_QWORD *)this + 96LL);
  WindowsDeleteString(0LL);
  v16 = 0LL;
  v10 = v9(this, &v16);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      533LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v10,
      (int)v16);
  }
  if ( WindowsIsStringEmpty(v16) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      534LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)0x80070057LL,
      (int)v16);
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring((__int64)String, StringRawBuffer);
  *(_DWORD *)a2 = std::stoi(String, v12);
  std::wstring::_Tidy((const void **)String, 1, 0LL);
  v13 = (WCHAR *)WindowsGetStringRawBuffer(v16, 0LL);
  std::wstring::wstring((__int64)String, v13);
  *(_WORD *)a3 = std::stoi(String, v14);
  std::wstring::_Tidy((const void **)String, 1, 0LL);
  WindowsDeleteString(v16);
  v16 = 0LL;
  WindowsDeleteString(string);
  return 0LL;
}
