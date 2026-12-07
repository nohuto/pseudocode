/*
 * XREFs of ?OnConnectionDisconnected@CChannel@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?OnConnectionDisconnected@CChannelGroup@DirectComposition@@QEAAXXZ
 * Callees:
 *     ?TryAcquireExclusive@CCriticalSection@DirectComposition@@QEAA_NXZ
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CChannel::OnConnectionDisconnected(DirectComposition::CChannel *this)
{
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 3, 4) != 4
    && !_InterlockedCompareExchange((volatile signed __int32 *)this + 6, 1, 0)
    && DirectComposition::CCriticalSection::TryAcquireExclusive(*((PERESOURCE *)this + 4)) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 2, 1) == 1 )
    {
      (*(void (__fastcall **)(DirectComposition::CChannel *, _QWORD))(*(_QWORD *)this + 48LL))(this, 0LL);
    }
    ExReleaseResourceLite(*((PERESOURCE *)this + 4));
    KeLeaveCriticalRegion();
  }
  *((_BYTE *)this + 48) &= ~2u;
}
