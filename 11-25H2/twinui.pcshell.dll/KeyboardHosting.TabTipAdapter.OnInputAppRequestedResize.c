/*
 * XREFs of ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StopWithResult@AEAIIAEAUSize@Foundation@Windows@@AEAEAEAEAEAJ@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXJAEAI$$QEAIAEAUSize@Foundation@Windows@@AEAE3AEAJ@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireInputPaneShowingEvent@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@0@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetViewRect@TabTipAdapter@KeyboardHosting@@AEAAJIPEAUtagRECT@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@@Z
 *     ?ResolveClientPidForViewType@TabTipAdapter@KeyboardHosting@@QEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnInputAppRequestedResizeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_54247dd0868e8dfb9a89b612dae00da1_::_lambda_54247dd0868e8dfb9a89b612dae00da1_
 *     wil::details::ScopeExitFn__lambda_54247dd0868e8dfb9a89b612dae00da1___::_ScopeExitFn__lambda_54247dd0868e8dfb9a89b612dae00da1___
 *     wil::ScopeExit__lambda_54247dd0868e8dfb9a89b612dae00da1___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedResize(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  int Ptr_high; // ebx
  int ViewRect; // eax
  __int64 v13; // rdx
  __int64 v14; // r11
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, struct tagRECT *, int, __int128 *, char *); // r10
  unsigned __int64 v16; // r9
  int v17; // edx
  int v19; // [rsp+20h] [rbp-E0h]
  bool v20; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+41h] [rbp-BFh] BYREF
  _BYTE v22[2]; // [rsp+42h] [rbp-BEh] BYREF
  RTL_SRWLOCK v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  int v27[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v28[40]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+88h] [rbp-78h] BYREF
  struct tagRECT v30; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT v31; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v32[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v20 = 0;
  v23.Ptr = (PVOID)0xB00000000LL;
  v24 = 0;
  v5 = lambda_54247dd0868e8dfb9a89b612dae00da1_::_lambda_54247dd0868e8dfb9a89b612dae00da1_(
         (__int64 *)&v31.left,
         (__int64 *)this + 4,
         (__int64)&v20,
         (__int64)&v23.Ptr + 4,
         (__int64)&v24);
  wil::ScopeExit__lambda_54247dd0868e8dfb9a89b612dae00da1___((__int64)v28, v5);
  Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>((__int64 *)&v31.left);
  v6 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded(this);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2307LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v19);
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, RTL_SRWLOCK *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v23);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2308LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v7,
      v19);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
  {
    KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
      this,
      LODWORD(v23.Ptr),
      (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)((char *)&v23.Ptr + 4));
    v24 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)this, SHIDWORD(v23.Ptr));
  }
  *(_QWORD *)v27 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         v27);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v22[0] = 0;
    v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedResizeEventArgs *, _BYTE *))(*(_QWORD *)a3 + 64LL))(
           a3,
           v22);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 2318LL;
      goto LABEL_11;
    }
    Ptr_high = HIDWORD(v23.Ptr);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v32,
      (__int64)"OnInputAppRequestedResizeActivity");
    v32[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::`vftable';
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::StartActivity(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity *)v32,
      (int)v23.Ptr,
      Ptr_high);
    v30 = 0LL;
    ViewRect = KeyboardHosting::TabTipAdapter::GetViewRect(this, LODWORD(v23.Ptr), &v30);
    v9 = ViewRect;
    if ( ViewRect >= 0 )
    {
      v21 = 0;
      v29 = 0LL;
      v14 = *((_QWORD *)this + 15);
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct tagRECT *, int, __int128 *, char *))(*(_QWORD *)v14 + 128LL);
      *(float *)&v31.left = (float)v30.left;
      *(float *)&v31.top = (float)v30.top;
      *(float *)&v31.right = (float)(v30.right - v30.left);
      *(float *)&v31.bottom = (float)(v30.bottom - v30.top);
      LOBYTE(v19) = v22[0];
      ViewRect = v15(v14, LODWORD(v23.Ptr), *(_QWORD *)v27, &v31, v19, &v29, &v21);
      v9 = ViewRect;
      if ( ViewRect >= 0 )
      {
        v30 = 0LL;
        v31.left = (int)*(float *)&v29;
        v31.top = (int)*((float *)&v29 + 1);
        v31.right = (int)(float)(*((float *)&v29 + 2) + *(float *)&v29);
        v31.bottom = (int)(float)(*((float *)&v29 + 3) + *((float *)&v29 + 1));
        ViewRect = KeyboardHosting::TabTipAdapter::FireInputPaneShowingEvent(this, (unsigned int)v23.Ptr, &v31, &v30);
        v9 = ViewRect;
        if ( ViewRect >= 0 )
        {
          v17 = 0;
          v25 = 0;
          v9 = 0;
          if ( v21 )
          {
            v31.left = (int)*(float *)&v29;
            v31.top = (int)*((float *)&v29 + 1);
            v31.right = (int)(float)(*((float *)&v29 + 2) + *(float *)&v29);
            v31.bottom = (int)(float)(*((float *)&v29 + 3) + *((float *)&v29 + 1));
            v17 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedResize(this, (unsigned int)v23.Ptr, &v31);
            v25 = v17;
            v20 = v17 == 0;
            v9 = v17;
          }
          v26 = HIDWORD(v23.Ptr);
          TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::StopWithResult<unsigned int &,unsigned int,Windows::Foundation::Size &,unsigned char &,unsigned char &,long &>(
            (__int64)v32,
            v17,
            &v23,
            &v26,
            (__int64 *)v27,
            v22,
            &v21,
            &v25);
          if ( v9 >= 0 )
          {
            goto LABEL_24;
          }
          v16 = (unsigned int)v9;
          v13 = 2347LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)v16);
LABEL_24:
          TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity::~OnInputAppRequestedResizeActivity(v32);
          goto LABEL_25;
        }
        v13 = 2337LL;
      }
      else
      {
        v13 = 2333LL;
      }
    }
    else
    {
      v13 = 2323LL;
    }
    v16 = (unsigned int)ViewRect;
    goto LABEL_23;
  }
  v10 = 2316LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v8);
LABEL_25:
  wil::details::ScopeExitFn__lambda_54247dd0868e8dfb9a89b612dae00da1___::_ScopeExitFn__lambda_54247dd0868e8dfb9a89b612dae00da1___((__int64)v28);
  return (unsigned int)v9;
}
