/*
 * XREFs of ?Initialize@CDesktopThumbnailCVIVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopThumbnailCVIVisual::Initialize(CBaseObject **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CContainerVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x2D2u, 0LL);
  }
  else
  {
    *((_BYTE *)this + 296) = 0;
  }
  return v3;
}
