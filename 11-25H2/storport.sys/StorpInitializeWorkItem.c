/*
 * XREFs of StorpInitializeWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall StorpInitializeWorkItem(__int64 a1, _MDL *a2)
{
  unsigned int v2; // ebx
  void ***v5; // rax
  void **v6; // rdi
  void **v7; // rbp
  void **v8; // r9
  int v9; // ecx
  _MDL *Pool; // rsi
  _DEVICE_OBJECT *v11; // rcx
  PIO_WORKITEM WorkItem; // rax
  volatile signed __int32 *v13; // rdx

  v2 = 0;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x3Eu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    v5 = *(void ****)(a1 - 16);
    v6 = 0LL;
    v7 = 0LL;
    if ( v5 )
    {
      v8 = *v5;
      if ( *v5 )
      {
        v9 = *(_DWORD *)v8;
        if ( ((_BYTE)v5[31] & 1) != 0 )
        {
          if ( v9 == 1314275652 )
          {
            v7 = *v5;
LABEL_9:
            Pool = (_MDL *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x20uLL, 0x49576152u, v8[1]);
            if ( Pool )
            {
              if ( v6 )
              {
                v11 = (_DEVICE_OBJECT *)v6[1];
              }
              else
              {
                v11 = (_DEVICE_OBJECT *)v7[1];
              }
              WorkItem = IoAllocateWorkItem(v11);
              Pool->Next = (_MDL *)WorkItem;
              if ( WorkItem )
              {
                v13 = (volatile signed __int32 *)(v6 + 611);
                if ( !v6 )
                {
                  v13 = (volatile signed __int32 *)(v7 + 135);
                }
                _InterlockedIncrement(v13);
                a2->Next = Pool;
                return v2;
              }
              ExFreePoolWithTag(Pool, 'IWaR');
            }
            return (unsigned int)-1056964605;
          }
        }
        else if ( v9 == 1094997074 )
        {
          v6 = *v5;
          goto LABEL_9;
        }
      }
    }
    return 3238002694LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Fu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
  }
  return 3238002696LL;
}
