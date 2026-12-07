/*
 * XREFs of ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 * Callers:
 *     NtUserEnumDisplaySettings
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DrvEnumDisplaySettings
 *     EtwTraceReleaseUserCrit
 *     UpdateDirtyVisRgnTrackers
 *     UserSessionSwitchEnterCrit
 */

__int64 __fastcall NtUserEnumDisplaySettingsExclusive(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        struct _devicemodeW *a3,
        int a4)
{
  unsigned int v6; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  unsigned int v11; // esi
  __int64 v12; // rdi
  _DWORD *CurrentThreadWin32Thread; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int Count; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned int v20; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-18h]

  v6 = a2;
  UserSessionSwitchEnterCrit((__int64)a1, a2);
  if ( *(_DWORD *)(W32GetUserGdiSessionState() + 32) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    BugCheckParameter4 = a4;
    v11 = DrvEnumDisplaySettings(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
            v6,
            (__int64)a3,
            BugCheckParameter4);
  }
  else
  {
    v11 = -1073741823;
  }
  v12 = W32GetUserSessionState(v9, v8);
  CurrentThreadWin32Thread = (_DWORD *)PsGetCurrentThreadWin32Thread();
  if ( (CurrentThreadWin32Thread[6] & 0xC) == 8 )
  {
    UpdateDirtyVisRgnTrackers();
    *(_DWORD *)(v12 + 20972) = 0;
    *(_QWORD *)(v12 + 20952) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v12 + 20872, v14, v15);
    *(_QWORD *)(v12 + 16) = 0LL;
  }
  if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 0;
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  EtwTraceReleaseUserCrit(v18, v17, v19);
  v20 = CurrentThreadWin32Thread[6] & 0xFFFFFFF1;
  CurrentThreadWin32Thread[6] = v20;
  if ( (v20 & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v12, (__int64)(CurrentThreadWin32Thread + 8));
  KeLeaveCriticalRegion();
  return v11;
}
