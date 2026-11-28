/*
 * XREFs of IPsecCacheTLShimEpoch @ 0x1400E7570
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x14005C87C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1400E7694 (WPP_SF_qdddd.c)
 */

__int64 __fastcall IPsecCacheTLShimEpoch(__int64 a1, int a2, unsigned __int16 a3, int a4, unsigned __int16 a5, int a6)
{
  int v7; // ebp
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 SAForTLShimEpoch; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _LOCK_STATE_EX v16[13]; // [rsp+40h] [rbp-28h] BYREF

  v7 = a3;
  v10 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v10 )
    return 0LL;
  if ( v10 == MmBadPointer )
    return 0LL;
  v11 = v10[3];
  if ( !v11 )
    return 0LL;
  SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, v11, a2);
  if ( !SAForTLShimEpoch )
    return 0LL;
  *(_WORD *)&v16[0].OldIrql = 0;
  v16[0].Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v16);
  *(_WORD *)(SAForTLShimEpoch + 1000) = a5;
  *(_WORD *)(SAForTLShimEpoch + 992) = v7;
  *(_DWORD *)(SAForTLShimEpoch + 996) = a4;
  *(_DWORD *)(SAForTLShimEpoch + 1004) = a6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, SAForTLShimEpoch, v7, a4, a5, a6);
  }
  return 1LL;
}
