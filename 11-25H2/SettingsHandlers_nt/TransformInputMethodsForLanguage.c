/*
 * XREFs of TransformInputMethodsForLanguage @ 0x18029D648
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18029CAFC (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18029D028 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x18029DCB4 (_lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_--operator().c)
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061AB0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall TransformInputMethodsForLanguage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx

  v6 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGITransformInputMethodsForLanguage(a1, a2, a3);
  return v6;
}
