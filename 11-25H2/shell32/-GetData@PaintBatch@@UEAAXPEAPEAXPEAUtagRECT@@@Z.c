/*
 * XREFs of ?GetData@PaintBatch@@UEAAXPEAPEAXPEAUtagRECT@@@Z @ 0x1804FB000
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UIInspectable@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@4@$0A@@impl@winrt@@YA?AUIInspectable@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1802FE51C (--$as@UIInspectable@Foundation@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@.c)
 */

void __fastcall PaintBatch::GetData(PaintBatch *this, void **a2, struct tagRECT *a3)
{
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  winrt::impl::as<winrt::Windows::Foundation::IInspectable,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v6,
    *(__int64 (__fastcall ****)(_QWORD, __int64 *, _QWORD **))(*((_QWORD *)this + 4) + 48LL));
  *a2 = v6;
  *a3 = *(struct tagRECT *)(*((_QWORD *)this + 4) + 68LL);
}
