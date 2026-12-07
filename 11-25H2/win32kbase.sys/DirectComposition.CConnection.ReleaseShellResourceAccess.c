/*
 * XREFs of ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 * Callers:
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CConnection::ReleaseShellResourceAccess(
        DirectComposition::CConnection *this,
        int a2)
{
  bool v4; // zf

  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 1;
  v4 = *((_DWORD *)this + 64) == a2;
  *((_DWORD *)this + 64) -= a2;
  if ( v4 )
  {
    *((_QWORD *)this + 33) = 0LL;
  }
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
}
