/*
 * XREFs of ??0?$produce@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18006D8B0
 * Callers:
 *     ??0?$producer@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x18006D898 (--0-$producer@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ.c)
 * Callees:
 *     ??0?$produce_base@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x18006D8D4 (--0-$produce_base@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *winrt::impl::produce<PaintBatch,winrt::Windows::Foundation::IInspectable>::produce<PaintBatch,winrt::Windows::Foundation::IInspectable>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<PaintBatch,winrt::Windows::Foundation::IInspectable,void>::produce_base<PaintBatch,winrt::Windows::Foundation::IInspectable,void>();
  result = v0;
  *v0 = &winrt::impl::produce<PaintBatch,winrt::Windows::Foundation::IInspectable>::`vftable';
  return result;
}
