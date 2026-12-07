/*
 * XREFs of ??1CGeometryGroup@@MEAA@XZ
 * Callers:
 *     ??_ECGeometryGroup@@MEAAPEAXI@Z
 * Callees:
 *     ??1CCyclicResourceListEntry@@IEAA@XZ
 *     ??1CGeometry@@MEAA@XZ
 *     ?UnRegisterNotifiers@CGeometryGroup@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGeometryGroup::~CGeometryGroup(CGeometryGroup *this)
{
  CCyclicResourceListEntry *v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CGeometryGroup::`vftable'{for `CGeometry'};
  v2 = (CGeometryGroup *)((char *)this + 136);
  *((_QWORD *)this + 17) = &CCombinedGeometry::`vftable'{for `CCyclicResourceListEntry'};
  CGeometryGroup::UnRegisterNotifiers(this);
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 22);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
  }
  CCyclicResourceListEntry::~CCyclicResourceListEntry(v2);
  CGeometry::~CGeometry((struct CResource **)this);
}
