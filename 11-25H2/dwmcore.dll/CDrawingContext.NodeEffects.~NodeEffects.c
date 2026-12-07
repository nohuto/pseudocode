/*
 * XREFs of ??1NodeEffects@CDrawingContext@@QEAA@XZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::NodeEffects::~NodeEffects(CDrawingContext::NodeEffects *this)
{
  CRectanglesShape *v2; // rdi
  CPolygonShape *(__fastcall *v3)(CPolygonShape *, char); // rax

  if ( *((_BYTE *)this + 16) )
  {
    v2 = (CRectanglesShape *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      v3 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v2;
      if ( v3 == CRectanglesShape::`scalar deleting destructor' )
      {
        CRectanglesShape::~CRectanglesShape(v2);
        CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v2);
      }
      else if ( v3 == CRoundedRectangleShape::`vector deleting destructor' )
      {
        CRoundedRectangleShape::~CRoundedRectangleShape(v2);
        CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v2);
      }
      else if ( v3 == CPolygonShape::`scalar deleting destructor' )
      {
        CPolygonShape::`scalar deleting destructor'(v2, 1);
      }
      else
      {
        v3(v2, 1);
      }
    }
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
}
