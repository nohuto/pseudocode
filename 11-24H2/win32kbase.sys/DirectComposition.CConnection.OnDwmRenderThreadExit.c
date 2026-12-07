/*
 * XREFs of ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 * Callers:
 *     DCompositionThreadCallout
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 */

void __fastcall DirectComposition::CConnection::OnDwmRenderThreadExit(__int64 a1, __int64 a2)
{
  __int64 DCompSessionState; // rdi
  _ERESOURCE *v3; // rcx
  volatile signed __int32 *v4; // rbx

  DCompSessionState = W32GetDCompSessionState(a1, a2);
  *(_QWORD *)(DCompSessionState + 8) = 0LL;
  v3 = *(_ERESOURCE **)(DCompSessionState + 32);
  if ( v3 )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(v3);
    v4 = *(volatile signed __int32 **)(DCompSessionState + 16);
    if ( v4 )
    {
      _InterlockedIncrement(v4 + 2);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
    KeLeaveCriticalRegion();
    if ( v4 )
    {
      DirectComposition::CConnection::Disconnect((DirectComposition::CConnection *)v4);
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v4);
    }
  }
}
