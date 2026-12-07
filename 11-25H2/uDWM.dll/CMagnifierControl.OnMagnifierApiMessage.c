/*
 * XREFs of ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z
 *     ??$wnf_query_nothrow@I@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAIPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0MagnifierExperienceHelper@@QEAA@AEBNAEBM1@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?LookupAndValidateMagnifier@CMagnifierControl@@AEAAJ_KPEAPEAVCMagnifier@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 *     ?OnModifyWindowFilterList@CMagnifier@@QEAAJPEBUMAGN_FILTERLIST@@@Z
 *     ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?OnSetDesktopColorEffect@CFullScreenMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?OnSetDesktopMagnificationFactor@CFullScreenMagnifier@@QEAAJNHH@Z
 *     ?OnSetDesktopMagnifierSamplingMode@CFullScreenMagnifier@@QEAAJW4Enum@MilMagnifierSamplingMode@@@Z
 *     ?OnSetMagnifierSamplingMode@CMagnifier@@QEAAJW4Enum@MilMagnifierSamplingMode@@@Z
 *     ?OnSetPersistentDesktopColorEffect@CFullScreenMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?RegisterForSoftwareCursorChangeNotification@CWindowList@@QEAAJPEAUISoftwareCursorChangeListener@@@Z
 *     ?RenderAndCommit@CMagnifierControl@@AEAAJXZ
 *     ?SetMagnificationFactor@MagnifierExperienceHelper@@QEAAXAEBN@Z
 *     ?UnregisterForSoftwareCursorChangeNotification@CWindowList@@QEAAXPEAUISoftwareCursorChangeListener@@@Z
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMagnifierControl::OnMagnifierApiMessage(unsigned __int64 a1, int a2, __int64 a3, char a4)
{
  unsigned __int32 v7; // esi
  signed __int32 v8; // r14d
  const struct std::nothrow_t *v9; // rdx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  CMagnifierControl *v23; // rcx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  CMagnifier *v29; // rax
  const struct std::nothrow_t *v30; // rdx
  MagnifierExperienceHelper *v31; // rax
  void *v32; // rcx
  unsigned __int64 v33; // r8
  CWindowList *v34; // rcx
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  signed __int32 v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r9
  double *v42; // rbx
  signed __int32 v43; // eax
  signed __int32 v44; // eax
  signed __int32 v45; // eax
  __int64 v46; // xmm6_8
  int v47; // edi
  int v48; // ebx
  __int64 v49; // rcx
  signed __int32 updated; // eax
  CMagnifier *v52[2]; // [rsp+30h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v53; // [rsp+40h] [rbp-20h] BYREF
  int v54; // [rsp+A8h] [rbp+48h] BYREF
  char v55; // [rsp+B8h] [rbp+58h] BYREF

  v55 = a4;
  v7 = 0;
  v8 = 0;
  v53 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( a2 > 1073741985 )
  {
    goto LABEL_70;
  }
  if ( a2 == 1073741985 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
    {
      if ( *(_QWORD *)(a3 + 12) )
      {
        v46 = *(_QWORD *)(a3 + 20);
        v47 = *(_DWORD *)(a3 + 28);
        v48 = *(_DWORD *)(a3 + 32);
        v49 = *(_QWORD *)std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
                           (char *)(a1 + 192),
                           (__int64)v52,
                           (_QWORD *)(a3 + 12));
        *(_QWORD *)(v49 + 24) = v46;
        *(_DWORD *)(v49 + 32) = v47;
        *(_DWORD *)(v49 + 36) = v48;
        if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
        {
          updated = CDesktopManager::UpdateMonitorMagnification(
                      CDesktopManager::s_pDesktopManagerInstance,
                      *(HMONITOR *)(a3 + 12),
                      *(double *)(a3 + 20),
                      (float)*(int *)(a3 + 28));
          v8 = updated;
          if ( updated < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, updated, 0x15Bu, 0LL);
          }
        }
      }
    }
    goto LABEL_70;
  }
  if ( a2 <= 1073741939 )
  {
    if ( a2 != 1073741939 )
    {
      v10 = a2 - 1073741932;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                v52[0] = 0LL;
                v14 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 8), v52);
                v8 = v14;
                if ( v14 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v14, 0xEFu, 0LL);
                }
                else
                {
                  v15 = CMagnifier::OnSetRenderTargetTextures(v52[0], (const struct MAGN_ADAPTERTEXTURES *)(a3 + 16));
                  v8 = v15;
                  if ( v15 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v15, 0xF3u, 0LL);
                  }
                }
              }
            }
            else
            {
              v52[0] = 0LL;
              v16 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 8), v52);
              v8 = v16;
              if ( v16 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v16, 0xE1u, 0LL);
              }
              else
              {
                v17 = CMagnifier::OnModifyWindowFilterList(
                        (CBaseObject **)v52[0],
                        (const struct MAGN_FILTERLIST *)(a3 + 16));
                v8 = v17;
                if ( v17 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v17, 0xE5u, 0LL);
                }
              }
            }
          }
          else
          {
            v52[0] = 0LL;
            v18 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 4), v52);
            v8 = v18;
            if ( v18 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v18, 0xD5u, 0LL);
            }
            else
            {
              v19 = CMagnifier::OnSetColorEffect(v52[0], (const struct MilColorTransform *)(a3 + 20));
              v8 = v19;
              if ( v19 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v19, 0xD7u, 0LL);
              }
            }
          }
        }
        else
        {
          *(_BYTE *)(a1 + 128) = 0;
          v20 = CMagnifierControl::OnMagnifierDestroy((CMagnifierControl *)a1, *(_QWORD *)(a3 + 4));
          v8 = v20;
          if ( v20 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v20, 0xCBu, 0LL);
          }
        }
      }
      else
      {
        v21 = CMagnifierControl::OnMagnifierCreate((struct CVisual **)a1, *(HWND *)(a3 + 4), *(_DWORD *)(a3 + 20));
        v8 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v21, 0xC0u, 0LL);
        }
      }
      goto LABEL_70;
    }
    v22 = CFullScreenMagnifier::OnSetDesktopColorEffect(
            *(CFullScreenMagnifier **)(a1 + 48),
            (const struct MilColorTransform *)(a3 + 12));
    v8 = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v22, 0xFBu, 0LL);
      goto LABEL_70;
    }
    goto LABEL_63;
  }
  v24 = a2 - 1073741940;
  if ( !v24 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl)
      && *(_QWORD *)(a1 + 208) )
    {
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::clear((_QWORD *)(a1 + 192));
    }
    v42 = (double *)(a3 + 12);
    if ( *(_BYTE *)(a1 + 128) )
    {
      if ( *(double *)(a1 + 152) == *v42 )
      {
        v54 = 0;
        v55 = 0;
        if ( (int)wil::wnf_query_nothrow<unsigned int>(v40, &v55, &v54, v41) >= 0 && v55 && !v54 )
        {
          goto LABEL_70;
        }
      }
      *(double *)(a1 + 152) = *v42;
      MagnifierExperienceHelper::SetMagnificationFactor(*(MagnifierExperienceHelper **)(a1 + 160), (double *)(a3 + 12));
      v43 = CFullScreenMagnifier::OnSetDesktopMagnificationFactor(
              *(CFullScreenMagnifier **)(a1 + 48),
              *v42,
              *(_DWORD *)(a3 + 20),
              *(_DWORD *)(a3 + 24));
      v8 = v43;
      if ( v43 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v43, 0x12Fu, 0LL);
        goto LABEL_70;
      }
    }
    else
    {
      v44 = CFullScreenMagnifier::OnSetDesktopMagnificationFactor(
              *(CFullScreenMagnifier **)(a1 + 48),
              *v42,
              *(_DWORD *)(a3 + 20),
              *(_DWORD *)(a3 + 24));
      v8 = v44;
      if ( v44 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v44, 0x137u, 0LL);
        goto LABEL_70;
      }
    }
    goto LABEL_63;
  }
  v25 = v24 - 5;
  if ( !v25 )
  {
    v52[0] = 0LL;
    v38 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 4), v52);
    v8 = v38;
    if ( v38 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v38, 0x167u, 0LL);
    }
    else
    {
      v39 = CMagnifier::OnSetMagnifierSamplingMode((__int64)v52[0], *(_DWORD *)(a3 + 20));
      v8 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v39, 0x169u, 0LL);
      }
    }
    goto LABEL_70;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    v37 = CFullScreenMagnifier::OnSetDesktopMagnifierSamplingMode(*(_QWORD *)(a1 + 48), *(_DWORD *)(a3 + 12));
    v8 = v37;
    if ( v37 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v37, 0x171u, 0LL);
      goto LABEL_70;
    }
    goto LABEL_63;
  }
  v27 = v26 - 3;
  if ( !v27 )
  {
    v36 = CFullScreenMagnifier::OnSetPersistentDesktopColorEffect(
            *(CFullScreenMagnifier **)(a1 + 48),
            (const struct MilColorTransform *)(a3 + 12));
    v8 = v36;
    if ( v36 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v36, 0x17Bu, 0LL);
      goto LABEL_70;
    }
LABEL_63:
    v45 = CMagnifierControl::RenderAndCommit(v23);
    v8 = v45;
    if ( v45 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v45, 0x1A1u, 0LL);
    }
    goto LABEL_70;
  }
  if ( v27 != 1 )
  {
    goto LABEL_70;
  }
  v28 = *(_DWORD *)(a3 + 12);
  v29 = (CMagnifier *)operator new[](0x80uLL, v9);
  v52[0] = v29;
  if ( v29 )
  {
    v31 = MagnifierExperienceHelper::MagnifierExperienceHelper(
            v29,
            (double *)(a1 + 152),
            (float *)(a3 + 16),
            (const float *)(a3 + 20));
  }
  else
  {
    v31 = 0LL;
  }
  v32 = *(void **)(a1 + 160);
  *(_QWORD *)(a1 + 160) = v31;
  if ( v32 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v32, v30);
  }
  v33 = a1 + 16;
  v34 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
  if ( v28 )
  {
    v35 = CWindowList::RegisterForSoftwareCursorChangeNotification(
            v34,
            (struct ISoftwareCursorChangeListener *)(v33 & ((unsigned __int128)-(__int128)a1 >> 64)));
    v8 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D810, 1LL, v35, 0x193u, 0LL);
      goto LABEL_70;
    }
  }
  else
  {
    CWindowList::UnregisterForSoftwareCursorChangeNotification(
      v34,
      (struct ISoftwareCursorChangeListener *)(v33 & ((unsigned __int128)-(__int128)a1 >> 64)));
  }
  *(_BYTE *)(a1 + 128) = *(_DWORD *)(a3 + 12) != 0;
LABEL_70:
  if ( v8 != -2147023728 )
  {
    v7 = v8;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v53);
  return v7;
}
