/*
 * XREFs of ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callers:
 *     ?CreateModeList@ADAPTER_DISPLAY@@QEAAJEPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callees:
 *     ??1MODE_UNION_LIST@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     ?DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource@@YAJPEAXPEAI_KPEAUD3DKMDT_HVIDPN__@@1@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsCrossAdapterView@SESSION_VIEW@@QEBAEXZ
 *     ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 *     __security_check_cookie
 *     _CombineModeList
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     DxgkQueryMonitorTypeLockHeld
 *     McTemplateK0xxqqqqqqqqx_EtwWriteTransfer
 */

__int64 __fastcall GetActiveVidPnBasedDisplayModeList(
        DXGADAPTER *a1,
        char a2,
        struct _D3DKMT_GETDISPLAYMODELIST *a3,
        struct _D3DKMT_GETDISPLAYMODELIST *a4)
{
  DXGADAPTER *v5; // rsi
  struct DXGGLOBAL *Global; // rdi
  ULONG v7; // ebx
  ULONG v8; // eax
  unsigned int v9; // edx
  __int64 VidPnSourceId; // rdi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r14
  const struct _DXGDMM_INTERFACE *v15; // rbx
  int v16; // eax
  void (__fastcall *v17)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *); // r13
  struct D3DKMDT_HVIDPN__ *v18; // r14
  bool v19; // r12
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdi
  ADAPTER_DISPLAY *v23; // rcx
  unsigned __int64 v24; // rbx
  struct SESSION_VIEW *SessionViewOwner; // rax
  SESSION_VIEW *v26; // r11
  __int64 v27; // r11
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r13
  char v29; // r12
  __int64 v30; // rax
  __int64 v31; // rcx
  bool v32; // r12
  char v33; // r13
  int v34; // eax
  __int64 v35; // rbx
  int v36; // eax
  __int64 v37; // r12
  unsigned int v38; // ebx
  bool v39; // zf
  void **p_pModeList; // r9
  unsigned int *p_ModeCount; // rax
  __int64 v42; // r15
  unsigned int *v43; // r12
  unsigned int v44; // r14d
  __int64 v45; // rcx
  __int64 v46; // r15
  __int64 v47; // r13
  __int64 v48; // r13
  int v49; // r13d
  int v50; // r12d
  int v51; // r15d
  int v52; // r14d
  unsigned int v53; // esi
  int v54; // edi
  __int64 v55; // rbx
  struct DXGGLOBAL *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 hAdapter; // [rsp+28h] [rbp-D8h]
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v61; // [rsp+28h] [rbp-D8h]
  unsigned int v62[2]; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v63[8]; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v64[8]; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v65[8]; // [rsp+48h] [rbp-B8h]
  unsigned __int64 *v66; // [rsp+50h] [rbp-B0h]
  unsigned int *v67; // [rsp+58h] [rbp-A8h]
  __int64 v68; // [rsp+60h] [rbp-A0h]
  bool v69; // [rsp+70h] [rbp-90h]
  _BYTE v70[15]; // [rsp+71h] [rbp-8Fh] BYREF
  ULONG v71; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v72; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v73; // [rsp+90h] [rbp-70h] BYREF
  void (__fastcall *v74)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *); // [rsp+98h] [rbp-68h]
  struct _D3DKMT_GETDISPLAYMODELIST *v75; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v76; // [rsp+A8h] [rbp-58h] BYREF
  ULONG UserTime; // [rsp+B0h] [rbp-50h] BYREF
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v78; // [rsp+B8h] [rbp-48h] BYREF
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v79; // [rsp+C0h] [rbp-40h] BYREF
  void *v80; // [rsp+C8h] [rbp-38h] BYREF
  struct D3DKMDT_HVIDPN__ *v81; // [rsp+D0h] [rbp-30h] BYREF
  const struct _DXGDMM_INTERFACE *v82; // [rsp+D8h] [rbp-28h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST *v83; // [rsp+E0h] [rbp-20h]
  struct _DXGDMM_INTERFACE *v84; // [rsp+F0h] [rbp-10h]
  DXGADAPTER *v85; // [rsp+F8h] [rbp-8h]
  DXGADAPTER *v86; // [rsp+100h] [rbp+0h] BYREF
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v87; // [rsp+108h] [rbp+8h]
  int v88; // [rsp+10Ch] [rbp+Ch]
  char v89; // [rsp+110h] [rbp+10h]
  __int128 v90; // [rsp+118h] [rbp+18h] BYREF
  __int64 v91; // [rsp+128h] [rbp+28h]
  int v92; // [rsp+130h] [rbp+30h]
  char v93; // [rsp+134h] [rbp+34h]
  __int64 v94; // [rsp+138h] [rbp+38h]
  _QWORD v95[5]; // [rsp+140h] [rbp+40h] BYREF
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v96; // [rsp+168h] [rbp+68h]
  bool v97; // [rsp+16Ch] [rbp+6Ch]
  char v98; // [rsp+16Dh] [rbp+6Dh]
  int v99; // [rsp+170h] [rbp+70h]
  int v100; // [rsp+174h] [rbp+74h]
  char v101; // [rsp+178h] [rbp+78h]
  __int128 v102; // [rsp+180h] [rbp+80h] BYREF
  __int64 v103; // [rsp+190h] [rbp+90h]
  int v104; // [rsp+198h] [rbp+98h]
  char v105; // [rsp+19Ch] [rbp+9Ch]
  __int64 v106; // [rsp+1A0h] [rbp+A0h]
  __int128 v107; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v108; // [rsp+1B8h] [rbp+B8h]
  int v109; // [rsp+1C0h] [rbp+C0h]
  char v110; // [rsp+1C4h] [rbp+C4h]
  __int64 v111; // [rsp+1C8h] [rbp+C8h]
  unsigned int v112[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v113[16]; // [rsp+210h] [rbp+110h] BYREF

  v75 = a4;
  v83 = a3;
  v5 = a1;
  v70[1] = a2;
  v85 = a1;
  UserTime = 0;
  Global = DXGGLOBAL::GetGlobal();
  v71 = 0;
  v7 = KeQueryRuntimeThread(KeGetCurrentThread(), &UserTime);
  v8 = KeQueryRuntimeThread(KeGetCurrentThread(), &v71);
  v9 = v8 - v7;
  if ( v7 > v8 )
  {
    v9 = v8 - v7 - 1;
  }
  _InterlockedAdd64((volatile signed __int64 *)Global + 17, v9);
  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 20);
  VidPnSourceId = a3->VidPnSourceId;
  v82 = 0LL;
  v12 = DxgkQueryDmmInterface(v5, v11, &v82);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry4(2LL, v12, a3->hAdapter, (__int64)v5, (unsigned int)VidPnSourceId);
    hAdapter = a3->hAdapter;
    WdLogGlobalForLineNumber = 4965;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x QueryDxgDmmInterface failed hAdapter=0x%I64x pAdapter=0x%I64x VidPnSourceId=0x%I64x",
      v13,
      hAdapter,
      (__int64)v5,
      (unsigned int)VidPnSourceId,
      0LL);
    return (unsigned int)v13;
  }
  v15 = v82;
  v72 = 0LL;
  v81 = 0LL;
  v84 = v82;
  v16 = (*((__int64 (__fastcall **)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ **, struct _DXGDMM_VIDPN_INTERFACE **))v82 + 6))(
          v5,
          &v81,
          &v72);
  v13 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v5, v16);
    WdLogGlobalForLineNumber = 4985;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
      (__int64)v5,
      v13,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v13;
  }
  v17 = (void (__fastcall *)(DXGADAPTER *, struct D3DKMDT_HVIDPN__ *))*((_QWORD *)v15 + 8);
  v18 = v81;
  v74 = v17;
  v19 = v81 != 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v69 = v81 != 0LL;
  v20 = (*(__int64 (__fastcall **)(struct D3DKMDT_HVIDPN__ *, struct D3DKMDT_HVIDPNTOPOLOGY__ **, struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE **))v72)(
          v81,
          &v78,
          &v79);
  *(_DWORD *)&v70[7] = v20;
  if ( v20 < 0 )
  {
    v21 = VidPnSourceId;
    v22 = v20;
    WdLogSingleEntry5(2LL, v20, (__int64)v18, (__int64)v5, v21, (__int64)v72);
    WdLogGlobalForLineNumber = 5008;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x pfnGetTopology failed hVidPn=0x%I64x pAdapter=0x%I64x VidPnSrcId=%0x%I64x pDmmVidPnInterface=0x%I64x",
      v22,
      (__int64)v18,
      (__int64)v5,
      v21,
      (__int64)v72);
    if ( v19 )
    {
      v17(v5, v18);
    }
    return *(unsigned int *)&v70[7];
  }
  v23 = (ADAPTER_DISPLAY *)*((_QWORD *)v5 + 396);
  v24 = 0LL;
  v70[2] = 0;
  v76 = 0LL;
  SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(v23, VidPnSourceId);
  if ( !SessionViewOwner
    || *((_DWORD *)SessionViewOwner + 10) <= 1u
    || SESSION_VIEW::IsCrossAdapterView(SessionViewOwner)
    || v70[1] )
  {
    goto LABEL_39;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v26);
  if ( PrimaryDisplaySource != (struct DISPLAY_SOURCE *)(*(_QWORD *)(*((_QWORD *)v5 + 396) + 128LL)
                                                       + 4024 * VidPnSourceId) )
  {
    goto LABEL_38;
  }
  v29 = 0;
  *(_QWORD *)&v70[7] = v27 + 48;
  do
  {
    v30 = *((_QWORD *)PrimaryDisplaySource + 1);
    v70[0] = 0;
    if ( *(DXGADAPTER **)(v30 + 16) != v5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5044;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplaySource->GetAdapter() == pAdapter",
        5044LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)DxgkQueryMonitorTypeLockHeld(
                v5,
                *((_DWORD *)PrimaryDisplaySource + 268),
                0LL,
                0LL,
                0LL,
                v70,
                0LL,
                0LL,
                0LL,
                0LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5059;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5059LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( v24 )
    {
      if ( v29 != v70[0] )
      {
        goto LABEL_29;
      }
      if ( v24 >= *(unsigned int *)(*((_QWORD *)v5 + 396) + 96LL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5070;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NumPathsFromSource < pAdapter->GetDisplayCore()->GetNumVidPnSources()",
          5070LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v112[v24++] = *((_DWORD *)PrimaryDisplaySource + 4);
    }
    else
    {
      v24 = 1LL;
      v29 = v70[0];
      v113[0] = *((_DWORD *)PrimaryDisplaySource + 268);
      v112[0] = *((_DWORD *)PrimaryDisplaySource + 4);
    }
    v76 = v24;
LABEL_29:
    v31 = *((_QWORD *)PrimaryDisplaySource + 7);
    PrimaryDisplaySource = 0LL;
    if ( v31 != *(_QWORD *)&v70[7] )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v31 - 56);
    }
  }
  while ( PrimaryDisplaySource );
  v32 = v69;
  if ( v24 > 1 )
  {
    v33 = 1;
    v34 = DmmConvertDWMCloneToUnpinnedHardwareCloneOnSource(v5, v112, v24, v18, v113);
    if ( v34 < 0 )
    {
      v35 = v34;
      WdLogSingleEntry4(2LL, VidPnSourceId, (__int64)v5, v34, -1071775483LL);
      WdLogGlobalForLineNumber = 5101;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to convert DWM clone to hardware clone from source 0x%I64x of adapter 0x%I64x (status = 0x%I64x), returni"
         "ng 0x%I64x to rety the cross adapter clone way.",
        VidPnSourceId,
        (__int64)v5,
        v35,
        -1071775483LL,
        0LL);
      if ( v69 )
      {
        v74(v5, v18);
      }
      return 3223191813LL;
    }
LABEL_51:
    v39 = *((_QWORD *)v5 + 397) == 0LL;
    v95[2] = v72;
    v95[3] = v78;
    v95[4] = v79;
    v96 = v83->VidPnSourceId;
    v103 = 0LL;
    v108 = 0LL;
    v95[0] = v5;
    v95[1] = v18;
    v97 = v39;
    v98 = 1;
    v99 = -1;
    v100 = 0;
    v101 = 0;
    v104 = 0;
    v105 = 1;
    v106 = 0LL;
    v109 = 0;
    v110 = 1;
    v111 = 0LL;
    v102 = 0LL;
    v107 = 0LL;
    if ( v75 )
    {
      p_pModeList = (void **)&v75->pModeList;
      p_ModeCount = &v75->ModeCount;
    }
    else
    {
      p_pModeList = 0LL;
      p_ModeCount = 0LL;
    }
    *(_QWORD *)&v70[7] = &v83->ModeCount;
    v75 = (struct _D3DKMT_GETDISPLAYMODELIST *)&v83->pModeList;
    v42 = (int)OBTAIN_MODES_ON_SOURCE::operator()(
                 (OBTAIN_MODES_ON_SOURCE *)v95,
                 &v83->pModeList,
                 &v83->ModeCount,
                 p_pModeList,
                 p_ModeCount);
    MODE_UNION_LIST::~MODE_UNION_LIST((void **)&v107);
    MODE_UNION_LIST::~MODE_UNION_LIST((void **)&v102);
    if ( (int)v42 >= 0 )
    {
      v43 = *(unsigned int **)&v70[7];
      if ( v33 )
      {
        v44 = 0;
        if ( v24 )
        {
          v45 = 0LL;
          do
          {
            v46 = v113[v45];
            v80 = 0LL;
            v73 = 0;
            v86 = v5;
            v87 = v83->VidPnSourceId;
            v92 = 0;
            v94 = 0LL;
            v91 = 0LL;
            v88 = v46;
            v89 = 1;
            v90 = 0LL;
            v93 = 1;
            v47 = (int)OBTAIN_PREFERRED_MODES_ON_PATH::operator()(
                         (__int64)&v86,
                         (struct _D3DKMT_DISPLAYMODE **)&v80,
                         &v73);
            MODE_UNION_LIST::~MODE_UNION_LIST((void **)&v90);
            if ( (int)v47 >= 0 )
            {
              if ( v80 )
              {
                v48 = (int)CombineModeList(v43, (__int64)v75, v73, (__int64)v80, 0);
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v80);
                if ( (int)v48 < 0 )
                {
                  WdLogSingleEntry4(3LL, VidPnSourceId, v46, (__int64)v5, v48);
                  WdLogGlobalForLineNumber = 5314;
                }
              }
            }
            else
            {
              WdLogSingleEntry4(3LL, VidPnSourceId, (unsigned int)v46, (__int64)v5, v47);
              WdLogGlobalForLineNumber = 5253;
            }
            v45 = ++v44;
          }
          while ( v44 < v24 );
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)DXGGLOBAL::GetGlobal() + 8, *v43);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 8) != 0 )
      {
        v75 = (struct _D3DKMT_GETDISPLAYMODELIST *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 17);
        *(_DWORD *)&v70[7] = *((_DWORD *)DXGGLOBAL::GetGlobal() + 33);
        v71 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 32);
        v49 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 29);
        v50 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 28);
        v51 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 25);
        v52 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 24);
        v53 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 23);
        v54 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 20);
        v55 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 9);
        v56 = DXGGLOBAL::GetGlobal();
        LODWORD(v68) = *(_DWORD *)&v70[7];
        LODWORD(v67) = v71;
        LODWORD(v66) = v49;
        *(_DWORD *)v65 = v50;
        *(_DWORD *)v64 = v51;
        *(_DWORD *)v63 = v52;
        v62[0] = v53;
        LODWORD(v61) = v54;
        McTemplateK0xxqqqqqqqqx_EtwWriteTransfer(
          v58,
          v57,
          v59,
          *((_QWORD *)v56 + 8),
          v55,
          v61,
          *(_QWORD *)v62,
          *(_QWORD *)v63,
          *(_QWORD *)v64,
          *(_QWORD *)v65,
          v66,
          v67,
          v68,
          v75);
        v5 = v85;
      }
      if ( v69 )
      {
        v74(v5, v81);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry5(3LL, v42, (__int64)v18, (__int64)v5, VidPnSourceId, v24);
      WdLogGlobalForLineNumber = 5168;
      if ( v32 )
      {
        v74(v5, v18);
      }
      return (unsigned int)v42;
    }
  }
  v70[2] = 0;
