/*
 * XREFs of ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 * Callers:
 *     ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::default_delete<CShape>::operator()(__int64 a1, CRectanglesShape *a2)
{
  CRectanglesShape *(__fastcall *v3)(CRectanglesShape *, char); // rax

  if ( a2 )
  {
    v3 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))a2;
    if ( v3 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(a2);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(a2);
    }
    else
    {
      v3(a2, 1);
    }
  }
}
