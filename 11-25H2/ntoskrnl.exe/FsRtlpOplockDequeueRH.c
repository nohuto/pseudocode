/*
 * XREFs of FsRtlpOplockDequeueRH
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     IoGetOplockFullFoExt
 */

_QWORD *__fastcall FsRtlpOplockDequeueRH(__int64 a1, __int64 a2)
{
  __int64 OplockFullFoExt; // rax
  _QWORD *v3; // r8
  __int64 v4; // rcx
  _QWORD *result; // rax

  OplockFullFoExt = IoGetOplockFullFoExt(*(_QWORD *)(a1 + 24), a2, a1);
  if ( OplockFullFoExt )
  {
    *(_QWORD *)(OplockFullFoExt + 40) = 0LL;
  }
  v4 = *v3;
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (result = (_QWORD *)v3[1], (_QWORD *)*result != v3) )
  {
    __fastfail(3u);
  }
  *result = v4;
  *(_QWORD *)(v4 + 8) = result;
  return result;
}
