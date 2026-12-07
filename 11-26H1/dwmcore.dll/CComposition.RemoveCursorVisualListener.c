/*
 * XREFs of ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?ProcessSetIsCursorEnabled@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETISCURSORENABLED@@@Z
 *     ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 *     ?UnregisterCursorListener@CMagnifierRenderTarget@@AEAAXXZ
 * Callees:
 *     ?erase@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __std_find_trivial_8
 */

void __fastcall CComposition::RemoveCursorVisualListener(const __m128i **this, struct CResource *a2)
{
  const __m128i **v2; // rsi
  const __m128i *trivial_8; // rax
  const __m128i *v6; // rbp
  __int64 *i; // rbx
  struct CResource *VisualNoRef; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 774;
  trivial_8 = _std_find_trivial_8(this[774], this[775], (unsigned __int64)a2);
  std::vector<CLight *>::erase((__int64)v2, &v9, (__int64)trivial_8);
  v6 = this[772];
  for ( i = (__int64 *)this[771]; i != (__int64 *)v6; i += 6 )
  {
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)i);
    if ( VisualNoRef )
    {
      CResource::UnRegisterNotifierInternal(a2, VisualNoRef);
    }
    if ( *v2 == this[775] )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(i + 3);
    }
  }
}
