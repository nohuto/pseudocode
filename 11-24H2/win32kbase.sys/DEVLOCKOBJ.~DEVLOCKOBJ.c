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

void __fastcall DEVLOCKOBJ::~DEVLOCKOBJ(DEVLOCKOBJ *this)
{
  int (*v2)(void); // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  void (__fastcall *v5)(DEVLOCKOBJ *); // rax
  int v6; // eax
  int v7; // eax
  _ERESOURCE *v8; // rbp
  struct _KTHREAD *v9; // r14
  __int64 v10; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  int (*v15)(void); // rax
  void (__fastcall *v16)(char *, char *, char *, char *); // rax
  struct _GRETHREAD *CurrentThread; // rax
  __int64 SessionState; // rax
  __int64 v19; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v2 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 784LL);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v5 = *(void (__fastcall **)(DEVLOCKOBJ *))(v3 + 792);
      if ( v5 )
      {
        v5(this);
      }
    }
  }
  v6 = *((_DWORD *)this + 6);
  if ( (v6 & 0x1000) != 0 )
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
  else if ( (v6 & 0x80000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)this + 6) &= ~0x80000u;
  }
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)this + 6) & 0x100000) != 0 )
    {
      SessionState = W32GetSessionState(v3);
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        **(_QWORD **)(SessionState + 88) + 1144LL,
        v19);
      *((_DWORD *)this + 6) &= ~0x100000u;
    }
    else
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(*((_QWORD *)this + 2) + 48LL),
        v4);
    }
  }
  v7 = *((_DWORD *)this + 6);
  if ( (v7 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = v7 & 0xFFFFFFF7;
  }
  v8 = (_ERESOURCE *)*((_QWORD *)this + 1);
  if ( v8 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v3, &LockRelease, v4, *((_QWORD *)this + 1), L"DynamicModeChange");
    }
    v9 = KeGetCurrentThread();
    v10 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v9);
      if ( ThreadWin32Thread )
      {
        v10 = *ThreadWin32Thread;
      }
    }
    v12 = v10 + 8;
    v13 = -v10;
    if ( (v12 & -(__int64)(v13 != 0)) != 0 && (*(_BYTE *)((v12 & -(__int64)(v13 != 0)) + 9))-- == 1 )
    {
      *(_QWORD *)(v12 & -(__int64)(v13 != 0)) &= ~2uLL;
    }
    GreReleaseSemaphoreSharedInternal(v8);
  }
  v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 800LL);
  if ( v15 )
  {
    if ( v15() >= 0 )
    {
      v16 = *(void (__fastcall **)(char *, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                  + 808LL);
      if ( v16 )
      {
        v16((char *)this + 128, (char *)this + 120, (char *)this + 112, (char *)this + 28);
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    DLODCOBJ::vUnlock((DEVLOCKOBJ *)((char *)this + 32));
  }
  PopThreadGuardedObject((_QWORD *)this + 9);
}
