/*
 * XREFs of ?Initialize@CCursorVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 * Callers:
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@@Z
 *     ?InitializeDCompositionVisual@CVisualProxy@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCursorVisualProxy::Initialize(CCursorVisualProxy *this, struct IDwmChannel *a2)
{
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax

  v3 = CResourceProxy::Initialize((__int64)this, 9u, (__int64)a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0xEu, 0LL);
  }
  else
  {
    v5 = CVisualProxy::InitializeDCompositionVisual(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xFu, 0LL);
    }
  }
  return v4;
}
