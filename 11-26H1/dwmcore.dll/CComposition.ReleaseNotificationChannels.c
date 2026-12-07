/*
 * XREFs of ?ReleaseNotificationChannels@CComposition@@AEAAXXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ?OnShutdown@CComposition@@QEAAXXZ
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Reset@?$DynArray@PEAVCChannelContext@@$00@@QEAAXH@Z
 */

void __fastcall CComposition::ReleaseNotificationChannels(CComposition *this)
{
  __int64 v1; // rbx
  _QWORD *i; // rsi

  v1 = 0LL;
  for ( i = (_QWORD *)((char *)this + 968); (unsigned int)v1 < *((_DWORD *)this + 248); v1 = (unsigned int)(v1 + 1) )
  {
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(*(volatile signed __int32 **)(*i + 8 * v1));
  }
  DynArray<CChannelContext *,1>::Reset((__int64)i, 1);
}
