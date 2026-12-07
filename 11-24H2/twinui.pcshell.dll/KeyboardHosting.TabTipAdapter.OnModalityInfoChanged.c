/*
 * XREFs of ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 *     wistd::__function::__func__lambda_a51e24e15fdf40f4d1fd81dbe1cb4918__void___cdecl(unsigned_char_const_(&)[32])_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateInputAppOnFirstFocus@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?GetModalityString@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@Z
 *     ?HandleInputModalityInfoChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@PEAW4ShellRequestType@2Shell@68@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(__int64 a1, int *a2)
{
  int v4; // esi
  char v5; // al
  int Focus; // eax
  unsigned int v7; // r14d
  char **ModalityString; // rax
  const WCHAR *v10; // r15
  unsigned __int64 v11; // r14
  unsigned int v12; // eax
  UINT32 v13; // edx
  HRESULT v14; // eax
  HSTRING v15; // r14
  HRESULT v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(__int64, __int32 *, char *); // r9
  int v20; // eax
  unsigned int v21; // esi
  unsigned int v22; // eax
  int v23; // ebx
  __int64 v24; // rdx
  char v25[16]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v26; // [rsp+40h] [rbp-49h] BYREF
  int v27; // [rsp+48h] [rbp-41h]
  HSTRING_HEADER v28; // [rsp+50h] [rbp-39h] BYREF
  HSTRING v29; // [rsp+68h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-19h] BYREF
  HSTRING string; // [rsp+88h] [rbp-1h] BYREF
  void *v32[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = *a2;
  if ( *a2 )
  {
    v5 = *(_BYTE *)(a1 + 940);
    *(_BYTE *)(a1 + 940) = 1;
    if ( !v5 )
    {
      Focus = KeyboardHosting::TabTipAdapter::ActivateInputAppOnFirstFocus((KeyboardHosting::TabTipAdapter *)a1);
      v7 = Focus;
      if ( Focus < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4366LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)Focus);
        return v7;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 944) == v4 )
  {
    goto LABEL_18;
  }
  ModalityString = KeyboardHosting::TabTipAdapter::GetModalityString(a1, (char **)v32, v4);
  v10 = (const WCHAR *)ModalityString;
  if ( (unsigned __int64)ModalityString[3] > 7 )
  {
    v10 = (const WCHAR *)*ModalityString;
  }
  string = 0LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( v10[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
  v13 = v12 - 1;
  if ( (unsigned int)v11 < v12 )
  {
    v13 = v11;
  }
  v14 = WindowsCreateStringReference(v10, v13, &hstringHeader, &string);
  if ( v14 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
    goto LABEL_36;
  }
  v15 = string;
  v29 = 0LL;
  v16 = WindowsCreateStringReference(L"LastInputModality", 0x11u, &v28, &v29);
  if ( v16 < 0 )
  {
LABEL_36:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
    JUMPOUT(0x1800755B9LL);
  }
  v17 = KeyboardHosting::TabTipAdapter::SetShellPreference((KeyboardHosting::TabTipAdapter *)a1, v29, v15);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4371LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v17);
  }
  v29 = 0LL;
  string = 0LL;
  std::wstring::_Tidy_deallocate(v32);
  _InterlockedExchange((volatile __int32 *)(a1 + 944), v4);
LABEL_18:
  if ( !*(_QWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4376LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)0x80070490LL);
  }
  v18 = *(_QWORD *)(a1 + 120);
  if ( v18 )
  {
    *(_DWORD *)v25 = 0;
    v19 = *(__int64 (__fastcall **)(__int64, __int32 *, char *))(*(_QWORD *)v18 + 136LL);
    v26 = *(_QWORD *)a2;
    v27 = a2[2];
    if ( v19 == KeyboardHosting::TabTipAdapterPolicy::HandleInputModalityInfoChanged )
    {
      v20 = KeyboardHosting::TabTipAdapterPolicy::HandleInputModalityInfoChanged(v18, (__int32 *)&v26, v25);
    }
    else
    {
      v20 = v19(v18, (__int32 *)&v26, v25);
    }
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4380LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v20);
      return v21;
    }
    if ( *(_DWORD *)v25 == 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
      {
        v22 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)a1, 0);
        v23 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest(a1, 2, v22, 0, 0);
        if ( v23 < 0 )
        {
          v24 = 4386LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v23);
          return (unsigned int)v23;
        }
      }
      else
      {
        v23 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest(a1, 2, *(_DWORD *)(a1 + 936), 0, 0);
        if ( v23 < 0 )
        {
          v24 = 4390LL;
          goto LABEL_30;
        }
      }
    }
  }
  return 0LL;
}
