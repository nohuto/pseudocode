/*
 * XREFs of SHAppBarMessage
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CopyIn@@YAPEAXPEAXHK@Z
 *     ?CopyOut@@YAHPEAX0HK@Z
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  UINT_PTR v4; // rbx
  HWND WindowW; // r12
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // r15
  void *v9; // r9
  void *PropW; // rax
  signed int Error; // r14d
  UINT_PTR result; // rax
  HWND hWnd; // rcx
  DWORD v14; // r8d
  void **v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v17; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v18[48]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v19; // [rsp+190h] [rbp+90h] BYREF
  RECT rc; // [rsp+1A0h] [rbp+A0h]
  LPARAM v21; // [rsp+1B0h] [rbp+B0h]
  DWORD v22; // [rsp+1B8h] [rbp+B8h]
  int v23; // [rsp+1BCh] [rbp+BCh]
  HANDLE hData; // [rsp+1C0h] [rbp+C0h]
  DWORD dwProcessId[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  LPARAM lParam[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  void **v27; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v28[272]; // [rsp+1F8h] [rbp+F8h] BYREF
  volatile signed __int32 *v29; // [rsp+308h] [rbp+208h] BYREF
  _BYTE v30[24]; // [rsp+310h] [rbp+210h] BYREF
  int v31; // [rsp+328h] [rbp+228h]
  WCHAR String[28]; // [rsp+340h] [rbp+240h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
  {
    return v4;
  }
  v23 = 0;
  *(_QWORD *)dwProcessId = 0LL;
  DWORD1(v19) = pData->hWnd;
  *((_QWORD *)&v19 + 1) = *(_QWORD *)&pData->uCallbackMessage;
  rc = pData->rc;
  LODWORD(v19) = 40;
  v21 = pData->lParam;
  v22 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, dwProcessId);
  lParam[1] = 64LL;
  lParam[0] = 0LL;
  lParam[2] = (LPARAM)&v19;
  if ( dwMessage != 2 && dwMessage != 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v19, v6, dwProcessId[0]), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v27);
    v27 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v8 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v15);
      v15 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity((__int64)&v15, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=((__int64)&v27, (__int64)&v15);
      v15 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v15);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v17);
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
      hWnd = pData->hWnd;
      if ( hWnd )
      {
        if ( dwMessage )
        {
          v14 = 2;
        }
        else
        {
          v14 = 1;
        }
        ChangeWindowMessageFilterEx(hWnd, DWORD2(v19), v14, 0LL);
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
          {
            goto LABEL_15;
          }
          PropW = MonitorFromRect(&pData->rc, 1u);
        }
        v9 = PropW;
LABEL_15:
        if ( v9 )
        {
          StringCchPrintfW(String, 25LL, L"WindowOnEdge:%08x:%1u");
          v4 = (UINT_PTR)GetPropW(WindowW, String);
        }
        Error = 0;
        if ( ((dwMessage - 7) & 0xFFFFFFFB) != 0 || !v4 )
        {
          v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)lParam);
          if ( v4 )
          {
            Error = ResultFromKnownLastError();
          }
          else
          {
            Error = 0;
          }
        }
        else if ( v4 == 1 )
        {
          v4 = 0LL;
        }
        if ( hData )
        {
          if ( (unsigned int)CopyOut(hData, &v19, v7, dwProcessId[0]) )
          {
            pData->hWnd = (HWND)DWORD1(v19);
            *(_QWORD *)&pData->uCallbackMessage = *((_QWORD *)&v19 + 1);
            pData->rc = rc;
            pData->lParam = v21;
          }
          else
          {
            Error = -2147024882;
            v4 = 0LL;
          }
        }
        if ( v8 )
        {
          wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)&v27,
            Error);
        }
        v27 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v27);
        if ( v31 )
        {
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
        }
        wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v29);
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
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
