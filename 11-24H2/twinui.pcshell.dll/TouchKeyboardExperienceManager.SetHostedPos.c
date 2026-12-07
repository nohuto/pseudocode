/*
 * XREFs of ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HostedPosSet_@TouchKeyboardExperienceTelemetryLogger@@QEBAXURect@Foundation@Windows@@@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@FrameWrapper@@UEAAJPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::SetHostedPos(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrameWrapper *a2,
        struct IApplicationFrame *a3,
        const struct tagRECT *a4)
{
  struct IApplicationFrame *v5; // r9
  LONG v7; // eax
  LONG v8; // eax
  int v9; // eax
  __int64 (__fastcall *v10)(FrameWrapper *, const struct tagRECT *); // rax
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 (__fastcall *v17)(struct IApplicationFrameWrapper *, struct IApplicationFrame **); // rbx
  int v18; // eax
  __int64 v19; // rcx
  float v20[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IApplicationFrame *v22; // [rsp+60h] [rbp+20h] BYREF
  LONG v23; // [rsp+70h] [rbp+30h] BYREF
  LONG v24; // [rsp+74h] [rbp+34h]

  v5 = a3;
  v22 = 0LL;
  if ( !a3 )
  {
    v17 = *(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct IApplicationFrame **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v18 = v17(a2, &v22);
    v13 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1122LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
      v19 = (__int64)v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return v13;
    }
    v5 = v22;
  }
  v7 = a4->left - a4->right;
  if ( v7 < 0 )
  {
    v7 = a4->right - a4->left;
  }
  v23 = v7;
  v8 = a4->top - a4->bottom;
  if ( v8 < 0 )
  {
    v8 = a4->bottom - a4->top;
  }
  v24 = v8;
  v9 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, LONG *, _QWORD))(*(_QWORD *)v5 + 184LL))(v5, &v23, 0LL);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1127LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = *(__int64 (__fastcall **)(FrameWrapper *, const struct tagRECT *))(*(_QWORD *)a2 + 64LL);
  if ( v10 == FrameWrapper::SetHostedPos )
  {
    v11 = FrameWrapper::SetHostedPos(a2, a4);
  }
  else
  {
    v11 = v10(a2, a4);
  }
  v13 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1128LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    return v13;
  }
  v20[0] = (float)a4->left;
  v20[1] = (float)a4->top;
  v20[2] = (float)(a4->right - a4->left);
  v20[3] = (float)(a4->bottom - a4->top);
  if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled(v12) )
  {
    TouchKeyboardExperienceTelemetryLogger::Instance();
    TouchKeyboardExperienceTelemetryLogger::HostedPosSet_(v14, v20);
  }
  v15 = (__int64)v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
