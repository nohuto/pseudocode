/*
 * XREFs of ??1?$unique_ptr@VMagnifierExperienceHelper@@U?$default_delete@VMagnifierExperienceHelper@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CMagnifierControl::CMagnifierControl_::_1_::dtor$2
 * Callees:
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall wistd::unique_ptr<MagnifierExperienceHelper,wistd::default_delete<MagnifierExperienceHelper>>::~unique_ptr<MagnifierExperienceHelper,wistd::default_delete<MagnifierExperienceHelper>>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v2, a2);
  }
}
