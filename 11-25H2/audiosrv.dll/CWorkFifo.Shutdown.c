/*
 * XREFs of ?Shutdown@CWorkFifo@@QEAAXXZ
 * Callers:
 *     ??1CWorkFifo@@QEAA@XZ
 *     ?Shutdown@CSpatialAudioResourceManager@Sarm@@UEAAXXZ
 * Callees:
 *     ?ReleaseThreadpool@CWorkFifo@@AEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall CWorkFifo::Shutdown(CWorkFifo *this, void *a2)
{
  wil::details *v3; // rcx

  *((_BYTE *)this + 136) = 1;
  v3 = (wil::details *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    wil::details::SetEvent(v3, a2);
  }
  CWorkFifo::ReleaseThreadpool(this);
}
