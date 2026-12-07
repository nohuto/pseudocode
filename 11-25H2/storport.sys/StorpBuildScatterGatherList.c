/*
 * XREFs of StorpBuildScatterGatherList
 * Callers:
 *     StorBuildScatterGatherListProxy
 * Callees:
 *     _guard_dispatch_icall
 *     RaidNtStatusToStorStatus
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

__int64 __fastcall StorpBuildScatterGatherList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        int a9)
{
  __int64 v14; // rcx
  int v15; // eax
  int *v16; // [rsp+60h] [rbp-18h] BYREF
  int *v17; // [rsp+80h] [rbp+8h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    RaidpPortGetAdapter(a1, &v17, &v16);
    if ( v17 )
    {
      v14 = *((_QWORD *)v17 + 110);
      if ( v14 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, __int64, __int64, char, __int64, int))(*(_QWORD *)(v14 + 8) + 112LL))(
                v14,
                *((_QWORD *)v17 + 1),
                a2,
                a3,
                a4,
                a5,
                a6,
                a7,
                a8,
                a9);
        return RaidNtStatusToStorStatus(v15);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x36u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
        }
        return 3238002695LL;
      }
    }
    else
    {
      if ( !v16 )
      {
        return 3238002694LL;
      }
      return 3238002690LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x35u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return 3238002696LL;
  }
}
