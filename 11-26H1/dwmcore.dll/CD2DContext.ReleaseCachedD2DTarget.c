/*
 * XREFs of ?ReleaseCachedD2DTarget@CD2DContext@@IEAAXXZ
 * Callers:
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?ExecutePresent@CDDisplaySwapChain@@IEAAJPEAUIDisplayScanout@Core@Display@Devices@Windows@@PEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?Trim@CD3DDevice@@QEAAXXZ
 * Callees:
 *     ??$SAFE_DELETE@VCD2DTarget@@@@YAXAEAPEAVCD2DTarget@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DContext::ReleaseCachedD2DTarget(CD2DContext *this)
{
  _QWORD **v2; // rcx

  v2 = (_QWORD **)((char *)this + 416);
  if ( *v2 )
  {
    SAFE_DELETE<CD2DTarget>(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), 0LL, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 384LL))(*((_QWORD *)this + 25));
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 25) + 392LL))(
      *((_QWORD *)this + 25),
      0LL,
      0LL);
  }
}
