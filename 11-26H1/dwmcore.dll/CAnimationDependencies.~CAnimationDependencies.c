/*
 * XREFs of ??1CAnimationDependencies@@QEAA@XZ
 * Callers:
 *     ??1CBrush@@MEAA@XZ
 *     ??1CPropertySet@@UEAA@XZ
 *     ??1CResource@@MEAA@XZ
 * Callees:
 *     ??1CFullAnimationDependencySet@@QEAA@XZ
 *     ??1CSparseAnimationDependencySet@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CAnimationDependencies::~CAnimationDependencies(CSparseAnimationDependencySet **this)
{
  CSparseAnimationDependencySet *v1; // rbx
  CSparseAnimationDependencySet *v2; // rcx

  v1 = *this;
  if ( *this )
  {
    v2 = *this;
    if ( *(_DWORD *)v1 )
    {
      CSparseAnimationDependencySet::~CSparseAnimationDependencySet(v2);
    }
    else
    {
      CFullAnimationDependencySet::~CFullAnimationDependencySet(v2);
    }
    operator delete(v1);
  }
}
