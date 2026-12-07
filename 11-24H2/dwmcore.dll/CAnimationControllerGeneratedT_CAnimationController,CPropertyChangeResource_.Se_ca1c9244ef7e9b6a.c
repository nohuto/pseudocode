/*
 * XREFs of ?SetOrAppendKeyframeAnimations@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@AEAAJAEBV?$span@PEAVCKeyframeAnimation@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCKeyframeAnimation@@@?$vector@PEAVCKeyframeAnimation@@V?$allocator@PEAVCKeyframeAnimation@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCKeyframeAnimation@@@std@@@std@@@1@PEAPEAVCKeyframeAnimation@@_K@Z
 *     ??$UnRegisterNotifiers@VCKeyframeAnimation@@@CResource@@QEAAXPEAV?$vector@PEAVCKeyframeAnimation@@V?$allocator@PEAVCKeyframeAnimation@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNNotifiersInternal@CResource@@AEAAJPEAPEAV1@_K@Z
 */

__int64 __fastcall CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetOrAppendKeyframeAnimations(
        __int64 a1,
        __int64 a2,
        char a3)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi

  v6 = CResource::RegisterNNotifiersInternal((CResource *)a1, *(struct CResource ***)(a2 + 8), *(_QWORD *)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xA9Bu, 0LL);
  }
  else
  {
    if ( !a3 )
    {
      CResource::UnRegisterNotifiers<CKeyframeAnimation>((CResource *)a1, (struct CResource ***)(a1 + 88));
    }
    std::vector<CKeyframeAnimation *>::_Insert_counted_range<CKeyframeAnimation * *>(
      (_QWORD *)(a1 + 88),
      *(_BYTE **)(a1 + 96),
      *(const void **)(a2 + 8),
      (8LL * *(_QWORD *)a2) >> 3);
    *(_BYTE *)(a1 + 120) |= 0x13u;
  }
  return v7;
}
