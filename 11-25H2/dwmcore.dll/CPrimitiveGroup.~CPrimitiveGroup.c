/*
 * XREFs of ??1CPrimitiveGroup@@MEAA@XZ
 * Callers:
 *     ??_ECPrimitiveGroup@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?ReleaseColorResources@CPrimitiveGroup@@AEAAXXZ
 *     ?ReleaseHeatMap@CPrimitiveGroup@@AEAAXXZ
 *     ?ReleaseSurfaceResources@CPrimitiveGroup@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrimitiveGroup::~CPrimitiveGroup(CPrimitiveGroup *this)
{
  __int64 v2; // rcx
  CResource *v3; // rcx

  *(_QWORD *)this = &CPrimitiveGroup::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CPrimitiveGroup::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 10) = &CPrimitiveGroup::`vftable'{for `IDirtyRectSource'};
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    *((_QWORD *)this + 16) = 0LL;
  }
  CPrimitiveGroup::ReleaseSurfaceResources(this);
  CPrimitiveGroup::ReleaseColorResources(this);
  v3 = (CResource *)*((_QWORD *)this + 49);
  if ( v3 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*((_QWORD *)this + 11));
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(*((_QWORD *)this + 12));
  CPrimitiveGroup::ReleaseHeatMap(this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 328);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 264);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 200);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 136);
  CResource::~CResource(this);
}
