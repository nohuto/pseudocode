/*
 * XREFs of BmlGetNextBestTargetMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlPinNextBestTargetMode
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGET@@@@QEBAPEAVDMMVIDPNTARGET@@I@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     BmlCompareTargetModes
 *     BmlDetermineBoostMultiplier
 *     BmlDoesTargetModeObeyConstraint
 */

__int64 __fastcall BmlGetNextBestTargetMode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        DMMVIDPNTARGETMODESET *a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        D3DDDI_RATIONAL *a8,
        _DWORD *a9)
{
  __int64 v10; // rbp
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r14
  _QWORD *v21; // rbp
  struct DMMVIDPNTARGETMODE *NextMode; // rbp
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // rdx
  int v31; // ebp
  bool refreshed; // al
  const struct _D3DDDI_RATIONAL *v33; // rdx
  D3DDDI_RATIONAL PresentationVSync; // rax
  char v35; // r8
  __int64 v36; // rsi
  D3DDDI_RATIONAL v37; // rax
  unsigned int v38; // r9d
  __int64 v39; // rcx
  UINT v40; // edx
  struct DXGADAPTER *ContainingAdapter; // rax
  D3DDDI_RATIONAL v44; // [rsp+90h] [rbp+28h]
  char v45; // [rsp+98h] [rbp+30h]

  v10 = a3;
  v13 = WdLogNewEntry5_WdTrace(a1, a2);
  v14 = 1;
  *(_QWORD *)(v13 + 24) = a4;
  *(_QWORD *)(v13 + 32) = a6;
  WdLogGlobalForLineNumber = 2718;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2721;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2722;
  }
  v15 = a5;
  if ( !*(_QWORD *)(a5 + 144) )
  {
    WdLogSingleEntry2(1LL, a5, v10);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 2727;
    return result;
  }
  v17 = 0xFFFFFFFFLL;
  v18 = 0LL;
  *a7 = -1;
  if ( a6 != -1 )
  {
    v18 = IndexedSet<DMMVIDPNTARGET>::FindById((__int64)a4 + 24, a6);
    if ( !v18 )
    {
      WdLogNewEntry5_WdTrace(v17, v15);
      result = 3223192337LL;
      WdLogGlobalForLineNumber = 2744;
      return result;
    }
  }
  v19 = 0LL;
  v20 = 120 * v10;
  v45 = 0;
  *(_DWORD *)(v20 + a1 + 100) = 0;
  *(_DWORD *)(v20 + a1 + 104) = 0;
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    WdLogNewEntry5_WdTrace(v17, v15);
    WdLogGlobalForLineNumber = 2765;
    v45 = 1;
  }
  v21 = (_QWORD *)*((_QWORD *)a4 + 6);
  if ( v21 != (_QWORD *)((char *)a4 + 48) )
  {
    NextMode = (struct DMMVIDPNTARGETMODE *)(v21 - 1);
    if ( NextMode )
    {
      do
      {
        v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v17, v15);
        v23[3] = *((_DWORD *)NextMode + 6) + ((*((_DWORD *)NextMode + 30) & 0x1F8u) << 13);
        v23[4] = *((unsigned int *)NextMode + 21);
        v23[5] = *((unsigned int *)NextMode + 22);
        v24 = *((unsigned int *)NextMode + 23);
        v23[6] = v24;
        v23[7] = *((unsigned int *)NextMode + 24);
        WdLogGlobalForLineNumber = 2778;
        v25 = WdLogNewEntry5_WdTrace(v24, v23);
        v27 = *((unsigned int *)NextMode + 32);
        *(_QWORD *)(v25 + 24) = v27;
        ++*(_DWORD *)(v20 + a1 + 100);
        WdLogGlobalForLineNumber = 2780;
        if ( NextMode == (struct DMMVIDPNTARGETMODE *)v18 || !BmlDoesTargetModeObeyConstraint(a1, a3, (__int64)NextMode) )
        {
          WdLogNewEntry5_WdTrace(v27, v26);
          WdLogGlobalForLineNumber = 2788;
        }
        else
        {
          ++*(_DWORD *)(v20 + a1 + 104);
          if ( (unsigned int)BmlCompareTargetModes(a1, a2, a3, (__int64)NextMode, v19, v45) == 1
            && (!v18 || (unsigned int)BmlCompareTargetModes(a1, a2, a3, (__int64)NextMode, v18, v45) == -1) )
          {
            WdLogNewEntry5_WdTrace(v29, v28);
            WdLogGlobalForLineNumber = 2817;
            v19 = (__int64)NextMode;
          }
        }
        NextMode = DMMVIDPNTARGETMODESET::GetNextMode(a4, NextMode);
      }
      while ( NextMode );
      if ( v19 )
      {
        v30 = *(_DWORD **)(v20 + a1 + 16);
        *a7 = *(_DWORD *)(v19 + 24);
        if ( (*v30 & 0x1000000) == 0 )
        {
          PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v19 + 72));
          *a9 = 1;
          if ( (v35 & 1) != 0 )
          {
            v36 = v19;
            *a8 = PresentationVSync;
            if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19)
              && (unsigned int)BmlDetermineBoostMultiplier(v19, (unsigned int *)&qword_14016A3E0) )
            {
              v37 = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v19 + 72));
              v39 = qword_14016A3E0;
              v44.Numerator = v37.Numerator;
              v40 = v38 * v37.Denominator;
              if ( v38 > 1 && __PAIR64__(v40, v37.Numerator) == qword_14016A3E0 )
              {
                v44.Denominator = v38 * v37.Denominator;
                *a8 = v44;
                *a9 = v38;
              }
              else if ( v37.Numerator * (unsigned __int64)(unsigned int)dword_14016A3DC < (unsigned int)dword_14016A3D8
                                                                                        * (unsigned __int64)(v40 + v37.Denominator) )
              {
                if ( v38 > 1 )
                {
                  if ( v37.Numerator * (unsigned __int64)HIDWORD(qword_14016A3D0) < (unsigned int)qword_14016A3D0
                                                                                  * (unsigned __int64)v40
                    || __PAIR64__(v40, v37.Numerator) == qword_14016A3D0 )
                  {
                    *a9 = v38;
                    v44.Denominator = v38 * v37.Denominator;
                    *a8 = v44;
                  }
                  else
                  {
                    *a9 = v38;
                    *a8 = (D3DDDI_RATIONAL)v39;
                  }
                }
              }
              else
              {
                v44.Denominator = v40 + v37.Denominator;
                *a8 = v44;
                *a9 = v38 + 1;
              }
            }
            goto LABEL_48;
          }
          *a8 = PresentationVSync;
