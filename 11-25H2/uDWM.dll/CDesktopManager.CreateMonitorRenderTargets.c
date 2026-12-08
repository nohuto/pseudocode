/*
 * XREFs of ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_unique@VCDisplayChange@@AEAPEAVCDWMDisplaySet@@AEAPEAV2@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@0@AEAPEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@0@@Z
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalculateRotationAngles@CDWMDisplaySet@@SAJPEBV1@0PEAH1@Z
 *     ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 *     ?EnsureDDisplayManager@CDesktopManager@@AEAAJXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?FailFastIfAccessDenied@@YAJJ@Z
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?HasChanged@CDisplayModeChangeHelper@@SA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDDisplayCompatible@CDWMDisplay@@QEAA_NXZ
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?IsRemoteTreeEnabled@CCompositor@@QEAA_NXZ
 *     ?IsTsDisplay@CDWMDisplay@@QEBA_NXZ
 *     ?IsWarpAdapterLuid@CDWMDXGIEnumeration@@QEBA_NU_LUID@@@Z
 *     ?MakeSourceHandleForTarget@CDDisplayManager@@QEAAJAEBVCDWMDisplay@@PEAPEAXPEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 *     ?RefreshRateChanged@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetChangeContextInfo@CDisplayAnimatedVisual@@QEAAXPEAVCDWMDisplaySet@@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 *     ?SetDcompTarget@CDWMDisplay@@QEAAXPEAUIDCompositionRenderTargetPartner@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?StopAndSetDisplayAnimatedVisual@CWindowList@@QEAAJPEAVCDisplayAnimatedVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOpenThemeDataPresent
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CDesktopManager::CreateMonitorRenderTargets(CCompositor **this)
{
  int v1; // r14d
  signed __int32 v3; // eax
  unsigned int v4; // ebx
  const struct CDWMDisplaySet **v5; // rdi
  signed __int32 AllDisplaysNoRef; // eax
  __int64 v7; // rdx
  CDWMDisplaySet *v8; // r15
  CCompositor *v9; // rax
  __int64 v10; // r9
  int HasChanged; // ebx
  signed __int32 v12; // eax
  CDisplayAnimatedVisual *v13; // rbx
  CDisplayChange **v14; // rax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  unsigned int v18; // r13d
  _QWORD *v19; // rcx
  __int64 v20; // rdi
  int v21; // r8d
  __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // r14
  struct IDCompositionRenderTargetPartner *v25; // r12
  CDWMDisplay *v26; // rcx
  signed __int32 v27; // eax
  bool v28; // zf
  __int64 v29; // rax
  __int64 (__fastcall *v30)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *); // rbx
  __int64 *v31; // rax
  int v32; // eax
  __int64 (__fastcall *v33)(__int64, _QWORD, unsigned __int64 *); // r9
  int v34; // xmm2_4
  signed __int32 v35; // eax
  __int64 (__fastcall *v36)(struct IDCompositionRenderTargetPartner *, _QWORD, void **); // r9
  signed __int32 v37; // eax
  int v38; // r12d
  int v39; // r14d
  unsigned int v40; // r13d
  _QWORD *v41; // rcx
  __int64 v42; // r14
  char v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  signed __int32 v48; // eax
  CDDisplayManager *v49; // rbx
  signed __int32 SourceHandleForTarget; // eax
  __int64 v51; // rdi
  __int64 (__fastcall *v52)(__int64, void *, _QWORD, _QWORD); // rbx
  unsigned int v53; // eax
  signed __int32 v54; // eax
  __int64 v55; // rdi
  __int64 (__fastcall *v56)(__int64, _QWORD, _QWORD, _QWORD); // rbx
  unsigned int v57; // eax
  signed __int32 v58; // eax
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v60)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v61; // rax
  signed __int32 v62; // eax
  CDWMDisplaySet *v63; // rbx
  __int64 (__fastcall *v64)(CDWMDisplaySet *, _QWORD, struct IDCompositionRenderTargetPartner **); // rdi
  unsigned int v65; // eax
  signed __int32 v66; // eax
  struct IDCompositionRenderTargetPartner *v67; // rbx
  __int64 (__fastcall *v68)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *); // rdi
  __int64 *v69; // rax
  int v70; // eax
  __int64 (__fastcall *v71)(unsigned __int64, _QWORD, float *); // r9
  int v72; // xmm2_4
  signed __int32 v73; // eax
  __int64 (__fastcall *v74)(struct IDCompositionRenderTargetPartner *, _QWORD, __int128 *); // r9
  signed __int32 v75; // eax
  signed __int32 v76; // eax
  signed __int32 v77; // eax
  int v78; // ebx
  DWORD v79; // r9d
  int v80; // eax
  int SynchronizationObject; // ebx
  DWORD v82; // r9d
  int v83; // eax
  int v84; // eax
  CDWMDisplaySet **v86; // [rsp+20h] [rbp-E0h]
  unsigned int v87; // [rsp+20h] [rbp-E0h]
  unsigned int v88; // [rsp+20h] [rbp-E0h]
  struct IDCompositionRenderTargetPartner *v89; // [rsp+60h] [rbp-A0h] BYREF
  char v90; // [rsp+68h] [rbp-98h]
  void *v91; // [rsp+70h] [rbp-90h] BYREF
  int v92; // [rsp+78h] [rbp-88h]
  int v93; // [rsp+7Ch] [rbp-84h] BYREF
  int v94; // [rsp+80h] [rbp-80h] BYREF
  int v95; // [rsp+84h] [rbp-7Ch]
  void *v96; // [rsp+88h] [rbp-78h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  __int64 v98; // [rsp+98h] [rbp-68h] BYREF
  void *v99[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v100; // [rsp+B8h] [rbp-48h]
  CDWMDisplaySet *v101; // [rsp+C0h] [rbp-40h] BYREF
  int v102; // [rsp+C8h] [rbp-38h]
  int v103; // [rsp+CCh] [rbp-34h]
  unsigned __int64 v104; // [rsp+D0h] [rbp-30h] BYREF
  float v105; // [rsp+D8h] [rbp-28h]
  float v106; // [rsp+DCh] [rbp-24h]
  void *v107; // [rsp+E0h] [rbp-20h] BYREF
  float v108; // [rsp+E8h] [rbp-18h]
  float v109; // [rsp+ECh] [rbp-14h]
  __int128 v110; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v111; // [rsp+100h] [rbp+0h]
  __int64 v112; // [rsp+108h] [rbp+8h] BYREF
  int v113; // [rsp+110h] [rbp+10h]
  int v114; // [rsp+114h] [rbp+14h]
  _QWORD *v115; // [rsp+118h] [rbp+18h] BYREF
  int v116; // [rsp+120h] [rbp+20h]
  int v117; // [rsp+124h] [rbp+24h]
  unsigned int v118; // [rsp+130h] [rbp+30h]
  int v119; // [rsp+138h] [rbp+38h]
  int v120; // [rsp+13Ch] [rbp+3Ch]
  int v121; // [rsp+140h] [rbp+40h]
  int v122; // [rsp+144h] [rbp+44h]
  float v123[4]; // [rsp+148h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v101 = 0LL;
  CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)v99);
  v94 = 0;
  v93 = 0;
  v90 = 0;
  LOBYTE(v95) = 0;
  LOBYTE(v1) = 0;
  v92 = v1;
  v96 = 0LL;
  v3 = CDesktopManager::EnumerateMonitors((CDesktopManager *)this, &v101);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x4AEu, 0LL);
    goto LABEL_144;
  }
  v5 = this + 18;
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef((__int64)this[18], (__int64)v99);
  v4 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x4B0u, 0LL);
LABEL_144:
    v8 = v101;
    goto LABEL_145;
  }
  v8 = v101;
  if ( v101 )
  {
    CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)&v115);
    if ( CDWMDisplaySet::IsEquivalentRotated((__m128i *)*v5, (__m128i *)v8) )
    {
      CDWMDisplaySet::CalculateRotationAngles(v8, *v5, &v94, &v93);
      v90 = 1;
    }
    v104 = 0LL;
    GetDesktopID(1LL, (__int64)&v104);
    if ( CDesktopManager::IsLogonDesktop(v104) )
    {
      goto LABEL_28;
    }
    if ( !IsOpenThemeDataPresent() )
    {
      goto LABEL_28;
    }
    v9 = this[22];
    if ( !v9 )
    {
      goto LABEL_28;
    }
    if ( !*((_BYTE *)v9 + 120) )
    {
      goto LABEL_28;
    }
    if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 23) )
    {
      goto LABEL_28;
    }
    if ( CDesktopManager::s_forceDisableModeChangeAnimation )
    {
      goto LABEL_28;
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) || pvParam )
    {
      goto LABEL_28;
    }
    v110 = 0LL;
    v111 = 0LL;
    HasChanged = CDisplayModeChangeHelper::HasChanged(v8, *v5, &v110, v10);
    if ( !HasChanged )
    {
LABEL_26:
      if ( (_QWORD)v110 )
      {
        std::_Deallocate<16,0>((void *)v110, (const struct std::nothrow_t *)((v111 - v110) & 0xFFFFFFFFFFFFFFF8uLL));
      }
LABEL_28:
      v17 = CDWMDisplaySet::GetAllDisplaysNoRef((__int64)v8, (__int64)&v115);
      v4 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x4FDu, 0LL);
LABEL_22:
        DynArrayImpl<0>::~DynArrayImpl<0>((void **)&v115);
        goto LABEL_145;
      }
      v18 = 0;
      if ( v100 )
      {
        v19 = v99[0];
        do
        {
          v20 = v19[v18];
          LOBYTE(v21) = 0;
          v22 = 0LL;
          LODWORD(v91) = 0;
          if ( v118 )
          {
            v23 = 1;
            while ( !(_BYTE)v21 )
            {
              v24 = v115[v22];
              v25 = *(struct IDCompositionRenderTargetPartner **)(v24 + 8);
              if ( v25
                && *(_DWORD *)(v20 + 188) == *(_DWORD *)(v24 + 188)
                && *(_DWORD *)(v20 + 236) == *(_DWORD *)(v24 + 236)
                && *(_DWORD *)(v20 + 252) == *(_DWORD *)(v24 + 252)
                && *(_BYTE *)(v20 + 291) == *(_BYTE *)(v24 + 291)
                && !CDWMDisplay::IsTsDisplay((CDWMDisplay *)v20) )
              {
                CDWMDisplay::SetDcompTarget(v26, v25);
                CDWMDisplay::SetDcompTarget((CDWMDisplay *)v24, 0LL);
                if ( *(_BYTE *)(v20 + 292) )
                {
                  v27 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v25 + 40LL))(v25);
                  v4 = v27;
                  if ( v27 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x51Au, 0LL);
LABEL_68:
                    DynArrayImpl<0>::~DynArrayImpl<0>((void **)&v115);
                    goto LABEL_140;
                  }
                }
                v28 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) == 0;
                v29 = *(_QWORD *)v25;
                if ( v28 )
                {
                  v36 = *(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD, void **))(v29 + 32);
                  v101 = *(CDWMDisplaySet **)(v20 + 40);
                  v102 = *(_DWORD *)(v20 + 48);
                  v103 = *(_DWORD *)(v20 + 52);
                  *(float *)&v107 = (float)*(int *)(v20 + 56);
                  *((float *)&v107 + 1) = (float)*(int *)(v20 + 60);
                  v108 = (float)*(int *)(v20 + 64);
                  v109 = (float)*(int *)(v20 + 68);
                  v86 = &v101;
                  v37 = v36(v25, *(_QWORD *)(*(_QWORD *)(v20 + 88) + 16LL), &v107);
                  v4 = v37;
                  if ( v37 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x52Eu, 0LL);
                    goto LABEL_68;
                  }
                }
                else
                {
                  v98 = 0LL;
                  v30 = *(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *))v29;
                  v31 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>>(&v98);
                  v32 = v30(v25, &GUID_fd1a8dfc_09ad_422c_abf4_bad2e71c68ad, v31);
                  if ( v32 < 0 )
                  {
                    wil::details::in1diag3::_FailFast_Hr(
                      retaddr,
                      1312LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
                      (const char *)(unsigned int)v32,
                      (int)v86);
                  }
                  v33 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *))(*(_QWORD *)v98 + 56LL);
                  v112 = *(_QWORD *)(v20 + 40);
                  v113 = *(_DWORD *)(v20 + 48);
                  v114 = *(_DWORD *)(v20 + 52);
                  v34 = *(_DWORD *)(v20 + 260);
                  *(float *)&v104 = (float)*(int *)(v20 + 56);
                  *((float *)&v104 + 1) = (float)*(int *)(v20 + 60);
                  v105 = (float)*(int *)(v20 + 64);
                  v106 = (float)*(int *)(v20 + 68);
                  LODWORD(v86) = v34;
                  v35 = v33(v98, *(_QWORD *)(*(_QWORD *)(v20 + 88) + 16LL), &v104);
                  v4 = v35;
                  if ( v35 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x526u, 0LL);
                    Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v98);
                    goto LABEL_68;
                  }
                  Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v98);
                }
                if ( CDWMDisplay::RefreshRateChanged((CDWMDisplay *)v20, (const struct CDWMDisplay *)v24) )
                {
                  (*(void (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v25 + 48LL))(v25);
                }
                v38 = (unsigned __int8)v95;
                v21 = 1;
                if ( *(int *)(v20 + 200) < 2200 )
                {
                  v38 = 1;
                }
                v95 = v38;
                if ( !(_BYTE)v92 )
                {
                  v39 = 0;
                  if ( CDWMDXGIEnumeration::IsWarpAdapterLuid(this[17], *(struct _LUID *)(v20 + 168)) )
                  {
                    v39 = v21;
                  }
                  v92 = v39;
                }
                v23 = v21;
              }
              v22 = (unsigned int)(v23 + (_DWORD)v91);
              LODWORD(v91) = v22;
              if ( (unsigned int)v22 >= v118 )
              {
                break;
              }
            }
            v19 = v99[0];
          }
          ++v18;
        }
        while ( v18 < v100 );
        LOBYTE(v1) = v92;
      }
      DynArrayImpl<0>::~DynArrayImpl<0>((void **)&v115);
      CDWMDisplaySet::Release(v8);
      v8 = 0LL;
      goto LABEL_62;
    }
    v89 = 0LL;
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(&v89);
    v12 = CDisplayModeChangeHelper::CreateDisplayAnimatedVisual(HasChanged, &v89);
    v4 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x4E8u, 0LL);
    }
    else
    {
      v13 = v89;
      CWindowList::StopAndSetDisplayAnimatedVisual(this[53], v89);
      if ( !v13 )
      {
        goto LABEL_25;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl) )
      {
        v14 = (CDisplayChange **)std::make_unique<CDisplayChange,CDWMDisplaySet * &,CDWMDisplaySet * &,std::vector<CDWMDisplay const *> &,0>(
                                   &v112,
                                   (const struct std::nothrow_t *)&v101,
                                   this + 18,
                                   &v110);
        v15 = CDisplayAnimatedVisual::Start(v13, v14);
        v4 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x4F1u, 0LL);
          goto LABEL_20;
        }
        goto LABEL_25;
      }
      CDisplayAnimatedVisual::SetChangeContextInfo((__int64)v13, (__int64)v8, (__int64)&v110);
      v16 = CDisplayAnimatedVisual::Start(v13);
      v4 = v16;
      if ( v16 >= 0 )
      {
LABEL_25:
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v89);
        goto LABEL_26;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x4F6u, 0LL);
    }
LABEL_20:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v89);
    if ( (_QWORD)v110 )
    {
      std::_Deallocate<16,0>((void *)v110, (const struct std::nothrow_t *)((v111 - v110) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    goto LABEL_22;
  }
LABEL_62:
  v40 = 0;
  if ( !v100 )
  {
    goto LABEL_99;
  }
  v41 = v99[0];
  do
  {
    v42 = v41[v40];
    if ( *(_QWORD *)(v42 + 8) )
    {
      goto LABEL_97;
    }
    v89 = 0LL;
    if ( CDWMDXGIEnumeration::IsWarpAdapterLuid(this[17], *(struct _LUID *)(v42 + 168)) )
    {
      LOBYTE(v92) = v43;
    }
    if ( !CDWMDisplay::IsTsDisplay((CDWMDisplay *)v42) && !CCompositor::IsRemoteTreeEnabled(this[6], v46, v47) )
    {
      if ( CDWMDisplay::IsDDisplayCompatible((CDWMDisplay *)v42) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HandleEnsureDDisplayManagerFail>::GetImpl'::`2'::impl) )
        {
          v48 = CDesktopManager::EnsureDDisplayManager((CDesktopManager *)this);
          v4 = v48;
          if ( v48 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x569u, 0LL);
LABEL_78:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v89);
            goto LABEL_140;
          }
        }
        else
        {
          CDesktopManager::EnsureDDisplayManager((CDesktopManager *)this);
        }
        v107 = 0LL;
        LODWORD(v91) = 0;
        v49 = this[163];
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &v107,
          0LL);
        SourceHandleForTarget = CDDisplayManager::MakeSourceHandleForTarget(
                                  v49,
                                  (const struct CDWMDisplay *)v42,
                                  &v107,
                                  (unsigned int *)&v91);
        v4 = SourceHandleForTarget;
        if ( SourceHandleForTarget < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SourceHandleForTarget, 0x576u, 0LL);
          goto LABEL_106;
        }
        v51 = *((_QWORD *)this[6] + 4);
        v52 = *(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD))(*(_QWORD *)v51 + 528LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v89);
        v112 = *(_QWORD *)(v42 + 32);
        LODWORD(v86) = *(_DWORD *)(v42 + 188);
        v53 = v52(v51, v107, (unsigned int)v91, *(_QWORD *)(v42 + 168));
        v54 = FailFastIfAccessDenied(v53);
        v4 = v54;
        if ( v54 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v54, 0x581u, 0LL);
LABEL_106:
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v107);
          goto LABEL_78;
        }
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v107);
      }
      else
      {
        v55 = *((_QWORD *)this[6] + 4);
        v56 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v55 + 520LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v89);
        LODWORD(v86) = *(_DWORD *)(v42 + 252);
        v57 = v56(v55, *(_QWORD *)(v42 + 168), *(unsigned int *)(v42 + 188), *(unsigned int *)(v42 + 236));
        v58 = FailFastIfAccessDenied(v57);
        v4 = v58;
        if ( v58 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v58, 0x58Du, 0LL);
          goto LABEL_78;
        }
      }
      goto LABEL_88;
    }
    v101 = 0LL;
    v59 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this[6] + 4);
    v60 = **v59;
    v61 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)&v101);
    v62 = v60(v59, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, v61);
    v4 = v62;
    if ( v62 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v62, 0x593u, 0LL);
      goto LABEL_113;
    }
    v63 = v101;
    v64 = *(__int64 (__fastcall **)(CDWMDisplaySet *, _QWORD, struct IDCompositionRenderTargetPartner **))(*(_QWORD *)v101 + 112LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v89);
    v65 = v64(v63, *(_QWORD *)(v42 + 168), &v89);
    v66 = FailFastIfAccessDenied(v65);
    v4 = v66;
    if ( v66 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v66, 0x597u, 0LL);
LABEL_113:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v101);
      goto LABEL_78;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v101);
LABEL_88:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      v104 = 0LL;
      v67 = v89;
      v68 = **(__int64 (__fastcall ***)(struct IDCompositionRenderTargetPartner *, GUID *, __int64 *))v89;
      v69 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>>((__int64 *)&v104);
      v70 = v68(v67, &GUID_fd1a8dfc_09ad_422c_abf4_bad2e71c68ad, v69);
      if ( v70 < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          1437LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
          (const char *)(unsigned int)v70,
          (int)v86);
      }
      v71 = *(__int64 (__fastcall **)(unsigned __int64, _QWORD, float *))(*(_QWORD *)v104 + 56LL);
      v119 = *(_DWORD *)(v42 + 40);
      v120 = *(_DWORD *)(v42 + 44);
      v121 = *(_DWORD *)(v42 + 48);
      v122 = *(_DWORD *)(v42 + 52);
      v72 = *(_DWORD *)(v42 + 260);
      v123[0] = (float)*(int *)(v42 + 56);
      v123[1] = (float)*(int *)(v42 + 60);
      v123[2] = (float)*(int *)(v42 + 64);
      v123[3] = (float)*(int *)(v42 + 68);
      LODWORD(v86) = v72;
      v73 = v71(v104, *(_QWORD *)(*(_QWORD *)(v42 + 88) + 16LL), v123);
      v4 = v73;
      if ( v73 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v73, 0x5A4u, 0LL);
        Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease((__int64 *)&v104);
        goto LABEL_78;
      }
      Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease((__int64 *)&v104);
    }
    else
    {
      v74 = *(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD, __int128 *))(*(_QWORD *)v89 + 32LL);
      v115 = *(_QWORD **)(v42 + 40);
      v116 = *(_DWORD *)(v42 + 48);
      v117 = *(_DWORD *)(v42 + 52);
      *(float *)&v110 = (float)*(int *)(v42 + 56);
      *((float *)&v110 + 1) = (float)*(int *)(v42 + 60);
      *((float *)&v110 + 2) = (float)*(int *)(v42 + 64);
      *((float *)&v110 + 3) = (float)*(int *)(v42 + 68);
      v86 = (CDWMDisplaySet **)&v115;
      v75 = v74(v89, *(_QWORD *)(*(_QWORD *)(v42 + 88) + 16LL), &v110);
      v4 = v75;
      if ( v75 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v75, 0x5ADu, 0LL);
        goto LABEL_78;
      }
    }
    v76 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, CCompositor *))(*(_QWORD *)v89 + 24LL))(
            v89,
            this[10]);
    v4 = v76;
    if ( v76 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v76, 0x5B0u, 0LL);
      goto LABEL_78;
    }
    if ( *(_BYTE *)(v42 + 292) )
    {
      v77 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v89 + 40LL))(v89);
      v4 = v77;
      if ( v77 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v77, 0x5B4u, 0LL);
        goto LABEL_78;
      }
    }
    CDWMDisplay::SetDcompTarget((CDWMDisplay *)v42, v89);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v89);
    v41 = v99[0];
LABEL_97:
    ++v40;
  }
  while ( v40 < v100 );
  LOBYTE(v1) = v92;
LABEL_99:
  *((_BYTE *)this + 28) = v1;
  if ( !v90 )
  {
    v83 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this[6] + 4) + 24LL))(
            *((_QWORD *)this[6] + 4),
            v7,
            1LL);
    v4 = v83;
    if ( v83 >= 0 )
    {
      goto LABEL_134;
    }
    v88 = 1501;
LABEL_138:
    v82 = v83;
    goto LABEL_139;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v96,
      0LL);
    SynchronizationObject = NtDCompositionCreateSynchronizationObject((__int64)&v96);
    if ( SynchronizationObject >= 0 )
    {
      v83 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this[6] + 4) + 552LL))(
              *((_QWORD *)this[6] + 4),
              v96);
      v4 = v83;
      if ( v83 < 0 )
      {
        v88 = 1491;
        goto LABEL_138;
      }
      v83 = CWindowList::SetCommitHandle(this[53], v96);
      v4 = v83;
      if ( v83 < 0 )
      {
        v88 = 1492;
        goto LABEL_138;
      }
      v83 = CWindowList::HandleScreenRotation(this[53]);
      v4 = v83;
      if ( v83 < 0 )
      {
        v88 = 1493;
        goto LABEL_138;
      }
      v84 = NtDCompositionCommitSynchronizationObject((__int64)v96);
      if ( v84 >= 0 )
      {
        goto LABEL_134;
      }
      SynchronizationObject = v84;
      v88 = 1496;
    }
    else
    {
      v88 = 1488;
    }
    v4 = SynchronizationObject | 0x10000000;
    v82 = v4;
LABEL_139:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v82, v88, 0LL);
    goto LABEL_140;
  }
  v91 = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v91,
    0LL);
  v78 = NtDCompositionCreateSynchronizationObject((__int64)&v91);
  if ( v78 < 0 )
  {
    v4 = v78 | 0x10000000;
    v87 = 1479;
    v79 = v4;
    goto LABEL_103;
  }
  v80 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this[6] + 4) + 552LL))(*((_QWORD *)this[6] + 4), v91);
  v4 = v80;
  if ( v80 < 0 )
  {
    v87 = 1482;
LABEL_121:
    v79 = v80;
LABEL_103:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v79, v87, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v91);
    goto LABEL_140;
  }
  v80 = CWindowList::SetCommitHandle(this[53], v91);
  v4 = v80;
  if ( v80 < 0 )
  {
    v87 = 1483;
    goto LABEL_121;
  }
  v80 = CWindowList::HandleScreenRotation(this[53]);
  v4 = v80;
  if ( v80 < 0 )
  {
    v87 = 1484;
    goto LABEL_121;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v91);
LABEL_134:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    v83 = CWindowList::OnDisplaySetChanged(this[53]);
    v4 = v83;
    if ( v83 < 0 )
    {
      v88 = 1507;
      goto LABEL_138;
    }
  }
LABEL_140:
  if ( (_BYTE)v95 )
  {
    CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v44, v45);
  }
LABEL_145:
  if ( v8 )
  {
    CDWMDisplaySet::Release(v8);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v96);
  DynArrayImpl<0>::~DynArrayImpl<0>(v99);
  return v4;
}
