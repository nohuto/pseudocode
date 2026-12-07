/*
 * XREFs of ?Initialize@CThumbnailVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CThumbnailVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CThumbnailVisual::Initialize(CBaseObject **this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  v1 = CContainerVisual::Initialize(this);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x32u, 0LL);
  }
  return v2;
}
