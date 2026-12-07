/*
 * XREFs of ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 * Callers:
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?CheckConnectionState@CChannel@DirectComposition@@IEAAXXZ
 *     ?CompleteReconnection@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?UnlockAndUnreference@CApplicationChannel@DirectComposition@@UEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall DirectComposition::CConnection::IsConnected(DirectComposition::CConnection *this)
{
  _ERESOURCE *v1; // rbx

  v1 = (_ERESOURCE *)*((_QWORD *)this + 2);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v1, 1u);
  LOBYTE(v1) = *((_DWORD *)this + 37) != 0;
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return (char)v1;
}
