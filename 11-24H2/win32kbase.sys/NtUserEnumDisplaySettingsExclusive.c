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
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rcx
  _DWORD *CurrentThreadWin32Thread; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int Count; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned int v22; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-18h]

  v6 = a2;
  UserSessionSwitchEnterCrit((__int64)a1, a2);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v8) + 32) )
  {
    UserSessionState = W32GetUserSessionState(v10, v9);
    BugCheckParameter4 = a4;
    v12 = DrvEnumDisplaySettings(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
            v6,
            (__int64)a3,
            BugCheckParameter4);
  }
  else
  {
    v12 = -1073741823;
  }
  v13 = W32GetUserSessionState(v10, v9);
  CurrentThreadWin32Thread = (_DWORD *)PsGetCurrentThreadWin32Thread(v14);
  if ( (CurrentThreadWin32Thread[6] & 0xC) == 8 )
  {
    UpdateDirtyVisRgnTrackers();
    *(_DWORD *)(v13 + 20972) = 0;
    *(_QWORD *)(v13 + 20952) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v13 + 20872, v16, v17);
    *(_QWORD *)(v13 + 16) = 0LL;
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
  EtwTraceReleaseUserCrit(v20, v19, v21);
  v22 = CurrentThreadWin32Thread[6] & 0xFFFFFFF1;
  CurrentThreadWin32Thread[6] = v22;
  if ( (v22 & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v13, (__int64)(CurrentThreadWin32Thread + 8));
  KeLeaveCriticalRegion();
  return v12;
}
