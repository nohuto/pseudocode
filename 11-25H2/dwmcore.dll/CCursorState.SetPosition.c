/*
 * XREFs of ?SetPosition@CCursorState@@UEAAXMMW4_HWCURSOR_UPDATE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 */

void __fastcall CCursorState::SetPosition(__int64 a1, float a2, float a3, int a4)
{
  bool v6; // di
  __m128i *v7; // rbp
  __m128i *i; // rsi
  void *v9; // rcx

  EnterCriticalSection(&g_CursorManager);
  if ( !*(_BYTE *)(a1 + 88) && (a2 != *(float *)(a1 + 56) || a3 != *(float *)(a1 + 60)) )
  {
    v6 = *(_BYTE *)(a1 + 90)
      || *(_BYTE *)(a1 + 19) && *(int *)(a1 + 24) > 0 && !*(_QWORD *)(a1 + 272)
      || *(_BYTE *)(a1 + 120);
    *(float *)(a1 + 56) = a2;
    *(float *)(a1 + 60) = a3;
    *(_BYTE *)(a1 + 21) = 1;
    v7 = *(__m128i **)(a1 + 104);
    for ( i = *(__m128i **)(a1 + 96); i != v7; i += 10 )
    {
      if ( !CCursorState::InputThread_UpdateHardwareCursor((float *)a1, i, a4) )
      {
        v6 = 1;
      }
    }
    if ( v6 )
    {
      CCursorState::ScheduleCompositionPass((CCursorState *)a1);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    {
      v9 = *(void **)(a1 + 64);
      if ( v9 )
      {
        SetEvent(v9);
      }
    }
  }
  LeaveCriticalSection(&g_CursorManager);
}
