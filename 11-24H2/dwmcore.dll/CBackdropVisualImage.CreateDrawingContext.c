/*
 * XREFs of ?CreateDrawingContext@CBackdropVisualImage@@EEAAXPEAPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 *     ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 */

void __fastcall CBackdropVisualImage::CreateDrawingContext(CBackdropVisualImage *this, struct CDrawingContext **a2)
{
  void **v4; // rbx
  void **v5; // rax
  char *v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  CDrawingContext::Create(a2);
  *((_QWORD *)*a2 + 25) = this;
  CBackdropVisualImage::EnsureAncestorList(this);
  v4 = (void **)DwmDbg::DbgString::DbgString(&v6, word_180343A7C);
  v5 = (void **)DwmDbg::DbgString::DbgString(&v7, "BVI-FullRender");
  CBackdropVisualImage::LogEtwEvent((__int64)this, v5, v4);
}
