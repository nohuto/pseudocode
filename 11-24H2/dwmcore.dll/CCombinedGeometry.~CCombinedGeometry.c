/*
 * XREFs of ??1CCombinedGeometry@@MEAA@XZ
 * Callers:
 *     ??_ECCombinedGeometry@@MEAAPEAXI@Z
 * Callees:
 *     ??1CCyclicResourceListEntry@@IEAA@XZ
 *     ??1CGeometry@@MEAA@XZ
 *     ?UnRegisterNotifiers@CCombinedGeometry@@UEAAXXZ
 */

void __fastcall CCombinedGeometry::~CCombinedGeometry(CCombinedGeometry *this)
{
  CCyclicResourceListEntry *v2; // rbx

  *(_QWORD *)this = &CCombinedGeometry::`vftable'{for `CGeometry'};
  v2 = (CCombinedGeometry *)((char *)this + 136);
  *((_QWORD *)this + 17) = &CCombinedGeometry::`vftable'{for `CCyclicResourceListEntry'};
  CCombinedGeometry::UnRegisterNotifiers((struct CResource **)this);
  CCyclicResourceListEntry::~CCyclicResourceListEntry(v2);
  CGeometry::~CGeometry((struct CResource **)this);
}
