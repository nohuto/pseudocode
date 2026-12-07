/*
 * XREFs of EtwTracePageFault
 * Callers:
 *     MiConvertFaultStatus
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerPageFault
 *     EtwTraceSiloKernelEvent
 *     KiCheckForKernelApcDelivery
 *     PsGetThreadServerSilo
 */

void __fastcall EtwTracePageFault(int a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int16 v5; // di
  struct _KTHREAD *CurrentThread; // rsi
  int v7; // ebx
  PESILO v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // zf
  PESILO ThreadServerSilo; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-40h]
  unsigned __int64 *v17; // [rsp+40h] [rbp-38h] BYREF
  int v18; // [rsp+48h] [rbp-30h]
  int v19; // [rsp+4Ch] [rbp-2Ch]

  switch ( a1 )
  {
    case 273:
      v5 = 523;
      break;
    case 272:
      v5 = 522;
      break;
    case 274:
      v5 = 524;
      break;
    case 276:
      v5 = 526;
      break;
    case 275:
      v5 = 525;
      break;
    case -1073741819:
      v5 = 527;
      break;
    default:
      return;
  }
  v16 = 0LL;
  v15 = a2;
  if ( a4 )
  {
    v16 = *(_QWORD *)(a4 + 360);
  }
  v19 = 0;
  v17 = &v15;
  v18 = 16;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 0x10) != 0 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
    EtwTraceSiloKernelEvent((__int64)ThreadServerSilo, (int)&v17, 1, 0x1000u, v5, 33554690);
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    LODWORD(CurrentThread[1].Queue) |= 0x10u;
    v7 = a3 != 0 ? 33558786 : 50338050;
    v8 = PsGetThreadServerSilo(CurrentThread);
    EtwTraceSiloKernelEvent((__int64)v8, (int)&v17, 1, 0x1000u, v5, v7);
    LODWORD(CurrentThread[1].Queue) &= ~0x10u;
    v13 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v10, v9, v11, v12);
    }
    if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4844) & 0x1000) != 0 )
    {
      EtwpCoverageSamplerPageFault(v16, v15, a3);
    }
  }
}
