/*
 * XREFs of ??1DEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     GreGetClipBox
 *     GreGetNearestColor
 *     GreIntersectVisRect
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDecLockCount
 *     McTemplateK0pz_EtwWriteTransfer
 *     PopThreadGuardedObject
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall DEVLOCKOBJ::~DEVLOCKOBJ(DEVLOCKOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  void (__fastcall *v10)(DEVLOCKOBJ *); // rax
  int v11; // eax
  int v12; // eax
  _ERESOURCE *v13; // rbp
  struct _KTHREAD *v14; // r14
  __int64 v15; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  int (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  void (__fastcall *v25)(char *, char *, char *, char *); // rax
  struct _GRETHREAD *CurrentThread; // rax
  __int64 SessionState; // rax
  __int64 v28; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 24);
  v9 = *(int (**)(void))(v5 + 784);
  if ( v9 )
  {
    if ( v9() >= 0 )
    {
      v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24);
      v10 = *(void (__fastcall **)(DEVLOCKOBJ *))(v6 + 792);
      if ( v10 )
      {
        v10(this);
      }
    }
  }
  v11 = *((_DWORD *)this + 6);
  if ( (v11 & 0x1000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)this + 6) &= ~0x1000u;
    CurrentThread = GreGetCurrentThread();
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 38) = 0LL;
      *((_QWORD *)CurrentThread + 37) = 0LL;
    }
  }
  else if ( (v11 & 0x80000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)this + 6) &= ~0x80000u;
  }
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)this + 6) & 0x100000) != 0 )
    {
      SessionState = W32GetSessionState(v6, v5, v7, v8);
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        **(_QWORD **)(SessionState + 88) + 1144LL,
        v28);
      *((_DWORD *)this + 6) &= ~0x100000u;
    }
    else
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(*((_QWORD *)this + 2) + 48LL),
        v7);
    }
  }
  v12 = *((_DWORD *)this + 6);
  if ( (v12 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = v12 & 0xFFFFFFF7;
  }
  v13 = (_ERESOURCE *)*((_QWORD *)this + 1);
  if ( v13 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v6, &LockRelease, v7, *((_QWORD *)this + 1), L"DynamicModeChange");
    }
    v14 = KeGetCurrentThread();
    v15 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v14);
      if ( ThreadWin32Thread )
      {
        v15 = *ThreadWin32Thread;
      }
    }
    v17 = v15 + 8;
    v18 = -v15;
    if ( (v17 & -(__int64)(v18 != 0)) != 0 && (*(_BYTE *)((v17 & -(__int64)(v18 != 0)) + 9))-- == 1 )
    {
      *(_QWORD *)(v17 & -(__int64)(v18 != 0)) &= ~2uLL;
    }
    GreReleaseSemaphoreSharedInternal(v13);
  }
  v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24) + 800LL);
  if ( v20 )
  {
    if ( v20() >= 0 )
    {
      v25 = *(void (__fastcall **)(char *, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                  v22,
                                                                                  v21,
                                                                                  v23,
                                                                                  v24)
                                                                              + 24)
                                                                  + 808LL);
      if ( v25 )
      {
        v25((char *)this + 128, (char *)this + 120, (char *)this + 112, (char *)this + 28);
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    DLODCOBJ::vUnlock((DEVLOCKOBJ *)((char *)this + 32));
  }
  PopThreadGuardedObject((_QWORD *)this + 9);
}
