/*
 * XREFs of MmGetPageFileForCrashDump
 * Callers:
 *     IoConfigureCrashDump
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MmGetPageFileForCrashDump(_OWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  char *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  bool v11; // zf

  *a1 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v5 = KeAbPreAcquire((__int64)&qword_140E392C0, 0LL, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E392C0, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E392C0, (char *)v5, (__int64)&qword_140E392C0);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  if ( Count )
  {
    v8 = (char *)&unk_140E3D6E0;
    v9 = Count;
    do
    {
      v10 = *(_QWORD *)v8;
      if ( (*(_WORD *)(*(_QWORD *)v8 + 172LL) & 0x850) == 0 && *(unsigned int *)(v10 + 8) > v4 )
      {
        v3 = *(_QWORD *)(v10 + 192);
        v4 = *(unsigned int *)(v10 + 8);
        if ( a1 )
        {
          *a1 = *(_OWORD *)(v10 + 64);
        }
      }
      v8 += 8;
      --v9;
    }
    while ( v9 );
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E392C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E392C0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E392C0);
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v3;
}
