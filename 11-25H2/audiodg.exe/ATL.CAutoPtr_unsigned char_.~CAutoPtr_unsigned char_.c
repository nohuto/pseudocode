/*
 * XREFs of ??1?$CAutoPtr@E@ATL@@QEAA@XZ
 * Callers:
 *     _SerializeDeviceGraphs_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall ATL::CAutoPtr<unsigned char>::~CAutoPtr<unsigned char>(void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
