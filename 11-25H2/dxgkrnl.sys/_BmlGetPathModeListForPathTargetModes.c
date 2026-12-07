/*
 * XREFs of _BmlGetPathModeListForPathTargetModes
 * Callers:
 *     _BmlGetPathModeListForPath
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AddMode@CCD_MODE_RESULT_SET@@QEAAJAEBUD3DKMT_PATHMODALITY_MODE_RESULT@@@Z
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 *     BmlDoesTargetModeObeyConstraint
 *     BmlPinPathContentRotation
 *     BmlPinPathContentScaling
 *     BmlUnPinPartialPathModalityOnPath
 *     memset
 */

__int64 __fastcall BmlGetPathModeListForPathTargetModes(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        CCD_MODE_RESULT_SET *a5)
{
  int refreshed; // r14d
  __int64 v6; // r12
  __int64 v8; // r15
  __int64 v10; // rdi
  __int64 result; // rax
  struct DMMVIDPNTARGETMODESET *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct DMMVIDPNTARGETMODE *v18; // rax
  struct DMMVIDPNTARGETMODESET *v19; // r15
  struct DMMVIDPNTARGETMODE *NextMode; // r15
  _QWORD *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdx
  char v29; // si
  int v30; // ecx
  DMMVIDPNSOURCEMODE *v31; // r14
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  D3DDDI_RATIONAL v38; // r8
  __int64 i; // r12
  int v40; // esi
  unsigned __int64 v41; // [rsp+20h] [rbp-B1h] BYREF
  struct DMMVIDPNTARGETMODE *v42; // [rsp+28h] [rbp-A9h]
  __int64 v43; // [rsp+30h] [rbp-A1h]
  VIDPN_MGR *v44; // [rsp+38h] [rbp-99h]
  __int64 v45; // [rsp+40h] [rbp-91h]
  DMMVIDPNSOURCEMODE *v46; // [rsp+48h] [rbp-89h]
  struct _D3DDDI_RATIONAL PresentationVSync; // [rsp+50h] [rbp-81h] BYREF
  struct DMMVIDPNTARGETMODESET *v48; // [rsp+58h] [rbp-79h] BYREF
  struct DMMVIDPNTARGETMODESET *v49; // [rsp+60h] [rbp-71h] BYREF
  _OWORD v50[11]; // [rsp+70h] [rbp-61h] BYREF
  char v51; // [rsp+130h] [rbp+5Fh]
  void *v54; // [rsp+148h] [rbp+77h] BYREF

  refreshed = 0;
  v6 = a3;
  v8 = 120LL * a3;
  v44 = *(VIDPN_MGR **)(a2 + 48);
  v43 = v8;
  if ( !v44 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6583;
  }
  v49 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v10 = (__int64)v49;
  if ( !v49 )
  {
    WdLogSingleEntry1(2LL, v6);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 6588;
    return result;
  }
  v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
  v48 = v12;
  v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13);
  v15[3] = v12;
  v15[4] = *(unsigned __int16 *)(v8 + a1 + 68);
  v17 = *(unsigned __int16 *)(v8 + a1 + 70);
  v15[5] = v17;
  WdLogGlobalForLineNumber = 6594;
  if ( !v12 )
  {
    refreshed = -1071774967;
LABEL_47:
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v48, 0LL);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v49, 0LL);
    return (unsigned int)refreshed;
  }
  if ( *((struct DMMVIDPNTARGETMODESET **)v12 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v12 + 48) )
  {
    goto LABEL_47;
  }
  if ( !*(_QWORD *)(v10 + 144) )
  {
    WdLogSingleEntry2(1LL, v10, v6);
    WdLogGlobalForLineNumber = 6610;
    refreshed = -1071774968;
    goto LABEL_47;
  }
  v51 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    WdLogNewEntry5_WdTrace(v17, v16);
    WdLogGlobalForLineNumber = 6621;
    v51 = 1;
  }
  v46 = *(DMMVIDPNSOURCEMODE **)(v10 + 144);
  v18 = (struct DMMVIDPNTARGETMODE *)*((_QWORD *)v12 + 18);
  v41 = 0LL;
  v54 = 0LL;
  v42 = v18;
  v19 = (struct DMMVIDPNTARGETMODESET *)*((_QWORD *)v12 + 6);
  if ( v19 == (struct DMMVIDPNTARGETMODESET *)((char *)v12 + 48) )
  {
    NextMode = 0LL;
  }
  else
  {
    NextMode = (struct DMMVIDPNTARGETMODESET *)((char *)v19 - 8);
  }
  while ( 1 )
  {
    if ( !NextMode )
    {
      goto LABEL_46;
    }
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v17, v16);
    v23 = v43;
    v21[3] = *((_DWORD *)NextMode + 6) + ((*((_DWORD *)NextMode + 30) & 0x1F8u) << 13);
    v21[4] = *((unsigned int *)NextMode + 21);
    v24 = *((unsigned int *)NextMode + 22);
    v21[5] = v24;
    v21[6] = *((unsigned int *)NextMode + 23);
    v21[7] = *((unsigned int *)NextMode + 24);
    v25 = *(_QWORD *)(v23 + a1 + 16);
    ++*(_DWORD *)(v23 + a1 + 100);
    v45 = v25;
    WdLogGlobalForLineNumber = 6635;
    if ( v42 && v42 != NextMode || (LOBYTE(v22) = v51, !BmlDoesTargetModeObeyConstraint(a1, v6, (__int64)NextMode, v22)) )
    {
      WdLogNewEntry5_WdTrace(v24, v21);
      WdLogGlobalForLineNumber = 6644;
      goto LABEL_44;
    }
    ++*(_DWORD *)(v23 + a1 + 104);
    v26 = *((unsigned int *)NextMode + 6);
    if ( v42 )
    {
      refreshed = 0;
    }
    else
    {
      refreshed = VIDPN_MGR::PinVidPnTargetMode(v44, v12, v26, 1);
      if ( refreshed < 0 )
      {
        refreshed = 0;
        goto LABEL_42;
      }
    }
    v27 = WdLogNewEntry5_WdTrace(v24, v21);
    v28 = v45;
    *(_QWORD *)(v27 + 24) = v26;
    LODWORD(v27) = *(_DWORD *)(v28 + 8);
    WdLogGlobalForLineNumber = 6663;
    if ( (v27 & 0x1000000) != 0 )
    {
      v29 = 1;
      v30 = *(_DWORD *)(v28 + 240);
      *((_QWORD *)NextMode + 19) = *(_QWORD *)(v28 + 224);
      *((_DWORD *)NextMode + 40) = v30;
    }
    else
    {
      v29 = 0;
    }
    if ( (int)BmlPinPathContentScaling(a1, a2, v6) >= 0 && (int)BmlPinPathContentRotation(a1, a2, v6) >= 0 )
    {
      memset(v50, 0, 0x70uLL);
      v31 = v46;
      GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v46);
      v33 = *(_OWORD *)&GraphicsInfo->PrimSurfSize.cx;
      v34 = *(_OWORD *)&GraphicsInfo->Stride;
      *((_QWORD *)&v50[5] + 1) = *((_QWORD *)NextMode + 19);
      *(_QWORD *)&v50[6] = *((_QWORD *)NextMode + 18);
      LODWORD(GraphicsInfo) = *((_DWORD *)NextMode + 32);
      *(_OWORD *)((char *)&v50[3] + 8) = v33;
      HIDWORD(v50[6]) = (_DWORD)GraphicsInfo;
      v35 = *(_OWORD *)((char *)NextMode + 72);
      LODWORD(GraphicsInfo) = *((_DWORD *)v31 + 18);
      *(_OWORD *)((char *)&v50[4] + 8) = v34;
      v36 = *(_OWORD *)((char *)NextMode + 88);
      v50[0] = v35;
      v37 = *(_OWORD *)((char *)NextMode + 104);
      v50[1] = v36;
      BYTE8(v50[6]) = (unsigned int)((_DWORD)GraphicsInfo - 3) <= 1;
      *(_QWORD *)&v36 = *((_QWORD *)NextMode + 15);
      v50[2] = v37;
      *(_QWORD *)&v50[3] = v36;
      refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v50);
      if ( refreshed < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 6691;
        goto LABEL_46;
      }
      if ( !v29 && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode) )
      {
        if ( !v41 )
        {
          refreshed = BmlBuildVirtualRefreshRateListFromTargetModeSet(v12, &v41, &v54);
          if ( refreshed < 0 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 6712;
LABEL_46:
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v54);
            goto LABEL_47;
          }
        }
        if ( v54 )
        {
          PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)NextMode + 72));
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= v41 )
            {
              LOWORD(v6) = a3;
              goto LABEL_42;
            }
            if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
                    &PresentationVSync,
                    (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)&v38 + 8 * i),
                    0)
              && DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(NextMode, (const struct _D3DDDI_RATIONAL *)v54 + i) )
            {
              *((_QWORD *)&v50[5] + 1) = *((_QWORD *)v54 + i);
              refreshed = CCD_MODE_RESULT_SET::AddMode(a5, (const struct D3DKMT_PATHMODALITY_MODE_RESULT *)v50);
              if ( refreshed < 0 )
              {
                break;
              }
            }
            v38 = (D3DDDI_RATIONAL)v54;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 6731;
          goto LABEL_46;
        }
      }
    }
LABEL_42:
    v40 = BmlUnPinPartialPathModalityOnPath(a1, a2, (unsigned __int16)v6);
    if ( v40 < 0 )
    {
      break;
    }
    if ( v42 )
    {
      goto LABEL_46;
    }
LABEL_44:
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(v12, NextMode);
  }
  WdLogSingleEntry3(3LL, a1, (unsigned __int16)v6, a2);
  WdLogGlobalForLineNumber = 6769;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v54);
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v12 + 88));
  ReferenceCounted::Release((ReferenceCounted *)(v10 + 88));
  return (unsigned int)v40;
}
