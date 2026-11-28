/*
 * XREFs of TransformInputMethodsForLanguage @ 0x18024706C
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180246450 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18024698C (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x1802476C0 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180011F90 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall TransformInputMethodsForLanguage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  v6 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGITransformInputMethodsForLanguage(a1, a2, a3);
  return v6;
}
