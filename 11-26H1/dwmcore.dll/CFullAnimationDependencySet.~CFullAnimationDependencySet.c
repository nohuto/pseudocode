/*
 * XREFs of ??1CFullAnimationDependencySet@@QEAA@XZ
 * Callers:
 *     ??1CAnimationDependencies@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VCAnimationDependency@@@std@@@std@@YAXPEAVCAnimationDependency@@QEAV1@AEAV?$allocator@VCAnimationDependency@@@0@@Z
 */

void __fastcall CFullAnimationDependencySet::~CFullAnimationDependencySet(CFullAnimationDependencySet *this)
{
  CAnimationDependency *v2; // rcx

  v2 = (CAnimationDependency *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CAnimationDependency>>(v2, *((CAnimationDependency **)this + 2));
    std::_Deallocate<16>(*((void **)this + 1), (*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
