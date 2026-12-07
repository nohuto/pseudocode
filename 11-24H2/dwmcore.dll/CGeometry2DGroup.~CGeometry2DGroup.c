/*
 * XREFs of ??1CGeometry2DGroup@@MEAA@XZ
 * Callers:
 *     ??_ECGeometry2DGroup@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CGeometry2DGroupGeneratedT@VCGeometry2DGroup@@VCGeometry2D@@@@MEAA@XZ
 *     ??1CCyclicResourceListEntry@@IEAA@XZ
 */

void __fastcall CGeometry2DGroup::~CGeometry2DGroup(struct CResource ***this)
{
  CCyclicResourceListEntry *v2; // rcx

  *this = (struct CResource **)&CGeometry2DGroup::`vftable'{for `CGeometry2DGroupGeneratedT<CGeometry2DGroup,CGeometry2D>'};
  v2 = (CCyclicResourceListEntry *)(this + 14);
  *(_QWORD *)v2 = &CGeometry2DGroup::`vftable'{for `CCyclicResourceListEntry'};
  CCyclicResourceListEntry::~CCyclicResourceListEntry(v2);
  CGeometry2DGroupGeneratedT<CGeometry2DGroup,CGeometry2D>::~CGeometry2DGroupGeneratedT<CGeometry2DGroup,CGeometry2D>(this);
}
