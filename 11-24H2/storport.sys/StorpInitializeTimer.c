/*
 * XREFs of StorpInitializeTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_qq
 */

__int64 __fastcall StorpInitializeTimer(__int64 a1, int ***a2)
{
  unsigned int v2; // ebx
  int *v6; // rsi
  int *v7; // rbp
  void *v8; // r9
  char *Pool; // rax
  int **v10; // rdi
  volatile signed __int32 *v11; // rsi
  int *v12; // [rsp+50h] [rbp+8h] BYREF
  int *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v13 = 0LL;
  v12 = 0LL;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x48u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x49u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return 3238002696LL;
  }
  RaidpPortGetAdapter(a1, &v13, &v12);
  v6 = v13;
  v7 = v12;
  if ( v13 )
  {
    v8 = (void *)*((_QWORD *)v13 + 1);
  }
  else
  {
    if ( !v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          (_WORD)v12 + 74,
          (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
          a1);
      }
      return 3238002694LL;
    }
    v8 = (void *)*((_QWORD *)v12 + 1);
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xA0uLL, 0x54416152u, v8);
  v10 = (int **)Pool;
  if ( Pool )
  {
    KeInitializeTimer((PKTIMER)(Pool + 8));
    KeInitializeDpc((PRKDPC)(v10 + 9), (PKDEFERRED_ROUTINE)StorportTimerDpc, v10);
    if ( v6 )
    {
      *v10 = v6;
      v11 = v6 + 1032;
    }
    else
    {
      *v10 = v7;
      v11 = v7 + 271;
    }
    _InterlockedIncrement(v11);
    *a2 = v10;
  }
  else
  {
    return (unsigned int)-1056964605;
  }
  return v2;
}
