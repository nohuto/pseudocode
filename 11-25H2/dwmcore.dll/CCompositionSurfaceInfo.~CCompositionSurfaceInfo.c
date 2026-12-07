/*
 * XREFs of ??1CCompositionSurfaceInfo@@MEAA@XZ
 * Callers:
 *     ??1CGlobalCompositionSurfaceInfo@@MEAA@XZ
 *     ??_ECCompositionSurfaceInfo@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?RemoveFromSurfaceMap@CCompositionSurfaceManager@@MEAA_NU_LUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompositionSurfaceInfo::~CCompositionSurfaceInfo(CCompositionSurfaceInfo *this)
{
  bool v1; // zf
  CCompositionSurfaceManager *v3; // rcx
  struct _LUID v4; // rdx
  bool (__fastcall *v5)(CCompositionSurfaceManager *, struct _LUID); // rax

  v1 = *((_QWORD *)this + 4) == 0LL;
  *(_QWORD *)this = &CCompositionSurfaceInfo::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CCompositionSurfaceInfo::`vftable'{for `IDeviceResourceNotify'};
  if ( !v1 )
  {
    v3 = (CCompositionSurfaceManager *)*((_QWORD *)this + 3);
    v4 = (struct _LUID)*((_QWORD *)this + 5);
    v5 = *(bool (__fastcall **)(CCompositionSurfaceManager *, struct _LUID))(*(_QWORD *)v3 + 8LL);
    if ( v5 == CCompositionSurfaceManager::RemoveFromSurfaceMap )
    {
      CCompositionSurfaceManager::RemoveFromSurfaceMap(v3, v4);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD))v5)(v3, v4);
    }
    CloseHandle(*((HANDLE *)this + 4));
  }
  detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::~vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>((void **)this + 8);
}
