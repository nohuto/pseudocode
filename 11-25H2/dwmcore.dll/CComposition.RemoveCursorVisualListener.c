/*
 * XREFs of ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 *     ?UnregisterCursorListener@CMagnifierRenderTarget@@AEAAXXZ
 * Callees:
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __std_find_trivial_8
 *     memmove_0
 */

void __fastcall CComposition::RemoveCursorVisualListener(const __m128i **this, struct CResource *a2)
{
  __m128i *trivial_8; // rax
  const __m128i *v5; // rsi
  __int64 *i; // rbx
  struct CResource *VisualNoRef; // rax

  trivial_8 = (__m128i *)_std_find_trivial_8(this[775], this[776], (unsigned __int64)a2);
  memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)this[776] - (char *)&trivial_8->m128i_u64[1]);
  this[776] = (const __m128i *)((char *)this[776] - 8);
  v5 = this[773];
  for ( i = (__int64 *)this[772]; i != (__int64 *)v5; i += 6 )
  {
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)i);
    if ( VisualNoRef )
    {
      CResource::UnRegisterNotifierInternal(a2, VisualNoRef);
    }
    if ( this[775] == this[776] )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(i + 3);
    }
  }
}
