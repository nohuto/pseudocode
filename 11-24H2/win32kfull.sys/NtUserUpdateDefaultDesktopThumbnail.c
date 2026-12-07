/*
 * XREFs of NtUserUpdateDefaultDesktopThumbnail
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     DwmAsyncUpdateDefaultDesktopThumbnail
 *     UserSetLastStatus
 */

_BOOL8 __fastcall NtUserUpdateDefaultDesktopThumbnail(__int64 a1, __int128 *a2, __int128 *a3, char a4, int a5)
{
  __int64 v9; // rdx
  ULONG64 v10; // rcx
  __int64 v11; // rdi
  BOOL v12; // ebx
  NTSTATUS updated; // eax
  struct tagTHREADINFO *v14; // rbx
  __int64 v15; // rcx
  void *v16; // rax
  __int128 v18; // [rsp+38h] [rbp-30h] BYREF
  __int128 v19; // [rsp+48h] [rbp-20h] BYREF

  EnterCrit(0LL, 0LL);
  if ( a1 )
  {
    v11 = ValidateHwnd(a1);
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_20;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v10 = MmUserProbeAddress;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (__int128 *)MmUserProbeAddress;
  }
  v19 = *a2;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (__int128 *)MmUserProbeAddress;
  }
  v18 = *a3;
  if ( !v11 || IsTopLevelWindow(v11) && (unsigned int)IsWindowDesktopComposed(v11) )
  {
    v14 = PtiCurrent(v10, v9);
    v10 = *(_QWORD *)(W32GetUserSessionState(v15) + 50352);
    if ( *((_QWORD *)v14 + 62) == v10
      && (!v11 || (v10 = *(_QWORD *)(W32GetUserSessionState(v10) + 50352), *(_QWORD *)(v11 + 24) == v10)) )
    {
      v16 = (void *)ReferenceDwmApiPort(v10, v9);
      updated = DwmAsyncUpdateDefaultDesktopThumbnail(v16, a1, &v19, &v18, a4, a5);
    }
    else
    {
      updated = STATUS_ACCESS_DENIED;
    }
  }
  else
  {
    updated = STATUS_INVALID_HANDLE;
  }
  v12 = updated >= 0;
  if ( updated < 0 )
  {
    v12 = 0;
    UserSetLastStatus(updated, 1);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v12;
}
