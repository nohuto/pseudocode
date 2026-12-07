/*
 * XREFs of ?SetHostedPos@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 * Callers:
 *     ?ApplyRequestedRect@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 *     ?WorkAreaChanged@TextUIController@KeyboardHosting@@UEAAJKPEBUtagRECT@@@Z
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 * Callees:
 *     ??$HostedPosSet@URect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAURect@Foundation@Windows@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::SetHostedPos(
        KeyboardHosting::TextUIController *this,
        struct IApplicationFrameWrapper *a2,
        struct IApplicationFrame *a3,
        const struct tagRECT *a4)
{
  struct IApplicationFrame *v5; // r9
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  LONG v11; // eax
  LONG v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int128 v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IApplicationFrame *v18; // [rsp+50h] [rbp+20h] BYREF
  LONG v19; // [rsp+60h] [rbp+30h] BYREF
  LONG v20; // [rsp+64h] [rbp+34h]

  v5 = a3;
  v18 = 0LL;
  if ( !a3 )
  {
    v7 = *(_QWORD *)a2;
    v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct IApplicationFrame **))(v7 + 32))(a2, &v18);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 861LL;
      goto LABEL_13;
    }
    v5 = v18;
  }
  v11 = a4->left - a4->right;
  if ( v11 < 0 )
  {
    v11 = a4->right - a4->left;
  }
  v19 = v11;
  v12 = a4->top - a4->bottom;
  if ( v12 < 0 )
  {
    v12 = a4->bottom - a4->top;
  }
  v20 = v12;
  v13 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, LONG *, _QWORD))(*(_QWORD *)v5 + 184LL))(v5, &v19, 0LL);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      866LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v13);
  }
  v8 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, const struct tagRECT *))(*(_QWORD *)a2 + 64LL))(
         a2,
         a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(float *)&v16 = (float)a4->left;
    *((float *)&v16 + 1) = (float)a4->top;
    *((float *)&v16 + 2) = (float)(a4->right - a4->left);
    *((float *)&v16 + 3) = (float)(a4->bottom - a4->top);
    TouchKeyboardExperienceTelemetryLogger::HostedPosSet<Windows::Foundation::Rect>(&v16, v14);
    v9 = 0;
    goto LABEL_15;
  }
  v10 = 867LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_15:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  return v9;
}
