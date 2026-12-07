/*
 * XREFs of StorpQueueWorkItemInternal
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     NvmeAdapterAcquireRemoveLock
 *     RaidAcquireAdapterRemoveLock
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qqq
 */

__int64 __fastcall StorpQueueWorkItemInternal(
        __int64 a1,
        signed __int64 a2,
        volatile signed __int64 *a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v9; // ebx
  int v10; // eax
  _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  _DWORD *v12; // rax
  _IO_WORKITEM *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h]
  int *v16; // [rsp+60h] [rbp+8h] BYREF
  int *v17; // [rsp+70h] [rbp+18h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x40u,
        (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
        a1,
        a2,
        a3);
    }
    return (unsigned int)-1056964602;
  }
  if ( *((_DWORD *)a3 + 6) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x41u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return (unsigned int)-1056964596;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    RaidpPortGetAdapter(a1, &v16, &v17);
    if ( v16 )
    {
      v10 = RaidAcquireAdapterRemoveLock((__int64)v16);
LABEL_20:
      if ( v10 >= 0 )
      {
        if ( _InterlockedCompareExchange64(a3 + 1, a2, 0LL) )
        {
          v9 = -1056964596;
          if ( v16 )
          {
            v11 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v16 + 42);
          }
          else
          {
            v11 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v17 + 19);
          }
          ExReleaseRundownProtectionCacheAware(v11);
        }
        else
        {
          v12 = a5;
          v13 = (_IO_WORKITEM *)*a3;
          *((_QWORD *)a3 + 2) = a4;
          if ( v12 )
          {
            LODWORD(v15) = *v12;
            IoQueueWorkItemToNode((__int64)v13, (__int64)StorPortWorkItemRoutine, 1LL, (__int64)a3, v15);
          }
          else
          {
            IoQueueWorkItem(v13, StorPortWorkItemRoutine, DelayedWorkQueue, (PVOID)a3);
          }
          return 0;
        }
      }
      else
      {
        return (unsigned int)-1056964599;
      }
      return v9;
    }
    if ( v17 )
    {
      v10 = NvmeAdapterAcquireRemoveLock((__int64)v17);
      goto LABEL_20;
    }
    return (unsigned int)-1056964602;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x42u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
  }
  return (unsigned int)-1056964600;
}
