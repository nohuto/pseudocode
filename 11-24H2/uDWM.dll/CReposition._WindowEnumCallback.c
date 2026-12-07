/*
 * XREFs of ?_WindowEnumCallback@CReposition@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SlideWindow@CSlide@@IEAAJPEAVCWindowData@@MPEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetOverrideMorphedBeginAlpha@CAnimatedTransitionVisual@@QEAAX_N@Z
 */

char __fastcall CReposition::_WindowEnumCallback(CSlide *a1, struct CWindowData *a2, char a3, signed __int32 *a4)
{
  CBaseObject *v4; // r10
  signed __int32 v5; // ebx
  signed __int32 v7; // eax
  struct CAnimationComponent *v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0;
  v9 = 0LL;
  if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 186) & 0xFFF) == 0x2C )
  {
    v7 = CSlide::_SlideWindow(a1, a2, 1.0, &v9);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v7, 0x741u, 0LL);
      v4 = v9;
    }
    else
    {
      CAnimatedTransitionVisual::SetOverrideMorphedBeginAlpha(*((CAnimatedTransitionVisual **)v9 + 5));
    }
  }
  *a4 = v5;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return 1;
}
