/*
 * XREFs of ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     DEVLOCKOBJ_bDisposeTrgDcoWrap
 * Callees:
 *     ??$GrepAcquireLockValidate@$02@@YAXXZ
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKOBJ::bDisposeTrgDcoWorker(DEVLOCKOBJ *this, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  Gre::Base *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 UserAttr; // rax
  __int64 *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v22; // rdx
  bool v23; // zf
  __int64 v24; // rax
  struct _KTHREAD *CurrentThread; // r14
  __int64 v26; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v28; // rdx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v32; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 4);
  if ( v2 && *((_BYTE *)this + 105) )
  {
    v4 = *((_DWORD *)this + 6);
    v5 = *(_QWORD *)(v2 + 48);
    if ( (v4 & 0x1000) != 0 )
    {
      if ( *((_BYTE *)this + 105) )
      {
        if ( (v4 & 0x400) != 0 )
        {
          bUnHookRedir((DEVLOCKOBJ *)((char *)this + 32), a2);
          *((_DWORD *)this + 6) &= ~0x400u;
          v4 = *((_DWORD *)this + 6);
        }
        if ( (v4 & 0x2000) != 0 )
        {
          bUnHookBmpDrv((DEVLOCKOBJ *)((char *)this + 32), a2);
          *((_DWORD *)this + 6) &= ~0x2000u;
          v4 = *((_DWORD *)this + 6);
        }
        v6 = *((_QWORD *)this + 4);
        if ( v6 && *((_BYTE *)this + 105) && (v4 & 0x1000) != 0 )
        {
          if ( (*(_DWORD *)(v6 + 44) & 1) == 0 )
          {
            v7 = *(_QWORD *)(v6 + 496);
            if ( v7 )
            {
              SURFACE::bUnMap(v7);
            }
          }
          *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) &= ~1u;
          v8 = *((_QWORD *)this + 4);
          if ( (*(_DWORD *)(v8 + 36) & 0x4000) != 0 && *(_QWORD *)(v8 + 472) && *(_DWORD *)(v8 + 488) )
          {
            GrepUpdateSpriteDevLockEnd((struct tagPOINT **)this + 4, *((_DWORD *)this + 6) & 0x40000);
          }
        }
      }
      if ( (*((_DWORD *)this + 6) & 0x10) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)this + 4) + 36LL) &= ~0x4000u;
        DC::pSurface(*((DC **)this + 4), *(struct SURFACE **)(v5 + 2544));
      }
      v9 = (Gre::Base *)*((_QWORD *)this + 4);
      if ( v9 && *((_BYTE *)this + 105) && (*((_DWORD *)this + 6) & 0x1000) != 0 && (*((_DWORD *)v9 + 9) & 0x200) != 0 )
      {
        v18 = *(_QWORD *)Gre::Base::Globals(v9) + 728LL;
        GreAcquireSemaphoreSharedInternal(v18);
        GrepAcquireLockValidate<3>();
        if ( !*((_QWORD *)this + 14) )
        {
          DC::vClearRendering(*((DC **)this + 4));
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 4) + 36LL) & 0x4000) == 0 )
        {
          CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v20, v19);
          if ( CurrentThreadWin32Thread )
          {
            v22 = 0LL;
            v23 = *CurrentThreadWin32Thread == 0LL;
            v24 = *CurrentThreadWin32Thread + 8LL;
            if ( !v23 )
            {
              v22 = v24;
            }
            if ( v22 )
            {
              *(_DWORD *)(v22 + 344) &= ~1u;
            }
          }
        }
        EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v18);
        CurrentThread = KeGetCurrentThread();
        v26 = 0LL;
        if ( !(unsigned __int8)KeIsAttachedProcess()
          || (CurrentProcess = PsGetCurrentProcess(),
              ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
              CurrentThreadProcess = PsGetCurrentThreadProcess(),
              ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
        {
          ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
          if ( ThreadWin32Thread )
          {
            v26 = *ThreadWin32Thread;
          }
          v28 = 0LL;
          if ( v26 )
          {
            v28 = v26 + 8;
          }
          if ( v28 )
          {
            v23 = (*(_BYTE *)(v28 + 11))-- == 1;
            if ( v23 )
            {
              *(_QWORD *)v28 &= ~8uLL;
            }
            if ( !*(_QWORD *)v28 )
            {
              GrepOnAllLocksReleased();
            }
          }
        }
        GreReleaseSemaphoreSharedInternal(v18);
      }
    }
    v10 = *((_QWORD *)this + 4);
    if ( v10 && *((_BYTE *)this + 104) )
    {
      *(_DWORD *)(v10 + 40) &= ~2u;
      *((_BYTE *)this + 104) = 0;
    }
    v11 = *((_QWORD *)this + 4);
    if ( v11 )
    {
      if ( *((_DWORD *)this + 10) && (*(_DWORD *)(v11 + 44) & 2) != 0 )
      {
        if ( (*((_DWORD *)this + 16) & 2) == 0 )
        {
          UserAttr = XDCOBJ::GetUserAttr((__int64)this + 32);
          if ( UserAttr )
          {
            DC::RestoreAttributes(*((_QWORD *)this + 4), UserAttr);
          }
        }
        *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) &= ~2u;
        *((_DWORD *)this + 10) = 0;
      }
      v13 = (__int64 *)*((_QWORD *)this + 4);
      v14 = *((unsigned int *)this + 16);
      v15 = *((_QWORD *)this + 6);
      v32 = 0;
      v16 = *v13;
      HmgDecrementExclusiveReferenceCountExFastOpt(v15, (__int64)v13, v14, (__int64)&v32);
      if ( v32 )
      {
        GrepDeleteDC(v16, 0x2000000LL);
      }
    }
    *((_QWORD *)this + 4) = 0LL;
  }
  return 1LL;
}
