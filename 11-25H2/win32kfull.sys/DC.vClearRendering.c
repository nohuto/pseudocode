/*
 * XREFs of ?vClearRendering@DC@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vClearRenderState@DEVLOCKOBJ@@QEAAXXZ
 *     UntrapAppContainerRenderingWrap
 * Callees:
 *     GreDeleteSpriteDelayDelete
 *     GreHintSpriteShape
 *     GreHintSpriteShapeDelayDelete
 *     GreSelectRedirectionBitmap
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall DC::vClearRendering(DC *this)
{
  __int64 v1; // rdi
  int v2; // eax
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rbp
  struct _KTHREAD *CurrentThread; // r12
  __int64 v9; // r15
  __int64 *ThreadWin32Thread; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // cl
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  int v20; // r12d
  int v21; // r13d
  int v22; // eax
  int v23; // ebx
  struct _KTHREAD *v24; // r14
  __int64 v25; // rsi
  __int64 *v26; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v30; // rax
  int v31; // ebx
  __int64 v32; // rax
  SURFOBJ *v33; // rcx
  int v34; // r8d
  unsigned __int64 i; // rdx
  int v36; // eax
  __int64 v37; // r9
  int v38; // r11d
  HBITMAP v39; // r8
  Gre::Base *v40; // rdx
  Gre::Base *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // [rsp+70h] [rbp+8h]

  *((_DWORD *)this + 10) &= ~1u;
  v1 = 0LL;
  v2 = *((_DWORD *)this + 9);
  v4 = 0;
  if ( (v2 & 0x4000) != 0 )
  {
    v5 = *((_QWORD *)this + 62);
    if ( *(_QWORD *)(v5 + 248) || (*(_DWORD *)(v5 + 116) & 1) != 0 )
    {
      EngLockSurface(*(HSURF *)(v5 + 32));
    }
    v6 = *((_QWORD *)this + 62);
    if ( (*((_DWORD *)this + 9) & 0x40000) != 0 )
    {
      v33 = (SURFOBJ *)(v6 + 24);
      if ( !v6 )
      {
        v33 = 0LL;
      }
      EngUnlockSurface(v33);
      GreSelectRedirectionBitmap(*(Gre::Base **)this, *((_QWORD *)this + 265));
      *((_DWORD *)this + 9) &= ~0x40000u;
      *((_QWORD *)this + 265) = 0LL;
    }
    if ( *(_QWORD *)(v6 + 248) || (*(_DWORD *)(v6 + 116) & 1) != 0 )
    {
      v7 = *(_QWORD *)Gre::Base::Globals((Gre::Base *)v5) + 1040LL;
      GreAcquireSemaphoreInternal(v7);
      CurrentThread = KeGetCurrentThread();
      v9 = 0LL;
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (CurrentProcess = PsGetCurrentProcess(),
            ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
            CurrentThreadProcess = PsGetCurrentThreadProcess(),
            ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
      {
        ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
        if ( ThreadWin32Thread )
        {
          v9 = *ThreadWin32Thread;
        }
        v11 = 0LL;
        if ( v9 )
        {
          v11 = v9 + 8;
        }
        if ( v11 )
        {
          v12 = *(_QWORD *)v11;
          if ( (*(_QWORD *)v11 & 0xFFFFFFFFFFFFFFC0uLL) != 0 && (v12 & 0x40) == 0 )
          {
            v34 = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v36 = i;
              if ( !_bittest64(&v12, i) )
              {
                v36 = v34;
              }
              v34 = v36;
            }
            if ( v36 > 6 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v12, i, (unsigned int)v36);
            }
          }
          v13 = *(_BYTE *)(v11 + 14);
          *(_BYTE *)(v11 + 14) = v13 + 1;
          if ( !v13 )
          {
            *(_QWORD *)v11 |= 0x40uLL;
          }
        }
      }
      EngUnlockSurface((SURFOBJ *)(v6 + 24));
      W32PIDLOCK::vLockSingleThread(v6 + 272);
      v16 = (*(_DWORD *)(v6 + 324))-- == 1;
      if ( !v16 )
      {
        goto LABEL_70;
      }
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v15, v14);
      v18 = 0LL;
      if ( !CurrentThreadWin32Thread )
      {
        goto LABEL_48;
      }
      v16 = *CurrentThreadWin32Thread == 0LL;
      v19 = *CurrentThreadWin32Thread + 8LL;
      if ( !v16 )
      {
        v18 = v19;
      }
      if ( v18 )
      {
        v20 = *(_DWORD *)(v18 + 348);
        v21 = *(_DWORD *)(v18 + 352);
        *(_QWORD *)(v18 + 348) = 0LL;
      }
      else
      {
LABEL_48:
        v21 = v44;
        v20 = v44;
      }
      if ( (*(_DWORD *)(v6 + 112) & 0x2000000) != 0 )
      {
        v37 = v6 + 352;
        v38 = *(_DWORD *)(v6 + 488);
        v39 = *(HBITMAP *)(v6 + 344);
        v40 = *(Gre::Base **)(v6 + 336);
        v41 = *(Gre::Base **)(v6 + 328);
        if ( (*(_DWORD *)(v6 + 116) & 2) != 0 )
        {
          GreHintSpriteShapeDelayDelete(v41, v40, v39, v37, v38, *(_DWORD *)(v6 + 492));
        }
        else
        {
          GreHintSpriteShape((HDEV)v41, v40, (__int64)v39, v37, v38, *(_DWORD *)(v6 + 492), 0);
        }
        *(_DWORD *)(v6 + 112) &= ~0x2000000u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v43, v42) + 96) + 4832LL));
      }
      v22 = *(_DWORD *)(v6 + 116);
      if ( (v22 & 2) != 0 )
      {
        *(_DWORD *)(v6 + 116) = v22 & 0xFFFFFFFD;
        W32PIDLOCK::vUnlockSingleThread(v6 + 272);
        GreDeleteSpriteDelayDelete(
          *(Gre::Base **)(v6 + 496),
          *(Gre::Base **)(v6 + 504),
          *(_QWORD **)(v6 + 512),
          *(_DWORD *)(v6 + 520));
        v4 = 1;
      }
      if ( v18 )
      {
        *(_DWORD *)(v18 + 348) = v20;
        *(_DWORD *)(v18 + 352) = v21;
      }
      if ( !v4 )
      {
LABEL_70:
        if ( *(_QWORD *)(v6 + 248) || (*(_DWORD *)(v6 + 116) & 1) != 0 )
        {
          v23 = *(_DWORD *)(v6 + 320);
          W32PIDLOCK::vUnlockSingleThread(v6 + 272);
          if ( v23 == 1 )
          {
            bDeleteSurface(*(_QWORD *)v6);
          }
        }
      }
      if ( v7 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v7);
        v24 = KeGetCurrentThread();
        v25 = 0LL;
        if ( !(unsigned __int8)KeIsAttachedProcess()
          || (v30 = PsGetCurrentProcess(),
              v31 = PsGetProcessSessionIdEx(v30),
              v32 = PsGetCurrentThreadProcess(),
              v31 == (unsigned int)PsGetProcessSessionIdEx(v32)) )
        {
          v26 = (__int64 *)PsGetThreadWin32Thread((__int64)v24);
          if ( v26 )
          {
            v25 = *v26;
          }
          if ( v25 )
          {
            v1 = v25 + 8;
          }
          if ( v1 )
          {
            v16 = (*(_BYTE *)(v1 + 14))-- == 1;
            if ( v16 )
            {
              *(_QWORD *)v1 &= ~0x40uLL;
            }
            if ( !*(_QWORD *)v1 )
            {
              GrepOnAllLocksReleased();
            }
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v7);
      }
    }
  }
  else if ( (v2 & 0x40000) != 0 )
  {
    GreSelectRedirectionBitmap(*(Gre::Base **)this, *((_QWORD *)this + 265));
    *((_DWORD *)this + 9) &= ~0x40000u;
    *((_QWORD *)this + 265) = 0LL;
  }
}
