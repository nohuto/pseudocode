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

__int64 __fastcall xxxGetTitleBarInfoEx(struct tagWND *a1, struct tagTITLEBARINFO *a2)
{
  unsigned int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rbx
  NTSTATUS TitleBarInfo; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // r15d
  struct tagTITLEBARINFO *v12; // rbx
  __int64 v13; // rbp
  int v14; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  DWORD *v18; // rsi
  int v19; // ebx
  DWORD *v20; // rdi
  ULONG v21; // eax
  int v22; // [rsp+70h] [rbp+18h] BYREF
  __int64 v23; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v22 = 0;
  if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_8;
  }
  v7 = (void *)ReferenceDwmApiPort(v6, v5);
  UserSessionSwitchLeaveCrit();
  TitleBarInfo = DwmSyncGetTitleBarInfo(v7, *(_QWORD *)a1, (__int128 *)a2, &v22);
  EnterCrit(1LL, 0LL);
  if ( TitleBarInfo < 0 )
  {
    v21 = RtlNtStatusToDosError(TitleBarInfo);
    UserSetLastError(v21);
    v14 = 1;
  }
  else
  {
    v3 = 1;
    v23 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v10, v9);
    PhysicalToLogicalDPIRect(
      (__int64)&a2->rcTitleBar,
      (__int64)&a2->rcTitleBar,
      CurrentThreadDpiAwarenessContext,
      (__int64)&v23);
    v12 = a2 + 1;
    v13 = 6LL;
    do
    {
      PhysicalToLogicalDPIRect((__int64)v12, (__int64)v12, CurrentThreadDpiAwarenessContext, (__int64)&v23);
      v12 = (struct tagTITLEBARINFO *)((char *)v12 + 16);
      --v13;
    }
    while ( v13 );
    v14 = v22;
  }
  if ( !v14 )
  {
LABEL_8:
    *(_OWORD *)a2->rgstate = 0LL;
    *(_QWORD *)&a2->rgstate[4] = 0LL;
    memset_0(&a2[1], 0, 0x60uLL);
    xxxCommonGetTitleBarInfo(a1, a2, v16, v17);
    v18 = &a2->rgstate[2];
    v19 = 2;
    v20 = &a2[1].rgstate[3];
    do
    {
      if ( (*v18 & 0x8000) == 0 )
      {
        LOWORD(v22) = 0;
        LODWORD(v23) = 0;
        xxxCalcCaptionButton(a1, v19, &v22, v20, (int *)&v23, 1);
      }
      ++v19;
      v20 += 4;
      ++v18;
    }
    while ( v19 <= 5 );
    return 1;
  }
  return v3;
}
