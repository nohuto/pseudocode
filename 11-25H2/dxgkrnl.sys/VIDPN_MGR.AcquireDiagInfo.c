/*
 * XREFs of ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callers:
 *     ?DmmCollectBlackScreenDiagInfo@@YAJPEAX_K0@Z
 *     ?DmmCollectTdrDiagInfo@@YAJPEAU_TDR_RECOVERY_CONTEXT@@PEAX_K@Z
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?_SerializePinnedSourceCofuncPathsModalityFromSource@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@QEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?_SerializeVidPnSourceModeSet@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IQEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Initialize@?$AutoBuffer@E@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?MonitorSerializeMonitorPresentEvents@@YAJPEAXPEA_KPEAU_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION@@@Z
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?Serialize@DMMVIDEOPRESENTSOURCESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTTARGETSET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCommitVidPnRequests@COMMITVIDPNREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeModeChangeRequests@DISPMODECHANGEREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall VIDPN_MGR::AcquireDiagInfo(VIDPN_MGR *a1, void *a2, size_t a3, int a4, int *a5, size_t *a6)
{
  __int64 v6; // r14
  void *v8; // r13
  __int64 result; // rax
  size_t *v11; // r15
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  struct DXGADAPTER *v16; // rax
  int v17; // eax
  struct DXGADAPTER *v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  struct DXGADAPTER *v21; // rax
  int v22; // eax
  struct DXGADAPTER *v23; // rax
  int v24; // eax
  struct DXGADAPTER *v25; // rax
  int v26; // eax
  struct DXGADAPTER *v27; // rax
  int v28; // eax
  struct DXGADAPTER *v29; // rax
  __int64 v30; // rcx
  size_t v31; // rbx
  size_t v32; // r8
  _QWORD *v33; // rax
  int v34; // eax
  unsigned __int8 *v35; // rdx
  DXGDIAGNOSTICS *v36; // rcx
  unsigned __int64 v37; // rbx
  int v38; // eax
  struct DXGADAPTER *v39; // rax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v41; // rbx
  struct DXGADAPTER *v42; // rax
  int v43; // eax
  struct DXGADAPTER *v44; // rax
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  int *v46; // r13
  DMMVIDPN *v47; // rbx
  __int64 v48; // rdi
  struct DXGADAPTER *v49; // rax
  int v50; // eax
  __int64 v51; // r15
  struct DXGADAPTER *v52; // rax
  int v53; // eax
  struct DXGADAPTER *v54; // rax
  int v55; // eax
  struct DXGADAPTER *v56; // rax
  DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v58; // rax
  unsigned __int64 v59; // rbx
  struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *v60; // rdi
  struct DXGADAPTER *v61; // rax
  DXGADAPTER *v62; // rax
  int v63; // eax
  struct DXGADAPTER *v64; // rax
  DMMVIDPN *v65; // [rsp+58h] [rbp-49h] BYREF
  __int64 v66; // [rsp+60h] [rbp-41h] BYREF
  __int64 v67; // [rsp+68h] [rbp-39h] BYREF
  __int64 v68; // [rsp+70h] [rbp-31h] BYREF
  __int64 v69; // [rsp+78h] [rbp-29h] BYREF
  __int128 v70; // [rsp+80h] [rbp-21h]
  void **v71; // [rsp+90h] [rbp-11h]
  void *Src; // [rsp+98h] [rbp-9h]
  unsigned __int64 v73; // [rsp+A0h] [rbp-1h]
  __int64 v74; // [rsp+A8h] [rbp+7h]
  unsigned __int64 v75; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v76; // [rsp+B8h] [rbp+17h] BYREF
  void *v77; // [rsp+100h] [rbp+5Fh] BYREF

  v77 = a2;
  v6 = a4;
  v8 = a2;
  if ( a2 )
  {
    if ( a3 )
    {
      memset(a2, 0, a3);
      goto LABEL_7;
    }
LABEL_5:
    WdLogSingleEntry2(2LL, (__int64)a2, a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4786;
    return result;
  }
  if ( a3 )
  {
    goto LABEL_5;
  }
LABEL_7:
  v11 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  Src = 0LL;
  v69 = (__int64)&DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  v71 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  v73 = 0LL;
  v74 = 256LL;
  v70 = 0LL;
  if ( (int)v6 > 8 )
  {
    if ( (_DWORD)v6 == 9 )
    {
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 5061;
      }
      v75 = 0LL;
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(a1);
      v15 = (int)MonitorSerializeMonitorPresentEvents(ContainingAdapter, &v75, 0LL);
      if ( (int)(v15 + 0x80000000) >= 0 && (_DWORD)v15 != -1073741789 )
      {
        v58 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, (__int64)v58, v15);
        WdLogGlobalForLineNumber = 5081;
        goto LABEL_119;
      }
      v59 = v75;
      if ( !v75 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5086;
      }
      DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v69, v59);
      v60 = (struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *)Src;
      if ( !Src )
      {
        v61 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, v59, (__int64)v61);
        WdLogGlobalForLineNumber = 5097;
        LODWORD(v15) = -1073741801;
        goto LABEL_119;
      }
      v62 = VIDPN_MGR::GetContainingAdapter(a1);
      v63 = MonitorSerializeMonitorPresentEvents(v62, &v75, v60);
      v15 = v63;
      if ( v63 < 0 )
      {
        v64 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, (__int64)v64, v15);
        WdLogGlobalForLineNumber = 5112;
        goto LABEL_119;
      }
      goto LABEL_53;
    }
    if ( (_DWORD)v6 != 10 && (_DWORD)v6 != 11 )
    {
      if ( (_DWORD)v6 == 12 )
      {
        goto LABEL_87;
      }
      if ( (_DWORD)v6 == 13 )
      {
        if ( a5 )
        {
          WdLogSingleEntry0(1LL, 0LL);
          WdLogGlobalForLineNumber = 4833;
        }
        v38 = DMM::AutoBuffer<unsigned char>::Initialize(&v69, 2uLL, 0LL, POOL_FLAG_PAGED);
        v15 = v38;
        if ( v38 < 0 )
        {
          WdLogSingleEntry1(2LL, (__int64)&v69);
          WdLogGlobalForLineNumber = 4720;
          v39 = VIDPN_MGR::GetContainingAdapter(a1);
          WdLogSingleEntry2(2LL, (__int64)v39, v15);
          WdLogGlobalForLineNumber = 4842;
          goto LABEL_119;
        }
        *(_WORD *)Src = 28673;
        goto LABEL_53;
      }
      if ( (_DWORD)v6 != 14 )
      {
        goto LABEL_67;
      }
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 5231;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v68, (__int64)a1);
      LODWORD(v77) = 0x8000;
      v34 = DMM::AutoBuffer<unsigned char>::Initialize(&v69, 0x8000uLL, 0LL, POOL_FLAG_PAGED);
      LODWORD(v15) = v34;
      if ( v34 >= 0 )
      {
        v35 = (unsigned __int8 *)Src;
        if ( !Src )
        {
          WdLogSingleEntry0(1LL);
          v35 = (unsigned __int8 *)Src;
          WdLogGlobalForLineNumber = 5254;
        }
        v36 = (DXGDIAGNOSTICS *)*((_QWORD *)a1 + 70);
        if ( !v36 )
        {
          WdLogSingleEntry2(2LL, (__int64)v35, (__int64)a1);
          WdLogGlobalForLineNumber = 5260;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to obtain VIDPN_MGR Diagnosibility buffer; pDiagnosticsBuffer = 0x%I64x, this = 0x%I64x",
            (__int64)Src,
            (__int64)a1,
            0LL,
            0LL,
            0LL);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v68 + 40));
          LODWORD(v15) = -1073741436;
          goto LABEL_119;
        }
        LODWORD(v15) = DXGDIAGNOSTICS::ReadDiagnostics(v36, v35, (unsigned int *)&v77, -1);
        if ( (int)v15 >= 0 )
        {
          v37 = (unsigned int)v77;
          if ( (unsigned int)v77 > v73 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 118;
          }
          v73 = v37;
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v68 + 40));
          goto LABEL_53;
        }
        WdLogSingleEntry2(2LL, (__int64)Src, (__int64)a1);
        WdLogGlobalForLineNumber = 5272;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to read VIDPN_MGR diagnostics data; DiagInfoSerialization.get() = 0x%I64x, this = 0x%I64x",
          (__int64)Src,
          (__int64)a1,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        WdLogSingleEntry3(2LL, 0x8000LL, (__int64)a1, v34);
        WdLogGlobalForLineNumber = 5247;
      }
      v30 = v68;
LABEL_50:
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v30 + 40));
      goto LABEL_119;
    }
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v66, (__int64)a1);
    v65 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               a1,
                                               (__int64 *)&v65);
    LODWORD(v15) = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      WdLogSingleEntry1(7LL, ClientVidPnFromLastClientCommitedVidPn);
      WdLogGlobalForLineNumber = 5136;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v65, 0LL);
      v30 = v66;
      goto LABEL_50;
    }
    v46 = a5;
    v47 = v65;
    v48 = (unsigned int)*a5;
    if ( !DMMVIDPNTOPOLOGY::IsSourceInTopology((DMMVIDPN *)((char *)v65 + 96), *a5) )
    {
      v49 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry1(7LL, (__int64)v49);
      WdLogGlobalForLineNumber = 5152;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v65, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v66 + 40));
      LODWORD(v15) = -1071774919;
      goto LABEL_119;
    }
    v50 = VIDPN_MGR::UnpinPathModalityFromSource((ADAPTER_DISPLAY **)a1, (DMMVIDPN *)((char *)v47 + 96), v48);
    v51 = v50;
    if ( v50 < 0 )
    {
      v52 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry3(2LL, v48, (__int64)v52, v51);
      WdLogGlobalForLineNumber = 5164;
LABEL_100:
      auto_rc<DMMVIDPN>::reset((__int64 *)&v65, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v66 + 40));
      LODWORD(v15) = v51;
      goto LABEL_119;
    }
    if ( (_DWORD)v6 == 10 )
    {
      v55 = VIDPN_MGR::_SerializeVidPnSourceModeSet(a1, v47, v48, &v69);
      v51 = v55;
      if ( v55 < 0 )
      {
        v56 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v48, (__int64)v56, v51);
        WdLogGlobalForLineNumber = 5188;
        goto LABEL_100;
      }
    }
    else
    {
      v53 = VIDPN_MGR::_SerializePinnedSourceCofuncPathsModalityFromSource(
              a1,
              v47,
              v48,
              (struct _D3DKMDT_VIDPN_SOURCE_MODE *)(v46 + 1),
              &v69);
      v51 = v53;
      if ( v53 < 0 )
      {
        v54 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v48, (__int64)v54, v51);
        WdLogGlobalForLineNumber = 5213;
        goto LABEL_100;
      }
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)&v65, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v66 + 40));
    v8 = v77;
    goto LABEL_52;
  }
  switch ( (_DWORD)v6 )
  {
    case 8:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 5030;
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v76, (__int64)a1);
      v28 = DMMVIDPN::SerializeVidPns((__int64)a1 + 256, &v69);
      v15 = v28;
      if ( v28 < 0 )
      {
        v29 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, (__int64)a1 + 256, (__int64)v29, v15);
        v30 = v76;
        WdLogGlobalForLineNumber = 5049;
        goto LABEL_50;
      }
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v76 + 40));
LABEL_52:
      v11 = a6;
      goto LABEL_53;
    case 1:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4812;
      }
      v26 = VIDPN_MGR::AcquireDiagSummary(a1, &v69);
      v15 = v26;
      if ( v26 < 0 )
      {
        v27 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry2(2LL, (__int64)v27, v15);
        WdLogGlobalForLineNumber = 4821;
        goto LABEL_119;
      }
LABEL_53:
      v31 = v73;
      if ( v8 )
      {
        v32 = v73;
        if ( a3 < v73 )
        {
          v32 = a3;
        }
        memmove(v8, Src, v32);
      }
      if ( v11 )
      {
        *v11 = v31;
      }
      if ( v31 <= a3 )
      {
        LODWORD(v15) = 0;
      }
      else
      {
        v33 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13);
        LODWORD(v15) = -2147483643;
        v33[3] = a3;
        v33[4] = v6;
        v33[5] = v73;
        WdLogGlobalForLineNumber = 5309;
      }
      goto LABEL_119;
    case 2:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4854;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 14) + 72LL));
      v19 = *((_QWORD *)a1 + 14);
      v24 = DMMVIDEOPRESENTSOURCESET::Serialize(v19, &v69);
      v15 = v24;
      if ( v24 >= 0 )
      {
        goto LABEL_40;
      }
      v25 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry3(2LL, v19, (__int64)v25, v15);
      WdLogGlobalForLineNumber = 4870;
      goto LABEL_38;
    case 3:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4882;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
      v19 = *((_QWORD *)a1 + 15);
      v22 = DMMVIDEOPRESENTTARGETSET::Serialize((DMMVIDEOPRESENTTARGETSET *)v19, &v69);
      v15 = v22;
      if ( v22 >= 0 )
      {
        goto LABEL_40;
      }
      v23 = VIDPN_MGR::GetContainingAdapter(a1);
      WdLogSingleEntry3(2LL, v19, (__int64)v23, v15);
      WdLogGlobalForLineNumber = 4898;
LABEL_38:
      if ( v19 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v19 + 64));
      }
      goto LABEL_119;
    case 4:
LABEL_87:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4939;
      }
      v67 = 0LL;
      ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
      auto_rc<DMMVIDPN const>::reset(&v67, (__int64)ClientCommittedVidPnRef);
      v41 = v67;
      if ( !v67 )
      {
        v42 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry1(3LL, (__int64)v42);
        WdLogGlobalForLineNumber = 4949;
        auto_rc<DMMVIDPN const>::reset(&v67, 0LL);
        LODWORD(v15) = -1071774884;
        goto LABEL_119;
      }
      v43 = DMMVIDPN::Serialize(v67, (__int64)&v69);
      v15 = v43;
      if ( v43 < 0 )
      {
        v44 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v41, (__int64)v44, v15);
        WdLogGlobalForLineNumber = 4966;
        auto_rc<DMMVIDPN const>::reset(&v67, 0LL);
        goto LABEL_119;
      }
      auto_rc<DMMVIDPN const>::reset(&v67, 0LL);
      goto LABEL_53;
    case 5:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4910;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
      v19 = *((_QWORD *)a1 + 15);
      v20 = DMMVIDEOPRESENTTARGETSET::SerializeConnectedMonitors(v19, &v69);
      v15 = v20;
      if ( v20 < 0 )
      {
        v21 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, v19, (__int64)v21, v15);
        WdLogGlobalForLineNumber = 4926;
        goto LABEL_38;
      }
LABEL_40:
      if ( v19 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v19 + 64));
      }
      goto LABEL_53;
    case 6:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 4978;
      }
      v17 = VIDPN_MGR::COMMITVIDPNREQUEST::SerializeCommitVidPnRequests((__int64)a1 + 192, &v69);
      v15 = v17;
      if ( v17 < 0 )
      {
        v18 = VIDPN_MGR::GetContainingAdapter(a1);
        WdLogSingleEntry3(2LL, (__int64)a1 + 192, (__int64)v18, v15);
        WdLogGlobalForLineNumber = 4992;
        goto LABEL_119;
      }
      goto LABEL_52;
  }
  if ( (_DWORD)v6 != 7 )
  {
LABEL_67:
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 5285;
    LODWORD(v15) = -1073741811;
    goto LABEL_119;
  }
  if ( a5 )
  {
    WdLogSingleEntry0((unsigned int)(v6 - 6), 0LL);
    WdLogGlobalForLineNumber = 5004;
  }
  v12 = VIDPN_MGR::DISPMODECHANGEREQUEST::SerializeModeChangeRequests((__int64)a1 + 328, &v69);
  v15 = v12;
  if ( v12 >= 0 )
  {
    goto LABEL_52;
  }
  v16 = VIDPN_MGR::GetContainingAdapter(a1);
  WdLogSingleEntry3(2LL, (__int64)a1 + 328, (__int64)v16, v15);
  WdLogGlobalForLineNumber = 5018;
LABEL_119:
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v69);
  return (unsigned int)v15;
}
