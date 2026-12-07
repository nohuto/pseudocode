/*
 * XREFs of HalpTimerInitializeClock
 * Callers:
 *     HalpTimerInitializeClock
 *     HalpTimerInitSystem
 * Callees:
 *     HalpInterruptSetIdtEntry
 *     HalpSetTimer
 *     HalpTimerConfigureInterrupt
 *     HalpTimerInitializeClock
 *     HalpTimerSetProblemEx
 *     HalpTimerUnmapInterrupt
 *     KeBugCheckEx
 *     KeStallExecutionProcessor
 */

__int64 __fastcall HalpTimerInitializeClock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rbx
  int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // r9
  int v8; // r10d
  unsigned __int64 v9; // rax
  unsigned int i; // edi
  int v11; // eax
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v4 = (_DWORD *)HalpClockTimer;
  v13 = 0LL;
  HalpInterruptSetIdtEntry(
    0xD2u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerClockIpiRoutine,
    13,
    a4,
    -3LL);
  v5 = *(_DWORD *)KiGlobalState;
  *((_QWORD *)&v13 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
  *(_QWORD *)&v13 = 1LL << (v5 & 0x3F);
  v8 = HalpTimerConfigureInterrupt(
         (__int64)v4,
         0xD1u,
         13,
         v6,
         -3LL,
         0,
         &v13,
         (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerClockInterruptStub);
  if ( v8 < 0 )
  {
    goto LABEL_6;
  }
  if ( HalpAlwaysOnTimer )
  {
    v8 = HalpTimerConfigureInterrupt(
           HalpAlwaysOnTimer,
           0xD3u,
           13,
           v7,
           -3LL,
           4,
           &v13,
           (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerAlwaysOnClockInterrupt);
    if ( v8 < 0 )
    {
      goto LABEL_6;
    }
  }
  if ( (v4[56] & 0x50) == 0 )
  {
    v8 = -1073741637;
    goto LABEL_6;
  }
  v8 = HalpSetTimer((__int64)v4, 2u, 0x2625AuLL, 1, &v14);
  if ( v8 < 0 )
  {
    goto LABEL_6;
  }
  v4[16] = 0;
  v9 = __readcr2();
  __writecr2(v9);
  for ( i = 0; ; i += 10 )
  {
    v11 = v4[16];
    if ( i >= 0xBB8 )
    {
      break;
    }
    if ( v11 )
    {
      return 0;
    }
    KeStallExecutionProcessor(0x2710u);
  }
  if ( v11 )
  {
    return 0;
  }
  if ( (v4[46] & 0x10) != 0 )
  {
    v4[56] &= ~0x400u;
    if ( (v4[56] & 0xF00) != 0 )
    {
      HalpTimerUnmapInterrupt((__int64)v4, 209, 0, 0);
      HalpTimerInitializeClock();
    }
  }
  HalpTimerSetProblemEx((__int64)v4, 25, 0, (__int64)"minkernel\\hals\\lib\\timers\\common\\clockint.c", 0x113u);
  if ( v8 < 0 )
  {
LABEL_6:
    KeBugCheckEx(0x5Cu, 0x110uLL, (ULONG_PTR)v4, HalpTimerLastProblem, v8);
  }
  return (unsigned int)v8;
}
