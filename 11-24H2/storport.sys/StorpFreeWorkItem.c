/*
 * XREFs of StorpFreeWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall StorpFreeWorkItem(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  signed __int32 v7; // r10d
  signed __int32 v9; // eax
  volatile signed __int32 *v10; // rax
  int *v11; // [rsp+40h] [rbp+8h] BYREF
  int *v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, a1, a2);
    }
    return (unsigned int)-1056964602;
  }
  if ( !*(_QWORD *)a2 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964607;
    }
    v6 = 68;
LABEL_33:
    WPP_SF_(v5->Logger, v6, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    return (unsigned int)-1056964607;
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x45u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return (unsigned int)-1056964596;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x46u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
  RaidpPortGetAdapter(a1, &v11, &v12);
  if ( !v11 && !v12 )
  {
    return 3238002694LL;
  }
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 24), v7, 1);
  if ( !v9 )
  {
    IoFreeWorkItem(*(PIO_WORKITEM *)a2);
    *(_QWORD *)a2 = 0LL;
    ExFreePoolWithTag((PVOID)a2, 'IWaR');
    if ( v11 )
    {
      v10 = v11 + 1222;
    }
    else
    {
      v10 = v12 + 270;
    }
    _InterlockedDecrement(v10);
    return v2;
  }
  if ( v9 == v7 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v7 )
    {
      return (unsigned int)-1056964607;
    }
    v6 = 71;
    goto LABEL_33;
  }
  return v2;
}
