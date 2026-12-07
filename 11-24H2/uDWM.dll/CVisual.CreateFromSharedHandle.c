/*
 * XREFs of ?CreateFromSharedHandle@CVisual@@SAJPEAXPEAPEAV1@@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJ_K@Z
 *     ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CVisual::CreateFromSharedHandle(__int64 a1, struct CVisual **a2)
{
  CVisual *v4; // rax
  CBaseObject **v5; // rax
  struct CVisual *v6; // rbx
  DWORD v7; // edi
  unsigned int v9; // eax

  if ( !a2 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x31u, 0LL);
    return v7;
  }
  *a2 = 0LL;
  v4 = (CVisual *)DefaultHeap::AllocClear(0x90uLL);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_9;
  }
  v5 = (CBaseObject **)CVisual::CVisual(v4);
  v6 = (struct CVisual *)v5;
  if ( !v5 )
  {
LABEL_9:
    v7 = -2147024882;
    v9 = 55;
    goto LABEL_10;
  }
  v7 = CVisual::InitializeFromSharedHandle(v5, a1);
  if ( (v7 & 0x80000000) == 0 )
  {
    *a2 = v6;
    return v7;
  }
  v9 = 57;
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v9, 0LL);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v7;
}
