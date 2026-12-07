/*
 * XREFs of ?EnsureVisualBrush@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?EnsureSecondaryWindowRepresentation@CIconicAnimatedVisual@@QEAAJXZ
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CIconicAnimatedVisual::EnsureVisualBrush(CIconicAnimatedVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 Brush; // eax
  __int64 v6; // [rsp+20h] [rbp-28h]

  v2 = CIconicAnimatedVisual::EnsureSecondaryWindowRepresentation(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x61u, 0LL);
  }
  else if ( !*((_QWORD *)this + 33) )
  {
    Brush = CSecondaryWindowRepresentation::GetBrush(
              *((_QWORD *)this + 31),
              (__int64)this + 288,
              (struct CRectResourceProxy **)this + 34,
              (struct CRectResourceProxy **)this + 35,
              v6,
              (CBaseObject **)this + 36,
              (CMILRefCountBase **)this + 37,
              (CBaseObject **)this + 33);
    v3 = Brush;
    if ( Brush < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Brush, 0x6Du, 0LL);
    }
  }
  return v3;
}
