/*
 * XREFs of ?StartTransition@CAccent@@QEAAJXZ
 * Callers:
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callees:
 *     ??0CAccentTransition@@QEAA@XZ
 *     ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?EndTransition@CAccent@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 */

__int64 __fastcall CAccent::StartTransition(struct CRenderDataVisual **this)
{
  signed __int32 updated; // edi
  struct CRenderDataVisual *v3; // rcx
  CAccentTransition *v4; // rax
  unsigned int v5; // eax
  struct CRenderDataVisual *v6; // rcx

  updated = CAccent::_UpdateResources(this);
  if ( updated < 0 )
  {
    v5 = 755;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v5, 0LL);
    v6 = this[40];
    if ( v6 )
    {
      CBaseObject::Release((struct CRenderDataVisual *)((char *)v6 + 8));
      this[40] = 0LL;
    }
    return (unsigned int)updated;
  }
  if ( !CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(this + 32))
    || !CAccent::_IsAnimationNeeded((CAccent *)this) )
  {
    updated = CAccent::EndTransition((CAccent *)this);
    if ( updated >= 0 )
    {
      return (unsigned int)updated;
    }
    v5 = 773;
    goto LABEL_13;
  }
  v3 = this[40];
  if ( v3 )
  {
    CBaseObject::Release((struct CRenderDataVisual *)((char *)v3 + 8));
  }
  v4 = (CAccentTransition *)DefaultHeap::AllocClear(0x28uLL);
  if ( v4 )
  {
    v4 = CAccentTransition::CAccentTransition(v4);
  }
  this[40] = v4;
  updated = CAccentTransition::StartAnimation(v4, (const struct ACCENT_POLICY *)(this + 32), (struct CAccent *)this);
  if ( updated < 0 )
  {
    v5 = 768;
    goto LABEL_13;
  }
  return (unsigned int)updated;
}
