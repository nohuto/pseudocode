/*
 * XREFs of ??1?$CAutoVectorPtr@PEAX@ATL@@QEAA@XZ
 * Callers:
 *     _IsPropertyStringValueRegExMatch_::_1_::dtor$4
 *     _IsPropertyStringValueRegExMatch_::_1_::dtor$5
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall ATL::CAutoVectorPtr<void *>::~CAutoVectorPtr<void *>(void **a1, const struct std::nothrow_t *a2)
{
  operator delete(*a1, a2);
  *a1 = 0LL;
}
