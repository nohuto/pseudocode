/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180096C24
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18009632C (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800966B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x180087078 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x1801AD290 (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EEE2C (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x1801F2EC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ @ 0x1801F358C (--C-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEA.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802010A4 (--1-$test_data_control@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  int v11; // edx
  DirectUI::Element *v12; // rcx
  __m128i *p_si128; // rax
  int i; // ecx
  int v15; // edx
  __int64 result; // rax
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-28h] BYREF
  int v24; // [rsp+48h] [rbp-18h]
  int v25; // [rsp+4Ch] [rbp-14h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v24 = 2;
  v25 = 50258;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      v8 = *(DirectUI::Element **)(a1 + 280);
      if ( v8 )
      {
        v9 = StrToID(L"RPaneCoverSheet_ButtonHost");
        Descendent = DirectUI::Element::FindDescendent(v8, v9);
        if ( Descendent )
        {
          v11 = 3;
          if ( a2 != 2 )
            v11 = -3;
          DirectUI::Element::SetLayoutPos(Descendent, v11);
        }
      }
    }
    else
    {
      v12 = *(DirectUI::Element **)(a1 + 288);
      if ( v12 )
        DirectUI::Element::SetVisible(v12, a2 == 2);
    }
  }
  p_si128 = &si128;
  for ( i = 0; (unsigned __int64)i < 3; ++i )
  {
    if ( p_si128->m128i_i32[0] == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), 10);
      hMem = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v21, &hMem) >= 0 )
      {
        CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_22;
    }
    p_si128 = (__m128i *)((char *)p_si128 + 8);
  }
  if ( a2 == 3 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), 10);
    CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
    goto LABEL_22;
  }
  if ( a2 == 4 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), -3);
LABEL_22:
    v15 = -1;
    goto LABEL_23;
  }
  if ( a2 != 5 )
    goto LABEL_24;
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), -3);
  v15 = -3;
LABEL_23:
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 320), v15);
LABEL_24:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl)
    && *(_QWORD *)(a1 + 288)
    && a2 == 2 )
  {
    PositionTrustButtonRelativeToCoverSheet(*(_QWORD *)(a1 + 280), *(_QWORD *)(a1 + 272));
  }
  *(_DWORD *)(a1 + 340) = a4;
  result = a2 != 0;
  *(_DWORD *)(a1 + 336) = result;
  v17 = a2 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                                   *(_QWORD *)(a1 + 264) + 320LL,
                                   &hMem)
                    + 276LL) = 0;
          return tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&hMem);
        }
        if ( v20 != 1 )
          return result;
        *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                                 *(_QWORD *)(a1 + 264) + 320LL,
                                 &hMem)
                  + 276LL) = 1;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                                 *(_QWORD *)(a1 + 264) + 320LL,
                                 &hMem)
                  + 284LL) = a4;
        tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&hMem);
        *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                                 *(_QWORD *)(a1 + 264) + 320LL,
                                 &hMem)
                  + 276LL) = 0;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                               *(_QWORD *)(a1 + 264) + 320LL,
                               &hMem)
                + 276LL) = 0;
      tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&hMem);
      *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                              *(_QWORD *)(a1 + 264) + 320LL,
                              &hMem)
               + 352LL) = 1;
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                             *(_QWORD *)(a1 + 264) + 320LL,
                             &hMem)
              + 276LL) = 2;
  }
  tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&hMem);
  return tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(*(_QWORD *)(a1 + 264) + 320LL));
}
