/*
 * XREFs of ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?EditControlPositionChanged_@TouchKeyboardExperienceTelemetryLogger@@QEBAXPEBGAEBURect@Foundation@Windows@@11@Z
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 *     ?HandleEditControlPositionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InvokeIsPrimaryViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlPositionChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlPositionChangedEventArgs *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, float *, int *); // rax
  int v9; // eax
  __int64 v10; // r9
  int v11; // ebx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int128 *); // r8
  __int64 v14; // rdi
  int ViewDisplayMode; // eax
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rdi
  TouchKeyboardExperienceTelemetryLogger *v18; // rcx
  int v19; // [rsp+30h] [rbp-9h] BYREF
  float v20[6]; // [rsp+38h] [rbp-1h] BYREF
  __int128 v21; // [rsp+50h] [rbp+17h] BYREF
  unsigned __int16 *v22[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_OWORD *)v20 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlPositionChangedEventArgs *, float *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v20);
  if ( v4 < 0 )
  {
    v5 = 1148LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  *((_OWORD *)this + 56) = *(_OWORD *)v20;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    v14 = (unsigned int)KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, 0);
    if ( !KeyboardHosting::TabTipAdapter::InvokeIsViewShown(this, v14) )
    {
      goto LABEL_6;
    }
    ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetViewDisplayMode((__int64)this, (unsigned int)v14);
  }
  else
  {
    if ( !KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewShown(this) )
    {
      goto LABEL_6;
    }
    ViewDisplayMode = KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode((__int64)this);
  }
  if ( ViewDisplayMode == 3 )
  {
    KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId((__int64)this, (char **)v22);
    v21 = 0LL;
    (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 16) + 288LL))(*((_QWORD *)this + 16), &v21);
    v17 = (const unsigned __int16 *)v22;
    if ( v22[3] > (unsigned __int16 *)7 )
    {
      v17 = v22[0];
    }
    if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled(v16) )
    {
      TouchKeyboardExperienceTelemetryLogger::Instance();
      TouchKeyboardExperienceTelemetryLogger::EditControlPositionChanged_(
        v18,
        v17,
        (const struct Windows::Foundation::Rect *)&v21,
        (const struct Windows::Foundation::Rect *)v20,
        (KeyboardHosting::TabTipAdapter *)((char *)this + 912));
    }
    std::wstring::_Tidy_deallocate((void **)v22);
  }
LABEL_6:
  v19 = 0;
  v7 = *((_QWORD *)this + 15);
  v8 = *(__int64 (__fastcall **)(__int64, float *, int *))(*(_QWORD *)v7 + 64LL);
  v21 = *(_OWORD *)v20;
  if ( v8 == KeyboardHosting::TabTipAdapterPolicy::HandleEditControlPositionChanged )
  {
    v9 = KeyboardHosting::TabTipAdapterPolicy::HandleEditControlPositionChanged(v7, (float *)&v21, &v19);
  }
  else
  {
    v9 = v8(v7, (float *)&v21, &v19);
  }
  v4 = v9;
  if ( v9 < 0 )
  {
    v5 = 1176LL;
    goto LABEL_4;
  }
  v10 = *((_QWORD *)this + 7);
  if ( v10 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 48LL);
    LODWORD(v21) = (int)v20[0];
    DWORD1(v21) = (int)v20[1];
    DWORD2(v21) = (int)(float)(v20[2] + v20[0]);
    HIDWORD(v21) = (int)(float)(v20[3] + v20[1]);
    v4 = v13(v10, &v21);
    if ( v4 < 0 )
    {
      v5 = 1179LL;
      goto LABEL_4;
    }
  }
  if ( v19 != 3 || (unsigned int)KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)this) != 1 )
  {
    return 0LL;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    v11 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
    if ( v11 < 0 )
    {
      v12 = 1193LL;
      goto LABEL_20;
    }
    return 0LL;
  }
  v11 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView((RTL_SRWLOCK *)this, 0);
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  v12 = 1189LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
