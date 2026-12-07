/*
 * XREFs of ?GetTaskNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callers:
 *     ?RegisterTimerTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     ?RegisterWnfTrigger@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     ?UnRegisterTriggerTask@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetNameForTrigger@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ
 *     ?NormalizedString@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 *     ?ResolveNameFromTrigger@Internal@TargetedContent@Services@Windows@@YAPEB_WW4TargetedContentKnownTrigger@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
HSTRING __fastcall Windows::Services::TargetedContent::Internal::GetTaskNameForTrigger(HSTRING a1, __int64 a2)
{
  int v4; // eax
  WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rbx
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  int v9; // eax
  const char *v10; // rbx
  wchar_t *v11; // rax
  int *v12; // rcx
  int v13; // eax
  int v14; // eax
  WCHAR *v15; // rax
  int v16; // eax
  _WORD *v17; // rdx
  _QWORD *v18; // rax
  int v20; // [rsp+20h] [rbp-79h]
  int v21; // [rsp+20h] [rbp-79h]
  int v22; // [rsp+40h] [rbp-59h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-51h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-49h] BYREF
  HSTRING string; // [rsp+58h] [rbp-41h] BYREF
  _WORD *v26; // [rsp+60h] [rbp-39h] BYREF
  __int64 v27; // [rsp+68h] [rbp-31h]
  __int64 v28; // [rsp+70h] [rbp-29h]
  _QWORD v29[4]; // [rsp+78h] [rbp-21h] BYREF
  void *v30[3]; // [rsp+98h] [rbp-1h] BYREF
  int v31[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  unsigned __int64 v32; // [rsp+D0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  string = a1;
  v22 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 80LL))(a2, &v22);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      176LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v4,
      v20);
  }
  Windows::Services::TargetedContent::Internal::GetNameForTrigger(&string, a2);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  Windows::Services::TargetedContent::Internal::NormalizedString((void **)v31, StringRawBuffer);
  v23 = 0LL;
  if ( (Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v22) & 0x100) == 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 96LL);
    WindowsDeleteString(v23);
    v23 = 0LL;
    v7 = v6(a2, &v23);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        183LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v7,
        v20);
    }
  }
  v24 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 144LL);
  WindowsDeleteString(0LL);
  v24 = 0LL;
  v9 = v8(a2, &v24);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      187LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v9,
      v20);
  }
  if ( WindowsIsStringEmpty(v24) )
  {
    v10 = L"Initial";
  }
  else
  {
    LODWORD(v10) = (unsigned int)WindowsGetStringRawBuffer(v24, 0LL);
  }
  v11 = Windows::Services::TargetedContent::Internal::ResolveNameFromTrigger(v22);
  memset(v29, 0, 24);
  v12 = v31;
  if ( v32 >= 8 )
  {
    v12 = *(int **)v31;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
          (__int64)v29,
          L"%s%s%s",
          v11,
          L":",
          v12);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      194LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
      (const char *)(unsigned int)v13,
      v21);
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( WindowsIsStringEmpty(v23) )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
            (__int64)&v26,
            L"%s%s%s",
            v29[0],
            L"-");
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        201LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v14,
        (int)v10);
    }
  }
  else
  {
    v15 = (WCHAR *)WindowsGetStringRawBuffer(v23, 0LL);
    Windows::Services::TargetedContent::Internal::NormalizedString(v30, v15);
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
            (__int64)&v26,
            L"%s%s%s%s%s",
            v29[0]);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        206LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagerutils.cpp",
        (const char *)(unsigned int)v16,
        (int)v10);
    }
    std::wstring::_Tidy((const void **)v30, 1, 0LL);
  }
  v17 = v26;
  v26 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v18 = (_QWORD *)std::wstring::wstring((__int64)v30, v17);
  std::wstring::wstring(a1, v18);
  std::wstring::_Tidy((const void **)v30, 1, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  WindowsDeleteString(v24);
  v24 = 0LL;
  WindowsDeleteString(v23);
  v23 = 0LL;
  std::wstring::_Tidy((const void **)v31, 1, 0LL);
  WindowsDeleteString(string);
  return a1;
}
