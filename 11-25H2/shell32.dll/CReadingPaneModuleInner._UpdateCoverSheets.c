/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     __security_check_cookie
 *     PositionTrustButtonRelativeToCoverSheet
 */

void __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rsi
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __m128i *p_si128; // rax
  int i; // ecx
  __int64 v16; // rsi
  unsigned int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-28h] BYREF
  int v28; // [rsp+48h] [rbp-18h]
  int v29; // [rsp+4Ch] [rbp-14h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v28 = 2;
  v29 = 50258;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      v9 = *(_QWORD *)(a1 + 280);
      if ( v9 )
      {
        v10 = StrToID((__int64)L"RPaneCoverSheet_ButtonHost");
        Descendent = DirectUI::Element::FindDescendent(v9, v10);
        if ( Descendent )
        {
          v12 = 3LL;
          if ( a2 != 2 )
          {
            v12 = 4294967293LL;
          }
          DirectUI::Element::SetLayoutPos(Descendent, v12);
        }
      }
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 288);
      if ( v13 )
      {
        LOBYTE(v8) = a2 == 2;
        DirectUI::Element::SetVisible(v13, v8);
      }
    }
  }
  p_si128 = &si128;
  for ( i = 0; ; ++i )
  {
    v16 = i;
    if ( (unsigned __int64)i >= 3 )
    {
      break;
    }
    if ( p_si128->m128i_i32[0] == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 10LL);
      v17 = si128.m128i_u32[2 * v16 + 1];
      hMem = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v17,
                  v18,
                  (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExLocalAlloc,
                  v25,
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
    DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 10LL);
    CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
    goto LABEL_22;
  }
  if ( a2 == 4 )
  {
    DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 4294967293LL);
LABEL_22:
    v19 = 0xFFFFFFFFLL;
    goto LABEL_23;
  }
  if ( a2 != 5 )
  {
    goto LABEL_24;
  }
  DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 4294967293LL);
  v19 = 4294967293LL;
LABEL_23:
  DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 320), v19);
LABEL_24:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    v20 = *(_QWORD *)(a1 + 288);
    if ( v20 )
    {
      if ( a2 == 2 )
      {
        PositionTrustButtonRelativeToCoverSheet(*(_QWORD *)(a1 + 280), *(_QWORD *)(a1 + 272), v20);
      }
    }
  }
  *(_DWORD *)(a1 + 340) = a4;
  *(_DWORD *)(a1 + 336) = a2 != 0;
  v21 = a2 - 1;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( !v24 )
        {
          *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                         (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                         (volatile signed __int32 **)&hMem)
          + 69) = 0;
          tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
          return;
        }
        if ( v24 != 1 )
        {
          return;
        }
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                       (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                       (volatile signed __int32 **)&hMem)
        + 69) = 1;
      }
      else
      {
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                       (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                       (volatile signed __int32 **)&hMem)
        + 71) = a4;
        tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                       (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                       (volatile signed __int32 **)&hMem)
        + 69) = 0;
      }
    }
    else
    {
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                     (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                     (volatile signed __int32 **)&hMem)
      + 69) = 0;
      tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                    (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                    (volatile signed __int32 **)&hMem)
      + 352) = 1;
    }
  }
  else
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                   (volatile signed __int32 **)&hMem)
    + 69) = 2;
  }
  tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(*(_QWORD *)(a1 + 264) + 320LL));
}
