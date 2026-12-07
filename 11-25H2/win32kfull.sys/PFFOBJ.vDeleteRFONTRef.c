/*
 * XREFs of ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?GrepGetKerningPairs@@YAKAEAVUDCOBJ@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vRestartbRealizeFont@@YAXPEAVRFONT@@@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     vKillRFONTList
 *     vRestartDeleteInactiveRFONTs
 * Callees:
 *     ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 *     _guard_dispatch_icall
 *     GrepReleasePublicPFTSemaphoreEx
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall PFFOBJ::vDeleteRFONTRef(void **this, __int64 a2)
{
  int v3; // r15d
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v6; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rdx
  unsigned __int64 i; // rcx
  __int64 *v10; // rdi
  __int64 v11; // r8
  _DWORD *v12; // rax
  struct _KTHREAD *v13; // rbp
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rsi
  _QWORD *v18; // rcx
  int v20; // eax
  int CurrentWin32kSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  int v23; // edi
  __int64 v24; // rax
  __int128 v25; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]

  v25 = 0LL;
  v26 = 0LL;
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20344LL);
  GreAcquireSemaphoreInternal(v4);
  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v6 = *ThreadWin32Thread;
    }
  }
  v10 = (__int64 *)((v6 + 8) & -(__int64)(v6 != 0));
  if ( v10 )
  {
    if ( (*v10 & 0xFFFFFFFFFFFE0000uLL) != 0 && (*v10 & 0x20000) == 0 )
    {
      LODWORD(v8) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v20 = i;
        v11 = *v10;
        if ( !_bittest64(&v11, i) )
        {
          v20 = v8;
        }
        v8 = (unsigned int)v20;
      }
      if ( v20 > 17 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v20);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0x19);
    *(_BYTE *)(((v6 + 8) & -(__int64)(v6 != 0)) + 0x19) = i + 1;
    if ( !(_BYTE)i )
    {
      *v10 |= 0x20000uLL;
    }
  }
  --*((_DWORD *)*this + 17);
  v12 = *this;
  if ( !*((_DWORD *)*this + 14) && !v12[15] && !*((_QWORD *)v12 + 19) && !v12[17] && !v12[16] )
  {
    PFFOBJ::vPFFC_Delete(this, (struct PFFCLEANUP *)&v25);
    v3 = 1;
  }
  if ( v4 == -2 )
  {
    GrepReleasePublicPFTSemaphoreEx(i, v8);
  }
  else if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", v4);
    v13 = KeGetCurrentThread();
    v14 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v23 = W32GetCurrentWin32kSessionId(),
          v24 = PsGetCurrentThreadProcess(),
          v23 == (unsigned int)PsGetProcessSessionIdEx(v24)) )
    {
      v15 = (__int64 *)PsGetThreadWin32Thread((__int64)v13);
      if ( v15 )
      {
        v14 = *v15;
      }
    }
    v16 = v14 + 8;
    v17 = -v14;
    v18 = (_QWORD *)(v16 & -(__int64)(v17 != 0));
    if ( v18 )
    {
      if ( (*(_BYTE *)((v16 & -(__int64)(v17 != 0)) + 0x19))-- == 1 )
      {
        *v18 &= ~0x20000uLL;
      }
      if ( !*v18 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v4);
  }
  if ( v3 && *((_QWORD *)&v25 + 1) && !v26 )
  {
    (*(void (**)(void))(v25 + 3048))();
  }
}
