/*
 * XREFs of SHAppBarMessage @ 0x180031390
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800317BC (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180031864 (--1-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VTask.c)
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180031898 (-reset@-$shared_object@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180033250 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180127790 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180148E98 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x18015DB78 (-CopyOut@@YAHPEAX0HK@Z.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x180163BBC (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x1801B421C (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18021AA34 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  UINT_PTR v4; // rbx
  HWND WindowW; // r12
  int v6; // edx
  int v7; // r8d
  char v8; // r15
  void *v9; // r9
  void *PropW; // rax
  unsigned int Error; // r14d
  UINT_PTR result; // rax
  HWND v13; // rcx
  DWORD v14; // r8d
  void **v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[272]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[8]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v18[48]; // [rsp+160h] [rbp+60h] BYREF
  int v19; // [rsp+190h] [rbp+90h] BYREF
  unsigned int hWnd; // [rsp+194h] [rbp+94h]
  UINT message; // [rsp+198h] [rbp+98h]
  UINT uEdge; // [rsp+19Ch] [rbp+9Ch]
  RECT rc; // [rsp+1A0h] [rbp+A0h]
  LPARAM v24; // [rsp+1B0h] [rbp+B0h]
  DWORD v25; // [rsp+1B8h] [rbp+B8h]
  int v26; // [rsp+1BCh] [rbp+BCh]
  HANDLE hData; // [rsp+1C0h] [rbp+C0h]
  DWORD dwProcessId[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  LPARAM lParam[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  void **v30; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v31[272]; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE v32[8]; // [rsp+308h] [rbp+208h] BYREF
  _BYTE v33[24]; // [rsp+310h] [rbp+210h] BYREF
  int v34; // [rsp+328h] [rbp+228h]
  WCHAR String[28]; // [rsp+340h] [rbp+240h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  v26 = 0;
  *(_QWORD *)dwProcessId = 0LL;
  hWnd = (unsigned int)pData->hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  rc = pData->rc;
  v19 = 40;
  v24 = pData->lParam;
  v25 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, dwProcessId);
  lParam[1] = 64LL;
  lParam[0] = 0LL;
  lParam[2] = (LPARAM)&v19;
  if ( dwMessage != 2 && dwMessage != 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v19, v6, dwProcessId[0]), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v30);
    v30 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v8 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v15);
      v15 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(&v15, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(&v30, &v15);
      v15 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v17);
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>(v16);
      v13 = pData->hWnd;
      if ( v13 )
      {
        if ( dwMessage )
          v14 = 2;
        else
          v14 = 1;
        ChangeWindowMessageFilterEx(v13, message, v14, 0LL);
        goto LABEL_10;
      }
    }
    else
    {
      v8 = 0;
    }
    if ( dwMessage != 7 )
    {
      v9 = 0LL;
      v4 = 0LL;
      if ( dwMessage != 11 )
      {
LABEL_12:
        if ( dwMessage == 7 )
        {
          PropW = GetPropW(WindowW, L"LastAutoHideBarStuckMonitor");
        }
        else
        {
          if ( dwMessage != 11 )
            goto LABEL_15;
          PropW = MonitorFromRect(&pData->rc, 1u);
        }
        v9 = PropW;
LABEL_15:
        if ( v9 )
        {
          StringCchPrintfW(String, 0x19uLL, L"WindowOnEdge:%08x:%1u");
          v4 = (UINT_PTR)GetPropW(WindowW, String);
        }
        Error = 0;
        if ( ((dwMessage - 7) & 0xFFFFFFFB) != 0 || !v4 )
        {
          v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)lParam);
          if ( v4 )
            Error = ResultFromKnownLastError();
          else
            Error = 0;
        }
        else if ( v4 == 1 )
        {
          v4 = 0LL;
        }
        if ( hData )
        {
          if ( (unsigned int)CopyOut(hData, &v19, v7, dwProcessId[0]) )
          {
            pData->hWnd = (HWND)hWnd;
            pData->uCallbackMessage = message;
            pData->uEdge = uEdge;
            pData->rc = rc;
            pData->lParam = v24;
          }
          else
          {
            Error = -2147024882;
            v4 = 0LL;
          }
        }
        if ( v8 )
          wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &v30,
            Error);
        v30 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v30);
        if ( v34 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
        wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v32);
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>(v31);
        return v4;
      }
    }
    if ( pData->uEdge > 4 )
    {
      v4 = 1LL;
      v9 = 0LL;
      goto LABEL_15;
    }
LABEL_10:
    v9 = 0LL;
    v4 = 0LL;
    goto LABEL_12;
  }
  return result;
}
