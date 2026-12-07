/*
 * XREFs of PspApplyTimerDelayProcess
 * Callers:
 *     PspTimerDelayProcess
 *     PspTimerDelayWorkerRoutine
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     PspSetProcessTimerDelayForKTimers
 *     PspSetProcessTimerDelayForWin32
 */

__int64 __fastcall PspApplyTimerDelayProcess(__int64 a1, _DWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned int v3; // esi
  unsigned __int64 v5; // rdi
  unsigned __int8 v6; // r8
  unsigned __int64 v7; // rax
  signed __int64 v8; // rax
  unsigned __int64 v9; // rdi
  signed __int64 v10; // rtt
  unsigned __int64 v11; // rbx
  signed __int64 i; // rax
  signed __int64 v13; // rdi
  bool v14; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v5 = 0LL;
  --CurrentThread->SpecialApcDisable;
  _interlockedbittestandset((volatile signed __int32 *)(a1 + 136), 4u);
  if ( a2 )
  {
    v6 = 0;
    v5 = (*a2 / 0x2710u) & 0x3FFFFFFF | ((unsigned __int64)((a2[1] / 0x2710u) & 0x3FFFFFFF) << 30);
  }
  else
  {
    v6 = 1;
  }
  v7 = *(_QWORD *)(a1 + 1776);
  if ( v6 )
  {
    if ( ((v7 | (v7 >> 30)) & 0x3FFFFFFF) == 0 )
    {
      goto LABEL_24;
    }
    v5 = v7 & 0xFFFFFFFFFFFFFFFLL;
  }
  else if ( (((unsigned int)v5 ^ (unsigned int)v7) & 0x3FFFFFFF) == 0
         && (v7 & 0xFFFFFFFC0000000LL) == (v5 & 0xFFFFFFFFC0000000uLL) )
  {
    goto LABEL_24;
  }
  v8 = v7 & 0x7FFFFFFFFFFFFFFFLL;
  v9 = ((unsigned __int64)v6 << 61) | 0x8000000000000000uLL | v5;
  while ( 1 )
  {
    v10 = v8;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1776), v9, v8);
    if ( v10 == v8 )
    {
      break;
    }
    if ( v8 < 0 )
    {
      if ( v6 )
      {
        v9 = v8 ^ (v8 ^ v9) & 0xF000000000000000uLL;
      }
      else if ( (v8 & 0x2000000000000000LL) == 0 )
      {
        goto LABEL_24;
      }
      v9 |= 0x4000000000000000uLL;
    }
    else
    {
      v9 &= ~0x4000000000000000uLL;
      if ( v6 )
      {
        v9 = v8 ^ (v8 ^ v9) & 0xF000000000000000uLL;
      }
    }
  }
  if ( (v9 & 0x4000000000000000LL) == 0 )
  {
    v11 = v9;
    PspSetProcessTimerDelayForKTimers(a1);
    v3 = PspSetProcessTimerDelayForWin32(a1);
    for ( i = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1776), v9 & 0x1FFFFFFFFFFFFFFFLL, v9);
          ;
          i = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1776), v13 & 0x1FFFFFFFFFFFFFFFLL, v13) )
    {
      v13 = i;
      if ( v11 == i )
      {
        break;
      }
      v11 = i;
      PspSetProcessTimerDelayForKTimers(a1);
      v3 = PspSetProcessTimerDelayForWin32(a1);
    }
  }
LABEL_24:
  v14 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v3;
}
