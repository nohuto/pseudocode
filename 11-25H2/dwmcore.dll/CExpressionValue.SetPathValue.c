/*
 * XREFs of ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionValue::SetPathValue(CExpressionValue *this, const struct CPathData *a2)
{
  CPolygonBuilder *v4; // rcx
  void (*v5)(void); // rax

  *((_DWORD *)this + 18) = a2 != 0LL ? 0xB : 0;
  if ( *((const struct CPathData **)this + 8) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(const struct CPathData *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v4 = (CPolygonBuilder *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a2;
    if ( v4 )
    {
      v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v5 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
      {
        CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v4);
      }
      else
      {
        v5();
      }
    }
  }
}
