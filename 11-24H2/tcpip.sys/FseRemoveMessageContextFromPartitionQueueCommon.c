/*
 * XREFs of FseRemoveMessageContextFromPartitionQueueCommon
 * Callers:
 *     FseRemoveMessageContextFromPartitionQueue
 *     HandleMessageSendFailure
 * Callees:
 *     FseDereference
 *     WPP_SF_qD
 */

char __fastcall FseRemoveMessageContextFromPartitionQueueCommon(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        volatile signed __int32 **a4)
{
  char v4; // di
  volatile signed __int32 *i; // r10
  volatile signed __int32 *v7; // rbx

  v4 = 0;
  *a4 = 0LL;
  for ( i = (volatile signed __int32 *)(a1 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 72);
        ;
        i = *(volatile signed __int32 **)i )
  {
    v7 = *(volatile signed __int32 **)i;
    if ( !*(_QWORD *)i )
    {
      break;
    }
    if ( *((_QWORD *)v7 + 2) == a2 )
    {
      *(_QWORD *)i = *(_QWORD *)v7;
      *(_QWORD *)v7 = 0LL;
      v4 = 1;
      _InterlockedIncrement(v7 + 16);
      FseDereference((__int64)(v7 + 16));
      *a4 = v7;
      return v4;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids, a2, a3);
  }
  return v4;
}
