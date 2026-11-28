/*
 * XREFs of ??1?$CAutoVectorPtr@PEAX@ATL@@QEAA@XZ @ 0x18033D5B0
 * Callers:
 *     _IsPropertyStringValueRegExMatch_::_1_::dtor$4 @ 0x1803C278A (_IsPropertyStringValueRegExMatch_--_1_--dtor$4.c)
 *     _IsPropertyStringValueRegExMatch_::_1_::dtor$5 @ 0x1803C27A0 (_IsPropertyStringValueRegExMatch_--_1_--dtor$5.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall ATL::CAutoVectorPtr<void *>::~CAutoVectorPtr<void *>(void **a1, const struct std::nothrow_t *a2)
{
  operator delete(*a1, a2);
  *a1 = 0LL;
}