LABEL_47:
          v36 = v19;
LABEL_48:
          ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(a2 + 48));
          DxgkLogCodePointPacket(
            0x21u,
            a3,
            *(_DWORD *)(v36 + 84),
            *(_DWORD *)(v36 + 88),
            *(_QWORD *)((char *)ContainingAdapter + 412));
          return 0LL;
        }
        v31 = v30[60];
        if ( v31 == -1 )
        {
          v31 = BmlDetermineBoostMultiplier(v19, v30 + 56);
        }
        if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19) )
        {
          refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                        (DMMVIDPNTARGETMODE *)v19,
                        (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)(v20 + a1 + 16) + 224LL));
          v33 = (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)(v20 + a1 + 16) + 224LL);
          if ( refreshed )
          {
            v14 = v31;
            *a8 = *v33;
LABEL_32:
            *a9 = v14;
            goto LABEL_47;
          }
          if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19, v33) )
          {
            *a8 = *(D3DDDI_RATIONAL *)(*(_QWORD *)(v20 + a1 + 16) + 224LL);
            goto LABEL_32;
          }
        }
        *a8 = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v19 + 72));
        goto LABEL_32;
      }
    }
  }
  WdLogNewEntry5_WdTrace(v17, v15);
  result = 3223192326LL;
  WdLogGlobalForLineNumber = 2974;
  return result;
}
