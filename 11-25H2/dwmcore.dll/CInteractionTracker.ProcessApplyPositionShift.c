/*
 * XREFs of ?ProcessApplyPositionShift@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_APPLYPOSITIONSHIFT@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1982743866@@@details@wil@@QEAA_NXZ
 *     ?ApplyPositionShift@CInteractionTracker@@AEAAXW4ScrollAxis@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CInteractionTracker::ProcessApplyPositionShift(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_APPLYPOSITIONSHIFT *a3,
        char *a4,
        unsigned int a5)
{
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  int v10; // edi
  float *i; // rbx
  int v12; // edx
  float v13; // xmm0_4
  unsigned int v15; // [rsp+20h] [rbp-18h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_1982743866>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1982743866>::GetImpl'::`2'::impl)
    || (v8 = a5 / 0xCuLL, a5 == 12 * v8) && *((unsigned int *)a3 + 2) <= v8 )
  {
    v10 = 0;
    if ( !*((_DWORD *)a3 + 2) )
    {
      return 0;
    }
    for ( i = (float *)(a4 + 4); ; i += 3 )
    {
      v12 = *((_DWORD *)i - 1);
      if ( v12 == 2 )
      {
        break;
      }
      if ( v12 )
      {
        v13 = *((float *)this + 23);
      }
      else
      {
        v13 = *((float *)this + 22);
      }
      if ( v13 >= i[1] )
      {
        CInteractionTracker::ApplyPositionShift((__int64)this, v12, *i);
      }
      if ( (unsigned int)++v10 >= *((_DWORD *)a3 + 2) )
      {
        return 0;
      }
    }
    v15 = 907;
  }
  else
  {
    v15 = 897;
  }
  v9 = -2003303421;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v15, 0LL);
  return v9;
}
