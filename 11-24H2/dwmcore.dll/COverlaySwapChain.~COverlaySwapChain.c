/*
 * XREFs of ??1COverlaySwapChain@@MEAA@XZ
 * Callers:
 *     ??1CScribbleSwapChain@@MEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@MEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall COverlaySwapChain::~COverlaySwapChain(FastRegion::CRegion **this)
{
  FastRegion::CRegion *v2; // rcx

  FastRegion::CRegion::FreeMemory(this + 23);
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(this + 8);
  v2 = this[5];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (this[7] - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    this[5] = 0LL;
    this[6] = 0LL;
    this[7] = 0LL;
  }
  CMILCOMBaseWeakRefSource<CMilObjectDeleter>::~CMILCOMBaseWeakRefSource<CMilObjectDeleter>((__int64)this);
}
