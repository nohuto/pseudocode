/*
 * XREFs of StorpRequestTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     NvmeAdapterRequestAddtionalTimerDeferred
 *     RaidAdapterRequestAddtionalTimerDeferred
 *     WPP_SF_q
 *     WPP_SF_qqq
 */

__int64 __fastcall StorpRequestTimer(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v7; // r9
  _SLIST_HEADER **v9; // rax
  unsigned int v10; // edi
  _SLIST_HEADER *v11; // rbp
  _SLIST_HEADER *v12; // r14
  int Alignment; // edx
  _SLIST_HEADER *v14; // rax
  __int64 v16; // rbx
  ULONG v17; // r15d
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  unsigned __int16 v19; // dx

  v7 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x4Bu,
        (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
        a1,
        a2,
        a3);
    }
    return 3238002694LL;
  }
  v9 = *(_SLIST_HEADER ***)(a1 - 16);
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( !v9 || !*v9 )
  {
    goto LABEL_22;
  }
  Alignment = (*v9)->Alignment;
  if ( ((_BYTE)v9[31] & 1) != 0 )
  {
    if ( Alignment == 1314275652 )
    {
      v12 = *v9;
      goto LABEL_9;
    }
LABEL_22:
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v19 = 76;
    goto LABEL_43;
  }
  if ( Alignment != 1094997074 )
  {
    goto LABEL_22;
  }
  v11 = *v9;
LABEL_9:
  v14 = *(_SLIST_HEADER **)a2;
  if ( !*(_QWORD *)a2 || LODWORD(v14->Alignment) != 1094997074 && LODWORD(v14->Alignment) != 1314275652 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v19 = 77;
    v7 = a2;
LABEL_43:
    WPP_SF_q(v18->Logger, v19, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, v7);
    return 3238002694LL;
  }
  if ( a5 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 136), a3, 0LL) )
    {
      return (unsigned int)-1056964596;
    }
    else
    {
      v16 = -10 * a5;
      *(_QWORD *)(a2 + 144) = a4;
      v17 = a6 / 0x3E8 + 1;
      if ( a6 == 1000 * (a6 / 0x3E8) )
      {
        v17 = a6 / 0x3E8;
      }
      if ( KeGetCurrentIrql() > 2u )
      {
        if ( v11 )
        {
          return (unsigned int)RaidAdapterRequestAddtionalTimerDeferred(v11, a2, (_SLIST_ENTRY *)v16, v17);
        }
        else
        {
          return (unsigned int)NvmeAdapterRequestAddtionalTimerDeferred(v12, a2, (_SLIST_ENTRY *)v16, v17);
        }
      }
      else
      {
        KeSetCoalescableTimer((PKTIMER)(a2 + 8), (LARGE_INTEGER)v16, 0, v17, (PKDPC)(a2 + 72));
      }
    }
  }
  else if ( (v14 == v11 || v14 == v12) && a3 == *(_QWORD *)(a2 + 136) )
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 136), 0LL);
    KeCancelTimer((PKTIMER)(a2 + 8));
  }
  else
  {
    return (unsigned int)-1056964602;
  }
  return v10;
}
