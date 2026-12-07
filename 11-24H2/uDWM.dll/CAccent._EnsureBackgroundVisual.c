/*
 * XREFs of ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCRenderDataVisual@@PEAVCVisual@@@Z
 * Callers:
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 * Callees:
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 */

__int64 __fastcall CAccent::_EnsureBackgroundVisual(
        CAccent *this,
        const struct ACCENT_POLICY *a2,
        struct CRenderDataVisual **a3,
        CMILRefCountBase ***a4)
{
  signed __int32 inserted; // ebx
  _QWORD *v8; // r8
  unsigned int v10; // eax

  inserted = 0;
  if ( CAccent::s_IsPolicyActive(a2) && !*v8 )
  {
    inserted = CRenderDataVisual::Create(a3);
    if ( inserted < 0 )
    {
      v10 = 556;
    }
    else
    {
      inserted = CContainerVisual::InsertChildAfter(this, (CMILRefCountBase ***)*a3, a4);
      if ( inserted >= 0 )
      {
        return (unsigned int)inserted;
      }
      v10 = 557;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, v10, 0LL);
    if ( *a3 )
    {
      CBaseObject::Release(*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)inserted;
}
