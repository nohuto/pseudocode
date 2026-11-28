/*
 * XREFs of ??1?$CAutoArrayMemPtr@PEAUIDCompositionAnimation@@@@QEAA@XZ @ 0x1800C5B34
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$0 @ 0x1803B8862 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$1 @ 0x1803B8874 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f796_ea_1803B8874.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<IDCompositionAnimation *>::~CAutoArrayMemPtr<IDCompositionAnimation *>(
        void **a1,
        const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  v3 = *a1;
  *a1 = 0LL;
  operator delete(v3, a2);
}
