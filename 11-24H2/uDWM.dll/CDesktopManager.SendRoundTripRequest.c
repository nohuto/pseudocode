/*
 * XREFs of ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 * Callers:
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RoundTripRequest@CCompositor@@QEAAJI@Z
 */

__int64 __fastcall CDesktopManager::SendRoundTripRequest(CDesktopManager *this, unsigned int *a2)
{
  unsigned int v2; // esi
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  v2 = *((_DWORD *)this + 308);
  *((_DWORD *)this + 308) = v2 + 1;
  v4 = CCompositor::RoundTripRequest(*((CCompositor **)this + 6));
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x6BCu, 0LL);
  }
  else if ( a2 )
  {
    *a2 = v2;
  }
  return v5;
}
