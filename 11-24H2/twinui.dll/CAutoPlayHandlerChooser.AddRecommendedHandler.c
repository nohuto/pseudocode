/*
 * XREFs of ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z
 * Callers:
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callees:
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddRecommendedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  pv = 0LL;
  v4 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26B9u, (WCHAR *)&pv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, struct IAutoplayHandler *, LPVOID, _QWORD))(*(_QWORD *)this + 136LL))(
           this,
           a2,
           pv,
           0LL);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, const wchar_t *, _QWORD))(*(_QWORD *)this + 280LL))(
        this,
        L"Recommended",
        0LL);
      CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 160LL))(this);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
