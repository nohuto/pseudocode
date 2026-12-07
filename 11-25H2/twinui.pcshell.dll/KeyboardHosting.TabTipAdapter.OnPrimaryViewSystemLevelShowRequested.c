/*
 * XREFs of ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 * Callers:
 *     ?OnKeyboardButtonRequestShow@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     ?OnKeyboardButtonRequestShow@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EnsureTabTip@TabTipAdapter@KeyboardHosting@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewSystemLevelShowRequested(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // edi
  __int64 result; // rax
  char v12; // di
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *); // rbx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // r14
  __int64 (__fastcall *v18)(__int64, _QWORD, __int64); // r12
  __int64 v19; // r15
  winrt::hstring *v20; // rax
  int v21; // r14d
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // ebx
  char v27; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v28[3]; // [rsp+41h] [rbp-37h] BYREF
  int v29; // [rsp+44h] [rbp-34h] BYREF
  int v30; // [rsp+48h] [rbp-30h] BYREF
  __int64 v31; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v32; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v34; // [rsp+9Ch] [rbp+24h]

  v34 = BYTE4(a4);
  v4 = a4;
  try
  {
    KeyboardHosting::TabTipAdapter::EnsureTabTip((KeyboardHosting::TabTipAdapter *)a1);
    *a2 = 0;
    v29 = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 120) + 184LL))(*(_QWORD *)(a1 + 120), &v29);
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3150LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v8);
      return v10;
    }
    if ( v29 != 1 )
    {
      goto LABEL_20;
    }
    *a2 = 1;
    v12 = v34;
    if ( !v34 )
    {
      v28[0] = 0;
      v27 = 0;
      v31 = 0LL;
      v30 = 0;
      v13 = *(_QWORD *)(a1 + 120);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v13 + 168LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v15 = v14(v13, 0LL, v28, &v27, &v30, &v31);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3164LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        return v16;
      }
      LODWORD(v32) = v30;
      BYTE4(v32) = 1;
      v4 = v30;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v12 = 1;
    }
    v17 = *(_QWORD *)(a1 + 128);
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 312LL);
    v19 = *a3;
    v20 = winrt::hstring::hstring((winrt::hstring *)&v32, L"BUTTON");
    v21 = v18(v17, *(_QWORD *)v20, v19);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3169LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v21);
      return (unsigned int)v21;
    }
    if ( !v12 )
    {
      std::_Throw_bad_optional_access();
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8, v4, 0LL);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3170LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v22);
      return v23;
    }
    v24 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl)
        ? KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)a1, 0)
        : *(_DWORD *)(a1 + 936);
    v25 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState(a1, v24, 1, 1u, 0);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3187LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v25);
      result = v26;
    }
    else
    {
LABEL_20:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC78,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                           v9);
  }
  return result;
}
