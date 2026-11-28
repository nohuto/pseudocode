/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x1800E57B4
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E4EBC (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800E5240 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035D6D0 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800E6714 (-complete@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@ti.c)
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x1801A6E80 (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EDEBC (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EE978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EE978.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x1801F1CEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ @ 0x1801F23BC (--C-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEA.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801FFCC8 (--1-$test_data_control@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
  __int64 v15; // rsi
  unsigned int v16; // edx
  __int64 v17; // r8
  int v18; // edx
  __int64 result; // rax
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-28h] BYREF
  int v27; // [rsp+48h] [rbp-18h]
  int v28; // [rsp+4Ch] [rbp-14h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v27 = 2;
  v28 = 50258;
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
  for ( i = 0; ; ++i )
  {
    v15 = i;
    if ( (unsigned __int64)i >= 3 )
      break;
    if ( p_si128->m128i_i32[0] == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), 10);
      v16 = si128.m128i_u32[2 * v15 + 1];
      hMem = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v16,
                  v17,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v24,
                  (char *)&hMem) >= 0 )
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
    v18 = -1;
    goto LABEL_23;
  }
  if ( a2 != 5 )
    goto LABEL_24;
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), -3);
  v18 = -3;
LABEL_23:
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 320), v18);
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
  v20 = a2 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          *(_DWORD *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                                   *(_QWORD *)(a1 + 264) + 320LL,
                                   &hMem)
                    + 276LL) = 0;
          return tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&hMem);
        }
        if ( v23 != 1 )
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
  return tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete(*(_QWORD *)(a1 + 264) + 320LL);
}
