/*
 * XREFs of ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCTouchPressHoldVisual@@@@YAJ_KPEAPEAVCTouchPressHoldVisual@@@Z
 * Callees:
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 */

__int64 __fastcall CTouchPressHoldVisual::Initialize(CTouchPressHoldVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x23u, 0LL);
  }
  else
  {
    *((_DWORD *)this + 64) = 0;
    *((_DWORD *)this + 68) = 90;
    *((_DWORD *)this + 67) = 90;
    *(_QWORD *)((char *)this + 276) = *(_QWORD *)((char *)this + 268);
    *(_QWORD *)((char *)this + 284) = 0LL;
    *((_DWORD *)this + 73) = 100;
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    CVisual::SetOpacity(this, 0.0);
  }
  return v3;
}
