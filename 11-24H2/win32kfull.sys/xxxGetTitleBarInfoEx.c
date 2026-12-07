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
  unsigned int CurrentThreadDpiAwarenessContext; // r15d
  struct tagTITLEBARINFO *v10; // rbx
  __int64 v11; // rbp
  int v12; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  DWORD *v16; // rsi
  int v17; // ebx
  DWORD *v18; // rdi
  ULONG v19; // eax
  int v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v20 = 0;
  if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_8;
  }
  v7 = (void *)ReferenceDwmApiPort(v6, v5);
  UserSessionSwitchLeaveCrit();
  TitleBarInfo = DwmSyncGetTitleBarInfo(v7, *(_QWORD *)a1, (__int128 *)a2, &v20);
  EnterCrit(1LL, 0LL);
  if ( TitleBarInfo < 0 )
  {
    v19 = RtlNtStatusToDosError(TitleBarInfo);
    UserSetLastError(v19);
    v12 = 1;
  }
  else
  {
    v3 = 1;
    v21 = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    PhysicalToLogicalDPIRect(
      (__int64)&a2->rcTitleBar,
      (__int64)&a2->rcTitleBar,
      CurrentThreadDpiAwarenessContext,
      (__int64)&v21);
    v10 = a2 + 1;
    v11 = 6LL;
    do
    {
      PhysicalToLogicalDPIRect((__int64)v10, (__int64)v10, CurrentThreadDpiAwarenessContext, (__int64)&v21);
      v10 = (struct tagTITLEBARINFO *)((char *)v10 + 16);
      --v11;
    }
    while ( v11 );
    v12 = v20;
  }
  if ( !v12 )
  {
LABEL_8:
    *(_OWORD *)a2->rgstate = 0LL;
    *(_QWORD *)&a2->rgstate[4] = 0LL;
    memset_0(&a2[1], 0, 0x60uLL);
    xxxCommonGetTitleBarInfo(a1, a2, v14, v15);
    v16 = &a2->rgstate[2];
    v17 = 2;
    v18 = &a2[1].rgstate[3];
    do
    {
      if ( (*v16 & 0x8000) == 0 )
      {
        LOWORD(v20) = 0;
        LODWORD(v21) = 0;
        xxxCalcCaptionButton(a1, v17, &v20, v18, (int *)&v21, 1);
      }
      ++v17;
      v18 += 4;
      ++v16;
    }
    while ( v17 <= 5 );
    return 1;
  }
  return v3;
}
