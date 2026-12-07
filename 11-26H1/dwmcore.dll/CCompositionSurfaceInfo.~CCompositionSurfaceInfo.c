/*
 * XREFs of ??1CCompositionSurfaceInfo@@MEAA@XZ
 * Callers:
 *     ??1CGlobalCompositionSurfaceInfo@@MEAA@XZ
 *     ??_ECCompositionSurfaceInfo@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompositionSurfaceInfo::~CCompositionSurfaceInfo(CCompositionSurfaceInfo *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 4) == 0LL;
  *(_QWORD *)this = &CCompositionSurfaceInfo::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CCompositionSurfaceInfo::`vftable'{for `IDeviceResourceNotify'};
  if ( !v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 8LL))(
      *((_QWORD *)this + 3),
      *((_QWORD *)this + 5));
    CloseHandle(*((HANDLE *)this + 4));
  }
  detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::~vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>((__int64 *)this + 8);
}
