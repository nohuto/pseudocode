/*
 * XREFs of KiIpiSendRequestEx
 * Callers:
 *     KxFlushSingleTb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIpiSendRequest
 */

__int64 __fastcall KiIpiSendRequestEx(
        struct _KPRCB *a1,
        int a2,
        char *a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned __int16 i; // cx
  __int64 v11; // r10

  v7 = 0;
  if ( a2 )
  {
    if ( (unsigned int)KeNumberProcessors_0 > 1 )
    {
LABEL_3:
      KiIpiSendRequest(a1, a2, (_KSTATIC_AFFINITY_BLOCK *)a3, a4, a5);
      if ( a6 )
      {
        guard_dispatch_icall_no_overrides(a7);
      }
      for ( result = (unsigned int)a1->PacketBarrier; (_DWORD)result; result = (unsigned int)a1->PacketBarrier )
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
        }
        else
        {
          _mm_pause();
        }
      }
      return result;
    }
  }
  else
  {
    for ( i = 0; i < *(_WORD *)a3; ++i )
    {
      v11 = *(_QWORD *)&a3[8 * i + 8];
      if ( v11 && (i != a1->Group || v11 != a1->GroupSetMember) )
      {
        goto LABEL_3;
      }
    }
  }
  result = a6;
  if ( a6 )
  {
    return guard_dispatch_icall_no_overrides(a7, a2, a3, a4);
  }
  return result;
}
