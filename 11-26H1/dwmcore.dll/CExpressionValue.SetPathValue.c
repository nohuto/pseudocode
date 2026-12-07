/*
 * XREFs of ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?CreateConstantKeyframeValue@KeyframeValue@@SAXPEBVCExpressionValue@@PEAPEAV1@@Z
 *     ?GetProperty@CPathGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionValue::SetPathValue(CExpressionValue *this, const struct CPathData *a2)
{
  if ( *((_DWORD *)this + 16) == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  }
  if ( a2 )
  {
    *((_DWORD *)this + 16) = 11;
    *(_QWORD *)this = a2;
    (*(void (__fastcall **)(const struct CPathData *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    *((_DWORD *)this + 16) = 0;
  }
}
