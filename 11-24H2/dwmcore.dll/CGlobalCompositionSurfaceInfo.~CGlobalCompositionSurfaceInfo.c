/*
 * XREFs of ??1CGlobalCompositionSurfaceInfo@@MEAA@XZ
 * Callers:
 *     ??_ECGlobalCompositionSurfaceInfo@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBindInfo@CGlobalCompositionSurfaceInfo@@QEAA@XZ
 *     ??1CCompositionSurfaceInfo@@MEAA@XZ
 *     ?TryGetVtrSurfaceManager@@YAPEAVIVtrSurfaceManager@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalCompositionSurfaceInfo::~CGlobalCompositionSurfaceInfo(CGlobalCompositionSurfaceInfo *this)
{
  struct IVtrSurfaceManager *VtrSurfaceManager; // rax

  *(_QWORD *)this = &CGlobalCompositionSurfaceInfo::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CGlobalCompositionSurfaceInfo::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 13) = &CGlobalCompositionSurfaceInfo::`vftable';
  VtrSurfaceManager = TryGetVtrSurfaceManager();
  if ( VtrSurfaceManager )
  {
    (*(void (__fastcall **)(struct IVtrSurfaceManager *, char *))(*(_QWORD *)VtrSurfaceManager + 16LL))(
      VtrSurfaceManager,
      (char *)this + 40);
  }
  CGlobalCompositionSurfaceInfo::CBindInfo::~CBindInfo((CGlobalCompositionSurfaceInfo *)((char *)this + 112));
  CCompositionSurfaceInfo::~CCompositionSurfaceInfo(this);
}
