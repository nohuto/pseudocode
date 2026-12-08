/*
 * XREFs of NtUserGetHDevName
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     __security_check_cookie
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DrvGetHdevName
 *     EtwTraceReleaseUserCrit
 *     UpdateDirtyVisRgnTrackers
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserGetHDevName(int a1, ULONG64 a2, __int64 a3)
{
  BOOL v4; // esi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // r12
  _WORD *v19; // rcx
  _BYTE *v20; // rdx
  __int16 *v21; // r8
  __int64 v22; // rax
  int v23; // r11d
  __int64 v24; // r9
  __int16 v25; // r10
  _BOOL8 v26; // r14
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  LONG v31; // r8d
  __int64 v32; // rsi
  __int64 v33; // rcx
  _DWORD *CurrentThreadWin32Thread; // rbx
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned int Count; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int64 v40; // r8
  unsigned int v41; // ecx
  __int64 v44[3]; // [rsp+78h] [rbp-90h] BYREF
  _WORD v45[24]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-48h]

  memset(v45, 0, sizeof(v45));
  v46 = 0LL;
  v4 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v44, 1LL, a3);
  v5 = 0LL;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v9 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21080) * (unsigned int)(unsigned __int16)a1;
    v14 = v13 + *(_QWORD *)(UserSessionState + 21072);
    v16 = W32GetUserSessionState(v13, v15);
    v17 = (unsigned int)((v14 - *(_QWORD *)(v16 + 21072)) >> 5);
    v8 = 5 * v17;
    v18 = (__int64 *)(*(_QWORD *)(v16 + 21016) + 40 * v17);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v14 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process(v17))
      && (*(_BYTE *)(v14 + 25) & 1) == 0
      && *(_BYTE *)(v14 + 24) == 12 )
    {
      v5 = *v18;
    }
  }
  if ( v5 )
  {
    v19 = *(_WORD **)(v5 + 88);
    if ( v19 && DrvGetHdevName((__int64)v19, v45) )
    {
      HIWORD(v46) = 0;
      v20 = (_BYTE *)a2;
      if ( (a2 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a2 >= MmUserProbeAddress )
      {
        v20 = (_BYTE *)MmUserProbeAddress;
      }
      *v20 = *v20;
      v20[63] = v20[63];
      v19 = (_WORD *)a2;
      v8 = 2147483646LL;
      v21 = v45;
      v22 = 32LL;
      v23 = 0;
      v24 = 0LL;
      while ( v22 )
      {
        if ( !v8 )
        {
          goto LABEL_20;
        }
        v25 = *v21;
        if ( !*v21 )
        {
          goto LABEL_20;
        }
        ++v21;
        *v19++ = v25;
        --v22;
        --v8;
        ++v24;
      }
      --v19;
      v23 = -2147483643;
LABEL_20:
      *v19 = 0;
      v4 = v23 >= 0;
    }
  }
  else
  {
    UserSetLastError(1461);
  }
  v26 = v4;
  v27 = W32GetUserSessionState(v19, v8);
  v30 = v27;
  v31 = *(_DWORD *)(v27 + 56456);
  if ( v31 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v27 + 56448), 0, v31, 0);
    *(_DWORD *)(v30 + 56456) = 0;
  }
  v32 = W32GetUserSessionState(v29, v28);
  CurrentThreadWin32Thread = (_DWORD *)PsGetCurrentThreadWin32Thread(v33);
  if ( (CurrentThreadWin32Thread[6] & 0xC) == 8 )
  {
    UpdateDirtyVisRgnTrackers();
    *(_DWORD *)(v32 + 20972) = 0;
    *(_QWORD *)(v32 + 20952) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v32 + 20872, v35, v36);
    *(_QWORD *)(v32 + 16) = 0LL;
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
  EtwTraceReleaseUserCrit(v39, v38, v40);
  v41 = CurrentThreadWin32Thread[6] & 0xFFFFFFF1;
  CurrentThreadWin32Thread[6] = v41;
  if ( (v41 & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v32, (__int64)(CurrentThreadWin32Thread + 8));
  KeLeaveCriticalRegion();
  return v26;
}