LABEL_38:
  v17 = v74;
LABEL_39:
  *(__m128i *)v112 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *(_OWORD *)&v112[4] = *(_OWORD *)v112;
  *(_OWORD *)&v112[8] = *(_OWORD *)v112;
  *(_OWORD *)&v112[12] = *(_OWORD *)v112;
  v36 = PrepareUnpinnedPathsFromSource(
          v84,
          (unsigned __int64)v5,
          v18,
          v72,
          v78,
          v79,
          VidPnSourceId,
          1u,
          1u,
          1,
          &v76,
          (__m128i *)v112,
          0LL);
  v37 = v36;
  v38 = -1071774925;
  if ( v36 == -1071774925 )
  {
    WdLogSingleEntry2(7LL, VidPnSourceId, (__int64)v5);
    WdLogGlobalForLineNumber = 5130;
LABEL_41:
    if ( v69 )
    {
      v17(v5, v18);
    }
    return v38;
  }
  v38 = -1071774886;
  if ( v36 == -1071774886 )
  {
    WdLogSingleEntry2(7LL, VidPnSourceId, (__int64)v5);
    WdLogGlobalForLineNumber = 5137;
    goto LABEL_41;
  }
  if ( v36 >= 0 )
  {
    v24 = v76;
    v32 = v69;
    v33 = v70[2];
    goto LABEL_51;
  }
  WdLogSingleEntry3(2LL, VidPnSourceId, (__int64)v5, v36);
  WdLogGlobalForLineNumber = 5144;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to ensure unpinned paths from source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
    VidPnSourceId,
    (__int64)v5,
    v37,
    0LL,
    0LL);
  if ( v69 )
  {
    v17(v5, v18);
  }
  return (unsigned int)v37;
}
