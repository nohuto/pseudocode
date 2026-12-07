/*
 * XREFs of ??$GrepAcquirePushLockCommon@$0BA@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall GrepAcquirePushLockCommon<16,0,void (*)(W32_PUSH_LOCK *,unsigned long)>(
        __int64 a1,
        unsigned __int64 *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v6; // rbx
  __int64 v7; // r8
  char v8; // cl
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v11; // edx
  unsigned __int64 i; // rcx
  int v13; // eax

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v4 = *ThreadWin32Thread;
    }
  }
  v6 = (__int64 *)((v4 + 8) & -(__int64)(v4 != 0));
  if ( v6 )
  {
    if ( (*v6 & 0xFFFFFFFFFFFF0000uLL) != 0 && (*v6 & 0x10000) == 0 )
    {
      v11 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v13 = i;
        v7 = *v6;
        if ( !_bittest64(&v7, i) )
        {
          v13 = v11;
        }
        v11 = v13;
      }
      if ( v13 > 16 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v13);
      }
    }
    v8 = *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x18);
    *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x18) = v8 + 1;
    if ( !v8 )
    {
      *v6 |= 0x10000uLL;
    }
  }
  W32AcquirePushLockSharedEx(a2, 2u);
}
