/*
 * XREFs of ?_UpdateResources@CAccent@@IEAAJXZ
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCRenderDataVisual@@PEAVCVisual@@@Z
 *     ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 */

__int64 __fastcall CAccent::_UpdateResources(struct CRenderDataVisual **this)
{
  signed __int32 updated; // esi
  const struct ACCENT_POLICY *v3; // rdx
  unsigned int v5; // eax
  CMILRefCountBase ***v6; // r9

  updated = 0;
  if ( !CAccent::_AnyTransparentBackground((CAccent *)this) )
  {
    if ( CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(this + 30)) )
    {
      updated = CAccent::_EnsureBackgroundVisual((CAccent *)this, v3, this + 35, 0LL);
      if ( updated < 0 )
      {
        v5 = 642;
LABEL_8:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v5, 0LL);
        CAccent::_CleanupNonStaticsResources((CAccent *)this);
        return (unsigned int)updated;
      }
    }
    if ( *((_BYTE *)this + 272) )
    {
      v6 = (CMILRefCountBase ***)this[35];
      *((_DWORD *)this + 82) = 0;
      updated = CAccent::_EnsureBackgroundVisual(
                  (CAccent *)this,
                  (const struct ACCENT_POLICY *)(this + 32),
                  this + 36,
                  v6);
      if ( updated < 0 )
      {
        v5 = 653;
        goto LABEL_8;
      }
    }
    updated = CAccent::_UpdateBackgroundGeometry((CAccent *)this);
    if ( updated < 0 )
    {
      v5 = 655;
      goto LABEL_8;
    }
  }
  return (unsigned int)updated;
}
