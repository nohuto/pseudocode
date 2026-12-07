/*
 * XREFs of ?GetAudioPumpDspResourceToken@CDeviceGraphObjectCache@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDeviceGraphObjectCache::GetAudioPumpDspResourceToken(
        CDeviceGraphObjectCache *this,
        struct IUnknown **a2)
{
  struct IUnknown *v2; // rcx

  v2 = (struct IUnknown *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    *a2 = v2;
    ((void (__fastcall *)(struct IUnknown *))v2->lpVtbl->AddRef)(v2);
  }
  else
  {
    *a2 = 0LL;
  }
  return 0LL;
}
