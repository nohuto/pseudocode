/*
 * XREFs of ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??$_Emplace_reallocate@PEBVCVisual@@@?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@AEAAPEAPEBVCVisual@@QEAPEBV2@$$QEAPEBV2@@Z
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 *     ?CreateCandidate@CDirectFlipInfo@@SAXAEBV1@PEAPEAV1@@Z
 *     ?DelayCursorUpdateForMPO@COverlayContext@@AEBA_NXZ
 *     ?DisableHardwareXORCursorForMPO@COverlayContext@@AEBA_NXZ
 *     ?EnsureIndependentFlipState@COverlayContext@@AEAAJPEAVOverlayPlaneInfo@1@_N@Z
 *     ?GetEffectiveDirectFlipMode@COverlayContext@@QEBA?AW4Enum@DirectFlipMode@@XZ
 *     ?GetLastIndependentFlipState@CGlobalCompositionSurfaceInfo@@UEBA?AW4IndependentFlipState@@XZ
 *     ?GetTargetId@CDDisplayRenderTarget@@UEBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?GetTargetId@CDDisplayRenderTarget@@WEI@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?GetTargetId@CLegacyRenderTarget@@WEI@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?IsDFlipOnMPO@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEquivalent@CDirectFlipInfo@@QEAA_NAEBV1@@Z
 *     ?IsHomogeneous@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsIndependentFlip@CDirectFlipInfo@@QEBA_NXZ
 *     ?IsIndependentFlip@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsIndependentFlipNotify@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?reset@?$shared_ptr@VCRegion@@@std@@QEAAXXZ
 *     ?Reset@CDirectFlipInfo@@QEAAXXZ
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SuppressCursorDirty@COverlayContext@@AEBA_NXZ
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

char __fastcall COverlayContext::ApplyConfiguration(COverlayContext *this, char a2, __int64 a3)
{
  __int64 v3; // r13
  char v5; // r15
  CDDisplayRenderTarget *v6; // rcx
  __int64 (*v7)(void); // rax
  const struct tagCOMPOSITION_TARGET_ID *TargetId; // rax
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // r12
  __int128 *v12; // rsi
  char v13; // r12
  char v14; // r14
  __int64 v15; // rax
  __int64 v16; // rcx
  COverlayContext::OverlayPlaneInfo *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rsi
  unsigned int v20; // r14d
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rbp
  __int64 v26; // r13
  __int64 v27; // rcx
  __int64 (*v28)(void); // rax
  int LastIndependentFlipState; // eax
  __int64 v30; // rcx
  int v31; // r15d
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // bl
  CGlobalCompositionSurfaceInfo *v35; // rcx
  bool (__fastcall *v36)(CGlobalCompositionSurfaceInfo *); // rax
  char IsHomogeneous; // al
  _QWORD *v38; // r14
  __int64 v39; // rcx
  CMILMatrix *v40; // r9
  void (__fastcall *v41)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // r10
  void (__fastcall *v42)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64); // rdx
  CGlobalCompositionSurfaceInfo *v43; // rcx
  bool (__fastcall *v44)(CGlobalCompositionSurfaceInfo *); // rax
  char v45; // al
  CGlobalCompositionSurfaceInfo *v46; // rcx
  bool (__fastcall *v47)(CGlobalCompositionSurfaceInfo *); // rax
  char IsIndependentFlipNotify; // al
  _BYTE *v49; // rdx
  _QWORD *v50; // r8
  __int64 v51; // rbx
  int v52; // r14d
  __int64 v53; // r8
  __int64 v54; // rdx
  void (__fastcall *v55)(__int64, _QWORD *); // rax
  __int128 v56; // xmm0
  CDirectFlipInfo *v57; // rcx
  __int64 v58; // rcx
  void (__fastcall ***v59)(_QWORD, GUID *, _QWORD *); // rbx
  int v60; // eax
  int v61; // eax
  _QWORD *v62; // rcx
  __int64 v63; // rax
  int v64; // r9d
  bool v65; // al
  __int64 v66; // rax
  __int64 v67; // rcx
  _BYTE *v68; // rdx
  int v70; // [rsp+20h] [rbp-88h]
  __int64 v72; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v73[3]; // [rsp+50h] [rbp-58h] BYREF

  v72 = a3;
  v3 = a3;
  v5 = 0;
  if ( *((_BYTE *)this + 19088) && (!*((_BYTE *)this + 19208) || *((_BYTE *)this + 19209) != *((_BYTE *)this + 19089)) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 48LL))(*(_QWORD *)this + 8LL);
    v63 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 256LL))(*(_QWORD *)this);
    if ( *(_BYTE *)(v63 + 290) )
    {
      *(_BYTE *)(v63 + 291) = 1;
    }
  }
  v6 = (CDDisplayRenderTarget *)(*(_QWORD *)this + 8LL);
  v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 32LL);
  if ( (char *)v7 == (char *)CDDisplayRenderTarget::GetTargetId )
  {
    TargetId = CDDisplayRenderTarget::GetTargetId((__int64)v6);
  }
  else if ( (char *)v7 == (char *)CLegacyRenderTarget::GetTargetId )
  {
    TargetId = CLegacyRenderTarget::GetTargetId((__int64)v6);
  }
  else if ( (char *)v7 == (char *)CDDisplayRenderTarget::GetTargetId )
  {
    TargetId = CDDisplayRenderTarget::GetTargetId(v6);
  }
  else
  {
    TargetId = (const struct tagCOMPOSITION_TARGET_ID *)v7();
  }
  v9 = *((_QWORD *)this + 1585);
  v10 = (__int64)TargetId;
  v11 = *((_QWORD *)this + 1586);
  v12 = (__int128 *)(v9 + 244);
  while ( v9 != v11 )
  {
    v38 = (_QWORD *)((char *)v12 - 228);
    if ( !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(v12) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v38 + 216LL))(*v38);
    }
    if ( *((_DWORD *)v12 + 8) )
    {
      v52 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v38 + 320LL))(*v38);
      if ( *((_DWORD *)v12 + 8) != v52 )
      {
        v53 = *(_QWORD *)this;
        v54 = 0LL;
        v55 = *(void (__fastcall **)(__int64, _QWORD *))(**(_QWORD **)this + 296LL);
        do
        {
          *((float *)v73 + v54) = (float)*((int *)v12 + v54 + 4);
          ++v54;
        }
        while ( v54 < 4 );
        v55(v53, v73);
        v56 = *v12;
        *((_DWORD *)v12 + 8) = v52;
        v12[1] = v56;
      }
    }
    v39 = *(_QWORD *)((char *)v12 - 228);
    v42 = CGlobalCompositionSurfaceInfo::SetCompositionMode;
    v40 = (CMILMatrix *)((char *)v12 + 36);
    v41 = *(void (__fastcall **)(__int64, unsigned __int8, unsigned int, CMILMatrix *, int, __int64))(*(_QWORD *)v39 + 224LL);
    LOBYTE(v42) = 1;
    v70 = *((_DWORD *)v12 - 34);
    if ( v41 == CGlobalCompositionSurfaceInfo::SetCompositionMode )
    {
      CGlobalCompositionSurfaceInfo::SetCompositionMode(v39, 1u, 1u, v40, v70, v10);
    }
    else
    {
      v41(v39, (unsigned __int8)v42, 1u, v40, v70, v10);
    }
    if ( !*((_BYTE *)v12 + 123) )
    {
      v43 = *(CGlobalCompositionSurfaceInfo **)((char *)v12 - 228);
      v44 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v43 + 360LL);
      v45 = v44 == CGlobalCompositionSurfaceInfo::IsIndependentFlip
          ? CGlobalCompositionSurfaceInfo::IsIndependentFlip(v43)
          : ((__int64 (*)(void))v44)();
      if ( !v45
        || ((v46 = *(CGlobalCompositionSurfaceInfo **)((char *)v12 - 228),
             v47 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v46 + 368LL),
             v47 != CGlobalCompositionSurfaceInfo::IsIndependentFlipNotify)
          ? (IsIndependentFlipNotify = ((__int64 (*)(void))v47)())
          : (IsIndependentFlipNotify = CGlobalCompositionSurfaceInfo::IsIndependentFlipNotify(v46)),
            IsIndependentFlipNotify) )
      {
        v49 = *(_BYTE **)(v3 + 8);
        v50 = (_QWORD *)((char *)v12 - 236);
        if ( v49 == *(_BYTE **)(v3 + 16) )
        {
          std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
            (const void **)v3,
            v49,
            v50);
        }
        else
        {
          *(_QWORD *)v49 = *v50;
          *(_QWORD *)(v3 + 8) += 8LL;
        }
      }
    }
    v9 += 392LL;
    v12 = (__int128 *)((char *)v12 + 392);
  }
  v13 = 0;
  if ( *((int *)this + 4858) <= 0 )
  {
    v14 = 0;
    goto LABEL_10;
  }
  v57 = (CDirectFlipInfo *)*((_QWORD *)this + 2437);
  v5 = 1;
  if ( v57 && CDirectFlipInfo::IsEquivalent(v57, (COverlayContext *)((char *)this + 19384)) )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2425) + 136LL))(*((_QWORD *)this + 2425)) )
    {
LABEL_72:
      v5 = 0;
      goto LABEL_10;
    }
  }
  if ( *((_QWORD *)this + 1586) != *((_QWORD *)this + 1585)
    || *((_DWORD *)this + 4804)
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2425) + 176LL))(*((_QWORD *)this + 2425)) )
  {
    goto LABEL_72;
  }
  v58 = *((_QWORD *)this + 2425);
  v73[0] = 0LL;
  v59 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 48LL))(v58);
  if ( v59 )
  {
    if ( v73[0] )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v73[0] + 16LL))(v73[0]);
    }
    (**v59)(v59, &GUID_302508ed_c63d_40f8_af07_af5881d2df95, v73);
  }
  if ( v73[0] && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v73[0] + 24LL))(v73[0]) )
  {
    v5 = 0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
    {
      goto LABEL_87;
    }
    v64 = 0;
    goto LABEL_132;
  }
  if ( *((int *)this + 4859) >= 3 )
  {
    if ( v14 && !(unsigned __int8)CDirectFlipInfo::IsIndependentFlip(*((CDirectFlipInfo **)this + 2437)) )
    {
      goto LABEL_85;
    }
    if ( *((_BYTE *)this + 19570) )
    {
      v5 = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
      {
        goto LABEL_87;
      }
      v64 = 2;
      goto LABEL_132;
    }
  }
  if ( !v14 )
  {
    goto LABEL_87;
  }
LABEL_85:
  if ( !CDirectFlipInfo::RenderingRealizationChanged(*((CDirectFlipInfo **)this + 2437)) )
  {
    v60 = *((_DWORD *)this + 4859);
    if ( v60 >= 3 && v60 != 4 )
    {
      v5 = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        v64 = 1;
LABEL_132:
        McTemplateU0xq_EventWriteTransfer(
          *(unsigned int *)(*((_QWORD *)this + 2425) + 40LL),
          &EVTDESC_ADVANCED_DIRECTFLIP_CANCEL,
          *(unsigned int *)(*((_QWORD *)this + 2425) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*((_QWORD *)this + 2425) + 40LL)) << 32),
          v64);
      }
    }
  }
LABEL_87:
  if ( v73[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v73[0] + 16LL))(v73[0]);
  }
LABEL_10:
  v15 = *((_QWORD *)this + 2437);
  if ( v15 && (*(_DWORD *)(v15 + 48) != 3 || !a2 && (!v5 || !v14)) )
  {
    COverlayContext::ClearDirectFlip(this);
  }
  if ( !*((_QWORD *)this + 2437) && v5 )
  {
    CDirectFlipInfo::CreateCandidate((COverlayContext *)((char *)this + 19384), (struct CDirectFlipInfo **)this + 2437);
    if ( *(int *)(*((_QWORD *)this + 2437) + 52LL) >= 3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 48LL))(*(_QWORD *)this + 8LL);
    }
    LOBYTE(v24) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*((_QWORD *)this + 2437) + 16LL) + 496LL))(
      *(_QWORD *)(*((_QWORD *)this + 2437) + 16LL),
      1LL,
      v24);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v66 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 24LL))(
              *(_QWORD *)this + 8LL,
              v73);
      McTemplateU0xq_EventWriteTransfer(v67, &EVTDESC_ETWGUID_DIRECTFLIP_TRANSITIONEVENT, *(unsigned int *)(v66 + 8), 1);
    }
  }
  v16 = *((_QWORD *)this + 2437);
  if ( v16 )
  {
    if ( v5 )
    {
      v61 = *((_DWORD *)this + 4859);
      *(_DWORD *)(v16 + 52) = v61;
      v62 = (_QWORD *)(v16 + 32);
      if ( v61 >= 3 )
      {
        std::shared_ptr<CRegion>::operator=(v62, (_QWORD *)this + 2427);
      }
      else
      {
        std::shared_ptr<CRegion>::reset(v62);
      }
    }
    if ( *(int *)(*((_QWORD *)this + 2437) + 52LL) >= 3 && !a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 48LL))(*(_QWORD *)this + 8LL);
    }
    if ( (int)CDirectFlipInfo::Activate(*((CDirectFlipInfo **)this + 2437)) >= 0 )
    {
      if ( CDirectFlipInfo::RenderingRealizationChanged(*((CDirectFlipInfo **)this + 2437))
        && (unsigned int)COverlayContext::GetEffectiveDirectFlipMode((__int64)this) == 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 48LL))(*(_QWORD *)this + 8LL);
      }
    }
    else
    {
      COverlayContext::ClearDirectFlip(this);
    }
  }
  else
  {
    v17 = (COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1585);
    v18 = *((_QWORD *)this + 1586) - (_QWORD)v17;
    LODWORD(v73[0]) = 1;
    v19 = 0x7D6343EB1A1F58D1LL * (v18 >> 3);
    if ( !*((_BYTE *)this + 19088) && (_DWORD)v19 == 1 && COverlayContext::OverlayPlaneInfo::IsDFlipOnMPO(v17) )
    {
      LODWORD(v73[0]) = 0;
      v20 = 0;
      goto LABEL_24;
    }
    v20 = 0;
    if ( (_DWORD)v19 )
    {
LABEL_24:
      v25 = 0LL;
      v26 = 0LL;
      while ( 1 )
      {
        v27 = *(_QWORD *)(*((_QWORD *)this + 1585) + v25 + 16);
        v28 = *(__int64 (**)(void))(*(_QWORD *)v27 + 376LL);
        if ( (char *)v28 == (char *)CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState )
        {
          LastIndependentFlipState = CGlobalCompositionSurfaceInfo::GetLastIndependentFlipState(v27);
        }
        else
        {
          LastIndependentFlipState = v28();
        }
        v30 = *((_QWORD *)this + 1585);
        v31 = LastIndependentFlipState;
        v32 = v30;
        v33 = v30 + v25;
        v34 = *(_BYTE *)(v30 + v25 + 365);
        if ( *(_DWORD *)(v30 + v25 + 376) != v20 + LODWORD(v73[0])
          || *(_BYTE *)(v33 + 367) && (LastIndependentFlipState < 3 || !*(_BYTE *)(v33 + 368)) )
        {
          v13 = 1;
        }
        if ( v34 )
        {
          if ( v13
            || LastIndependentFlipState == -1
            || !*((_BYTE *)this + 19573)
            || ((v35 = *(CGlobalCompositionSurfaceInfo **)(v30 + v25 + 16),
                 v36 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v35 + 120LL),
                 v36 != CGlobalCompositionSurfaceInfo::IsHomogeneous)
              ? (IsHomogeneous = ((__int64 (__fastcall *)(CGlobalCompositionSurfaceInfo *, bool (__fastcall *)(CGlobalCompositionSurfaceInfo *), __int64))v36)(
                                   v35,
                                   CGlobalCompositionSurfaceInfo::IsHomogeneous,
                                   v32))
              : (IsHomogeneous = CGlobalCompositionSurfaceInfo::IsHomogeneous(v35)),
                !IsHomogeneous || CCommonRegistryData::m_fDisableIndependentFlip) )
          {
            v34 = 0;
          }
        }
        COverlayContext::EnsureIndependentFlipState(
          this,
          (struct COverlayContext::OverlayPlaneInfo *)(v26 + *((_QWORD *)this + 1585)),
          v34);
        if ( v13 )
        {
          v13 = 0;
        }
        else
        {
          v13 = 0;
          if ( v34 && v31 >= 3 )
          {
            goto LABEL_41;
          }
          v51 = *((_QWORD *)this + 1585);
          if ( *(_DWORD *)(v51 + v25 + 384) == (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v51 + v25 + 16)
                                                                                      + 320LL))(*(_QWORD *)(v51 + v25 + 16)) )
          {
            goto LABEL_41;
          }
        }
        *(_BYTE *)(*((_QWORD *)this + 1585) + v25 + 370) = 1;
LABEL_41:
        ++v20;
        v26 += 392LL;
        v25 += 392LL;
        if ( v20 >= (unsigned int)v19 )
        {
          v3 = v72;
          break;
        }
      }
    }
  }
  CDirectFlipInfo::Reset((COverlayContext *)((char *)this + 19384));
  LOBYTE(v23) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                  v21,
                  v22);
  if ( (_BYTE)v23 && *((_QWORD *)this + 2403) )
  {
    if ( COverlayContext::DelayCursorUpdateForMPO((CCursorVisual **)this) )
    {
      v65 = COverlayContext::DisableHardwareXORCursorForMPO(this);
      COverlayContext::UpdateHardwareCursor(this, !v65);
    }
    LOBYTE(v23) = COverlayContext::SuppressCursorDirty((const struct D2D_RECT_F *)this);
    if ( (_BYTE)v23 )
    {
      v68 = *(_BYTE **)(v3 + 8);
      v23 = *((_QWORD *)this + 2403);
      v72 = v23;
      if ( v68 == *(_BYTE **)(v3 + 16) )
      {
        LOBYTE(v23) = (unsigned __int8)std::vector<CVisual const *>::_Emplace_reallocate<CVisual const *>(v3, v68, &v72);
      }
      else
      {
        *(_QWORD *)v68 = v23;
        *(_QWORD *)(v3 + 8) += 8LL;
      }
    }
  }
  return v23;
}
