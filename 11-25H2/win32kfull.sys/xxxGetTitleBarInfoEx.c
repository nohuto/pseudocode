/*
 * XREFs of xxxGetTitleBarInfoEx
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     DwmSyncGetTitleBarInfo
 *     IsToplevelWindowDesktopComposed
 *     memset_0
 *     UserSetLastError
 *     xxxCalcCaptionButton
 */

__int64 __fastcall xxxGetTitleBarInfoEx(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  NTSTATUS TitleBarInfo; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // r15d
  __int64 v14; // rbx
  __int64 v15; // rbp
  int v16; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  _DWORD *v20; // rsi
  int v21; // ebx
  RECT *v22; // rdi
  ULONG v23; // eax
  int v24; // [rsp+70h] [rbp+18h] BYREF
  __int64 v25; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v24 = 0;
  if ( !(unsigned int)IsToplevelWindowDesktopComposed(a1) )
  {
    goto LABEL_8;
  }
  v7 = (void *)ReferenceDwmApiPort(v6, v5);
  UserSessionSwitchLeaveCrit(v9, v8);
  TitleBarInfo = DwmSyncGetTitleBarInfo(v7, *(_QWORD *)a1, (__int128 *)a2, &v24);
  EnterCrit(1LL, 0LL);
  if ( TitleBarInfo < 0 )
  {
    v23 = RtlNtStatusToDosError(TitleBarInfo);
    UserSetLastError(v23);
    v16 = 1;
  }
  else
  {
    v3 = 1;
    v25 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL));
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v12, v11);
    PhysicalToLogicalDPIRect(a2 + 4, a2 + 4, CurrentThreadDpiAwarenessContext, (__int64)&v25);
    v14 = a2 + 44;
    v15 = 6LL;
    do
    {
      PhysicalToLogicalDPIRect(v14, v14, CurrentThreadDpiAwarenessContext, (__int64)&v25);
      v14 += 16LL;
      --v15;
    }
    while ( v15 );
    v16 = v24;
  }
  if ( !v16 )
  {
LABEL_8:
    *(_OWORD *)(a2 + 20) = 0LL;
    *(_QWORD *)(a2 + 36) = 0LL;
    memset_0((void *)(a2 + 44), 0, 0x60uLL);
    xxxCommonGetTitleBarInfo((struct tagWND *)a1, (struct tagTITLEBARINFO *)a2, v18, v19);
    v20 = (_DWORD *)(a2 + 28);
    v21 = 2;
    v22 = (RECT *)(a2 + 76);
    do
    {
      if ( (*v20 & 0x8000) == 0 )
      {
        LOWORD(v24) = 0;
        LODWORD(v25) = 0;
        xxxCalcCaptionButton((struct tagWND *)a1, v21, &v24, v22, (int *)&v25, 1);
      }
      ++v21;
      ++v22;
      ++v20;
    }
    while ( v21 <= 5 );
    return 1;
  }
  return v3;
}
