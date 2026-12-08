/*
 * XREFs of ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DetermineDefaultTopology@@YA?AW4MultiScreenDefaultShellTopology@@IE@Z
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkIsPortraitFirstTarget@@YAEU_LUID@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetLaptopSpecialCaseFlags@@YAIAEBVCCD_TOPOLOGY@@AEBU_LUID@@IW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@AEBUMONITORSCOUNT_CALLBACK_CONTEXT@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetUnusedVidpnSourceId@@YAIPEAVCCD_TOPOLOGY@@AEBU_LUID@@@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsValidCloneConfiguration@@YAEPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RemovePathByTarget@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryMonitorTypeLockHeld
 */

__int64 __fastcall HandleMonitorArrival(
        __int64 a1,
        const struct _LUID *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v7; // rdi
  __int64 v9; // rbx
  __int64 result; // rax
  int v11; // eax
  LONG *p_HighPart; // r12
  __int64 v13; // r13
  __int64 v14; // rbx
  struct CCD_BTL *v15; // rax
  int v16; // eax
  __int64 v17; // rdi
  unsigned int v18; // ebx
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v20; // rax
  DXGADAPTER *v21; // rdi
  int v22; // ebx
  int v23; // edi
  __int64 v24; // rdi
  int v25; // ebx
  unsigned int v26; // edx
  __int64 v27; // rdi
  unsigned int i; // ebx
  unsigned __int16 v29; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  int v31; // eax
  __int64 v32; // r12
  int v33; // ebx
  char v34; // r13
  int v35; // eax
  __int64 v36; // r12
  int v37; // eax
  __int64 v38; // rdi
  unsigned int v39; // r9d
  unsigned int v40; // r8d
  unsigned int v41; // edx
  char v42; // bl
  unsigned int v43; // ebx
  struct _LUID *v44; // rax
  __int64 v45; // r8
  char IsPortraitFirstTarget; // al
  __int16 v47; // r12
  unsigned __int16 v48; // cx
  int v49; // eax
  __int64 v50; // rdi
  unsigned int j; // ebx
  __int64 v52; // rdi
  unsigned __int16 v53; // ax
  __int16 v54; // di
  unsigned __int16 v55; // di
  int v56; // eax
  __int64 v57; // r12
  __int64 v58; // rbx
  char v59; // al
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v60; // rax
  __int64 v61; // rdx
  _OWORD *v62; // rcx
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int64 v72; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v73; // rcx
  __int64 v74; // rdx
  _OWORD *v75; // rax
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int64 v85; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v86; // rdi
  bool v87; // zf
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v88; // rax
  __int64 v89; // rcx
  int v90; // eax
  __int64 v91; // rdi
  int v92; // eax
  __int64 v93; // r12
  int v94; // eax
  __int64 v95; // rdi
  int v96; // eax
  __int64 v97; // r12
  struct CCD_BTL *v98; // rax
  int v99; // eax
  __int64 v100; // rsi
  __int64 v101; // rbx
  __int64 v102; // rdi
  struct MONITORSCOUNT_CALLBACK_CONTEXT *v103; // [rsp+20h] [rbp-E0h]
  __int64 v104; // [rsp+28h] [rbp-D8h]
  __int64 v105; // [rsp+28h] [rbp-D8h]
  __int64 v106; // [rsp+28h] [rbp-D8h]
  __int64 HighPart; // [rsp+28h] [rbp-D8h]
  __int64 v108; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  __int64 v110; // [rsp+30h] [rbp-D0h]
  __int64 v111; // [rsp+30h] [rbp-D0h]
  __int64 v112; // [rsp+30h] [rbp-D0h]
  __int64 v113; // [rsp+30h] [rbp-D0h]
  __int16 v114; // [rsp+50h] [rbp-B0h]
  _BYTE v115[5]; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v116; // [rsp+57h] [rbp-A9h]
  char v117; // [rsp+59h] [rbp-A7h]
  unsigned int v118; // [rsp+5Ch] [rbp-A4h]
  int v119; // [rsp+60h] [rbp-A0h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v120; // [rsp+64h] [rbp-9Ch]
  int UnusedVidpnSourceId; // [rsp+68h] [rbp-98h]
  int v122; // [rsp+6Ch] [rbp-94h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v123; // [rsp+70h] [rbp-90h] BYREF
  int LaptopSpecialCaseFlags; // [rsp+74h] [rbp-8Ch]
  int v125; // [rsp+78h] [rbp-88h]
  _DWORD v126[3]; // [rsp+7Ch] [rbp-84h] BYREF
  __int128 v127; // [rsp+88h] [rbp-78h]
  __int64 v128; // [rsp+98h] [rbp-68h]
  __int16 v129; // [rsp+A0h] [rbp-60h]
  __int128 v130; // [rsp+A8h] [rbp-58h]
  __int64 v131; // [rsp+B8h] [rbp-48h]
  __int64 v132; // [rsp+C0h] [rbp-40h]
  char v133; // [rsp+C8h] [rbp-38h]
  int v134; // [rsp+CCh] [rbp-34h]
  int v135; // [rsp+D0h] [rbp-30h]
  __int64 v136; // [rsp+D4h] [rbp-2Ch]
  __int64 v137; // [rsp+E0h] [rbp-20h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v138; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v139; // [rsp+F8h] [rbp-8h] BYREF
  int v140; // [rsp+100h] [rbp+0h] BYREF
  __int128 v141; // [rsp+108h] [rbp+8h]
  __int64 v142; // [rsp+118h] [rbp+18h]
  __int16 v143; // [rsp+120h] [rbp+20h]
  __int128 v144; // [rsp+128h] [rbp+28h]
  __int64 v145; // [rsp+138h] [rbp+38h]
  struct D3DKMT_GETPATHSMODALITY *v146; // [rsp+140h] [rbp+40h]
  char v147; // [rsp+148h] [rbp+48h]
  int v148; // [rsp+14Ch] [rbp+4Ch]
  int v149; // [rsp+150h] [rbp+50h]
  __int64 v150; // [rsp+154h] [rbp+54h]
  __int64 v151; // [rsp+160h] [rbp+60h]
  void *v152[14]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v153[304]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v154[144]; // [rsp+310h] [rbp+210h] BYREF

  v7 = a4;
  v9 = a3;
  v119 = a4;
  v118 = a3;
  v138 = a6;
  if ( a5 == 4 )
  {
    *(_BYTE *)(a1 + 26) = 0;
    return 0LL;
  }
  v11 = DisplayConfigHandleMonitorInvalidation(3LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, a6);
  p_HighPart = &a2->HighPart;
  v13 = v9;
  if ( v11 < 0 )
  {
    v14 = v11;
    WdLogSingleEntry5(2LL, v11, *p_HighPart, a2->LowPart, v13, v7);
    LowPart = a2->LowPart;
    v104 = *p_HighPart;
    WdLogGlobalForLineNumber = 3562;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to invalidate path-persistence invariance. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingT"
       "argetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v14,
      v104,
      LowPart,
      v13,
      v7);
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    v126[1] = 0;
    v127 = 0LL;
    v128 = 0LL;
    v130 = 0LL;
    v129 = 0;
    v131 = 0LL;
    v132 = 0LL;
    v133 = 1;
    v134 = 0;
    v135 = 1;
    v136 = 0LL;
    v137 = 0LL;
    CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v126[1], 8LL);
    v15 = CCD_BTL::Global();
    v16 = CCD_TOPOLOGY::CopyRenewScope((void **)&v126[1], (struct CCD_BTL *)((char *)v15 + 8));
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry5(2LL, v16, *p_HighPart, a2->LowPart, v13, v119);
      v110 = a2->LowPart;
      v105 = *p_HighPart;
      WdLogGlobalForLineNumber = 3587;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to get copy of most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_IncomingTarge"
         "tId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
        v17,
        v105,
        v110,
        v13,
        v119);
      DxgkLogCodePointPacket(0x3Eu, 0, v17, 0, (__int64)*a2);
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
LABEL_9:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v126[1]);
      return 0LL;
    }
    v18 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 470);
    if ( v18 > 1 )
    {
      WdLogSingleEntry0(3LL);
      v103 = (struct MONITORSCOUNT_CALLBACK_CONTEXT *)*a2;
      WdLogGlobalForLineNumber = 3615;
      DxgkLogCodePointPacket(0x52u, v18, 1u, 0, (__int64)v103);
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
      goto LABEL_9;
    }
    if ( !v132 || !*(_WORD *)(v132 + 20) )
    {
      DxgkLogCodePointPacket(0x3Eu, 1u, 0, 0, (__int64)*a2);
      *(_BYTE *)(a1 + 26) = 1;
      goto LABEL_9;
    }
    v139 = 0LL;
    UnusedVidpnSourceId = 0;
    v122 = 0;
    v120 = D3DKMDT_VOT_HD15;
    v123 = D3DKMDT_VOT_HD15;
    v125 = 0;
    v126[0] = 0;
    *(_DWORD *)v115 = 256;
    v116 = 1;
    v117 = 0;
    v114 = 0;
    v115[4] = 0;
    Global = DXGGLOBAL::GetGlobal();
    v20 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a2, &v139);
    v21 = v20;
    if ( v20 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v154, v20, 0LL);
      v22 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v154, 0LL);
      DXGADAPTER::ReleaseReference(v21);
      if ( v22 >= 0 )
      {
        v22 = DxgkQueryMonitorTypeLockHeld(
                v21,
                v13,
                (enum _DMM_VIDPN_MONITOR_TYPE *)&v122,
                &v123,
                v126,
                v115,
                &v115[1],
                &v115[2],
                &v115[3],
                &v115[4]);
        v23 = v122;
        v120 = v123;
        v125 = v126[0];
        LOBYTE(v116) = v115[1];
        HIBYTE(v116) = v115[0];
        v117 = v115[2];
        v114 = *(_WORD *)&v115[3];
      }
      else
      {
        v23 = UnusedVidpnSourceId;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v154);
      if ( v22 >= 0 )
      {
LABEL_21:
        LaptopSpecialCaseFlags = GetLaptopSpecialCaseFlags(
                                   (const struct CCD_TOPOLOGY *)&v126[1],
                                   a2,
                                   v13,
                                   v120,
                                   (const struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1);
        v25 = LaptopSpecialCaseFlags;
        if ( LaptopSpecialCaseFlags )
        {
          if ( LaptopSpecialCaseFlags == 1 )
          {
            *(_BYTE *)(a1 + 27) = 1;
          }
          else if ( LaptopSpecialCaseFlags == 8 )
          {
            *(_BYTE *)(a1 + 28) = 1;
          }
          else
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3696;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Invalid laptop special case flags!",
              3696LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        v140 = 0;
        v141 = 0LL;
        v142 = 0LL;
        v144 = 0LL;
        v143 = 0;
        v145 = 0LL;
        v146 = 0LL;
        v147 = 1;
        v148 = 0;
        v149 = 1;
        v150 = 0LL;
        v151 = 0LL;
        CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v140, 8LL);
        if ( v25 && v23 == 1 )
        {
          v26 = v25 | 0x86;
        }
        else
        {
          v26 = 143;
        }
        LODWORD(v27) = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v140, v26, 0LL);
        if ( (int)v27 >= 0 )
        {
          if ( v125 == 15 )
          {
            for ( i = 0; ; ++i )
            {
              v29 = v146 ? *((_WORD *)v146 + 10) : 0;
              if ( i >= v29 )
              {
                break;
              }
              PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v140, i);
              if ( *((_DWORD *)PathDescriptor + 7) == (_DWORD)v13
                && *((_DWORD *)PathDescriptor + 4) == a2->LowPart
                && *((_DWORD *)PathDescriptor + 5) == *p_HighPart )
              {
                goto LABEL_43;
              }
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3746;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Miracast monitor was not active in CCD database so adding as new monitor",
              3746LL,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v27) = -1073741823;
          }
LABEL_43:
          if ( IsValidCloneConfiguration(v146) )
          {
            if ( (int)v27 >= 0 )
            {
              v31 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v140, 0LL);
              v27 = v31;
              if ( v31 < 0 )
              {
                v32 = v119;
                WdLogSingleEntry5(2LL, v31, a2->HighPart, a2->LowPart, v13, v119);
                v112 = a2->LowPart;
                HighPart = a2->HighPart;
                WdLogGlobalForLineNumber = 3774;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to persist most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_Incomin"
                   "gTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
                  v27,
                  HighPart,
                  v112,
                  v13,
                  v32);
                DxgkLogCodePointPacket(0x3Eu, 2u, v27, 0, (__int64)*a2);
              }
              *(_DWORD *)(a1 + 32) |= 0x40u;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3756;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"The persisted topology requires cross-adapter clone support however it does not support Virtual Mode. Ther"
               "efore the new monitor will be added in extend mode.",
              3756LL,
              0LL,
              0LL,
              0LL,
              0LL);
            LODWORD(v27) = -1073741823;
          }
        }
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v140);
        if ( (int)v27 >= 0 )
        {
          WdLogSingleEntry5(4LL, a2->HighPart, a2->LowPart, (unsigned int)v13, v119, a5);
          WdLogGlobalForLineNumber = 3795;
LABEL_136:
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v126[1]);
          goto LABEL_137;
        }
        if ( (_DWORD)v27 == -1073741266 )
        {
          *(_BYTE *)(a1 + 26) = 1;
          *(_BYTE *)(a1 + 31) = 1;
          goto LABEL_136;
        }
        v33 = v13;
        WdLogSingleEntry5(4LL, (int)v27, a2->HighPart, a2->LowPart, (unsigned int)v13, v119);
        v34 = 1;
        WdLogGlobalForLineNumber = 3804;
        if ( v138 )
        {
          *((_BYTE *)v138 + 45) = 1;
        }
        *(_BYTE *)(a1 + 26) = 1;
        *(_BYTE *)(a1 + 31) = 1;
        CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v152, 8LL, 0);
        v35 = CCD_TOPOLOGY::CopyInheritScope(v152, (const struct CCD_TOPOLOGY *)&v126[1]);
        v36 = v35;
        if ( v35 < 0 )
        {
          WdLogSingleEntry2(2LL, v35, (__int64)&v126[1]);
          WdLogGlobalForLineNumber = 3825;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to create copy of io_pNewTopologySet - will keep current topology. (NtStatus = 0x%I64x, io_pNewTopolo"
             "gySet = 0x%I64x)",
            v36,
            (__int64)&v126[1],
            0LL,
            0LL,
            0LL);
          v37 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v126[1], 0LL);
          v38 = v37;
          if ( v37 < 0 )
          {
            WdLogSingleEntry2(2LL, v37, (__int64)&v126[1]);
            WdLogGlobalForLineNumber = 3835;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, io_pNewT"
               "opologySet = 0x%I64x)",
              v38,
              (__int64)&v126[1],
              0LL,
              0LL,
              0LL);
          }
          v39 = v38;
          v40 = v36;
          v41 = 3;
          goto LABEL_58;
        }
        CCD_TOPOLOGY::RemovePathByTarget((CCD_TOPOLOGY *)&v126[1], a2, v33);
        if ( !v132 || !*(_WORD *)(v132 + 20) )
        {
          v98 = CCD_BTL::Global();
          CCD_TOPOLOGY::Clear((void **)v98 + 1);
          goto LABEL_134;
        }
        v42 = v114;
        if ( (_BYTE)v114
          || (_BYTE)v116
          || !HIBYTE(v116)
          && (v43 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0) + 7),
              v44 = (struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0),
              IsPortraitFirstTarget = DxgkIsPortraitFirstTarget(v44[2], v43, v45),
              v42 = 0,
              !IsPortraitFirstTarget) )
        {
          v34 = 0;
        }
        v47 = DetermineDefaultTopology(LaptopSpecialCaseFlags, v34);
        if ( v47 == 3 )
        {
          if ( v42 && *((_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0) + 129)
            || a2->LowPart == *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0) + 4)
            && a2->HighPart == *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0) + 5) )
          {
            if ( !v42 )
            {
              UnusedVidpnSourceId = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0) + 6);
              goto LABEL_94;
            }
          }
          else
          {
            v47 = 4;
          }
        }
        else if ( (unsigned __int16)(v47 - 4) > 1u )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3904;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(defaultTopology == MultiScreenDefaultShellTopology::Cloned) || (defaultTopology == MultiScreenDefaultShellT"
             "opology::Conjoined) || (defaultTopology == MultiScreenDefaultShellTopology::Disjoint)",
            3904LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        UnusedVidpnSourceId = GetUnusedVidpnSourceId((struct CCD_TOPOLOGY *)&v126[1], a2);
        if ( UnusedVidpnSourceId == 16 )
        {
          if ( v132 )
          {
            v48 = *(_WORD *)(v132 + 20);
          }
          else
          {
            v48 = 0;
          }
          WdLogSingleEntry2(4LL, v48, 16LL);
          WdLogGlobalForLineNumber = 3954;
          v49 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v152, 0LL);
          v50 = v49;
          if ( v49 < 0 )
          {
            WdLogSingleEntry2(2LL, v49, (__int64)v152);
            WdLogGlobalForLineNumber = 3964;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &Origina"
               "lTopologySet = 0x%I64x)",
              v50,
              (__int64)v152,
              0LL,
              0LL,
              0LL);
          }
          v39 = 0;
          v40 = v50;
          v41 = 4;
          goto LABEL_58;
        }
        if ( v47 == 3 )
        {
          if ( !v42 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3981;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"IncomingTargetSupportsVirtualTopologies",
              3981LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          for ( j = 0; ; ++j )
          {
            v52 = v132;
            v53 = v132 ? *(_WORD *)(v132 + 20) : 0;
            if ( j >= v53 )
            {
              break;
            }
            if ( !*((_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], j) + 129) )
            {
              v47 = 4;
              goto LABEL_94;
            }
          }
LABEL_95:
          if ( v52 )
          {
            v54 = *(_WORD *)(v52 + 20);
          }
          else
          {
            v54 = 0;
          }
          v55 = v54 + 1;
          if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v126[1], v55) >= v55 )
          {
            LODWORD(v58) = v55 - 1;
            if ( !(_BYTE)v114 )
            {
              v59 = LaptopSpecialCaseFlags;
              if ( LaptopSpecialCaseFlags )
              {
                if ( v55 != 2 )
                {
                  WdLogSingleEntry0();
                  WdLogGlobalForLineNumber = 4044;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"NumPathsToReserve == 2",
                    4044LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v59 = LaptopSpecialCaseFlags;
                }
                if ( v34 )
                {
                  v58 = !IsInternalVideoOutput(v120);
                }
                else
                {
                  LODWORD(v58) = ((unsigned __int8)~v59 >> 3) & 1;
                }
                if ( *((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0) + 31) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 4076;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"io_pNewTopologySet->GetPathDescriptor(0)->pDevMode == NULL",
                    4076LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                v60 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 0);
                v61 = 2LL;
                v62 = v153;
                do
                {
                  v63 = *((_OWORD *)v60 + 1);
                  *v62 = *(_OWORD *)v60;
                  v64 = *((_OWORD *)v60 + 2);
                  v62[1] = v63;
                  v65 = *((_OWORD *)v60 + 3);
                  v62[2] = v64;
                  v66 = *((_OWORD *)v60 + 4);
                  v62[3] = v65;
                  v67 = *((_OWORD *)v60 + 5);
                  v62[4] = v66;
                  v68 = *((_OWORD *)v60 + 6);
                  v62[5] = v67;
                  v69 = *((_OWORD *)v60 + 7);
                  v60 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v60 + 128);
                  v62[6] = v68;
                  v62 += 8;
                  *(v62 - 1) = v69;
                  --v61;
                }
                while ( v61 );
                v70 = *(_OWORD *)v60;
                v71 = *((_OWORD *)v60 + 1);
                v72 = *((_QWORD *)v60 + 4);
                *v62 = v70;
                v62[1] = v71;
                *((_QWORD *)v62 + 4) = v72;
                v73 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 1u);
                v74 = 2LL;
                v75 = v153;
                do
                {
                  v76 = v75[1];
                  *(_OWORD *)v73 = *v75;
                  v77 = v75[2];
                  *((_OWORD *)v73 + 1) = v76;
                  v78 = v75[3];
                  *((_OWORD *)v73 + 2) = v77;
                  v79 = v75[4];
                  *((_OWORD *)v73 + 3) = v78;
                  v80 = v75[5];
                  *((_OWORD *)v73 + 4) = v79;
                  v81 = v75[6];
                  *((_OWORD *)v73 + 5) = v80;
                  v82 = v75[7];
                  v75 += 8;
                  *((_OWORD *)v73 + 6) = v81;
                  v73 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v73 + 128);
                  *((_OWORD *)v73 - 1) = v82;
                  --v74;
                }
                while ( v74 );
                v83 = *v75;
                v84 = v75[1];
                v85 = *((_QWORD *)v75 + 4);
                *(_OWORD *)v73 = v83;
                *((_OWORD *)v73 + 1) = v84;
                *((_QWORD *)v73 + 4) = v85;
                *(_QWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], 1 - (int)v58) = 0xCF00000000000LL;
              }
            }
            v86 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], v58);
            *((struct _LUID *)v86 + 2) = *a2;
            *((_DWORD *)v86 + 6) = UnusedVidpnSourceId;
            *((_DWORD *)v86 + 7) = v118;
            v87 = v117 == 0;
            *((_DWORD *)v86 + 22) = v120;
            *((_DWORD *)v86 + 23) = v125;
            *((_BYTE *)v86 + 129) = (HIBYTE(v114) != 0 ? 4 : 0) | ((_BYTE)v114 != 0 ? 2 : 0) | !v87;
            *(_QWORD *)v86 = 0x8F00000000000LL;
            ++*(_WORD *)(v132 + 20);
            if ( v47 == 3 )
            {
              if ( !v132 || *(_WORD *)(v132 + 20) != 2 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4118;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"io_pNewTopologySet->GetPathsCount() == 2",
                  4118LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v88 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v126[1], v58 == 0);
              v89 = *((_QWORD *)v88 + 19);
              *(_QWORD *)v86 |= 0x20000uLL;
              *((_QWORD *)v86 + 19) = v89;
              *((_DWORD *)v86 + 46) = *((_DWORD *)v88 + 46);
              *(_QWORD *)v86 |= 0x4000000000000uLL;
            }
            else
            {
              CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath((CCD_TOPOLOGY *)&v126[1], v58);
            }
            v134 = 1;
            v135 = 4;
            v90 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)&v126[1], 0, 0);
            v91 = v90;
            if ( v90 >= 0 )
            {
              v94 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v126[1], 1LL);
              v95 = v94;
              if ( v94 == -1073741266 )
              {
                v39 = 0;
                v40 = -1073741266;
                v41 = 7;
              }
              else
              {
                if ( v94 >= 0 )
                {
                  *(_BYTE *)(a1 + 31) = 0;
                  goto LABEL_134;
                }
                WdLogSingleEntry2(2LL, v94, v132);
                WdLogGlobalForLineNumber = 4197;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to persist the newly created topology for newly added monitor - will keep current topology. (Nt"
                   "Status = 0x%I64x, io_pNewTopologySet->GetPathsModality() = 0x%I64x)",
                  v95,
                  v132,
                  0LL,
                  0LL,
                  0LL);
                v96 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v152, 0LL);
                v97 = v96;
                if ( v96 < 0 )
                {
                  WdLogSingleEntry2(2LL, v96, (__int64)v152);
                  WdLogGlobalForLineNumber = 4207;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &O"
                     "riginalTopologySet = 0x%I64x)",
                    v97,
                    (__int64)v152,
                    0LL,
                    0LL,
                    0LL);
                }
                v39 = v97;
                v40 = v95;
                v41 = 8;
              }
            }
            else
            {
              WdLogSingleEntry2(2LL, v90, v132);
              WdLogGlobalForLineNumber = 4141;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Unable to functionalize topology with newly added monitor - will keep current topology. (NtStatus = 0x%I"
                 "64x, io_pNewTopologySet->GetPathsModality() = 0x%I64x)",
                v91,
                v132,
                0LL,
                0LL,
                0LL);
              v92 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v152, 0LL);
              v93 = v92;
              if ( v92 < 0 )
              {
                WdLogSingleEntry2(2LL, v92, (__int64)v152);
                WdLogGlobalForLineNumber = 4151;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &Ori"
                   "ginalTopologySet = 0x%I64x)",
                  v93,
                  (__int64)v152,
                  0LL,
                  0LL,
                  0LL);
              }
              v39 = v93;
              v40 = v91;
              v41 = 6;
            }
          }
          else
          {
            WdLogSingleEntry1(6LL, v55);
            WdLogGlobalForLineNumber = 4010;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Unable to allocate 0x%I64x paths for newly added monitor topology - will keep current topology. (NumPathsT"
               "oReserve = 0x%I64u)",
              v55,
              0LL,
              0LL,
              0LL,
              0LL);
            v56 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v152, 0LL);
            v57 = v56;
            if ( v56 < 0 )
            {
              WdLogSingleEntry2(2LL, v56, (__int64)v152);
              WdLogGlobalForLineNumber = 4020;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Unable to persist current topology - default topology will be created later. (NtStatus = 0x%I64x, &Origi"
                 "nalTopologySet = 0x%I64x)",
                v57,
                (__int64)v152,
                0LL,
                0LL,
                0LL);
            }
            v40 = v55;
            v39 = v57;
            v41 = 5;
          }
LABEL_58:
          DxgkLogCodePointPacket(0x3Eu, v41, v40, v39, (__int64)*a2);
LABEL_134:
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v152);
          goto LABEL_136;
        }
LABEL_94:
        v52 = v132;
        goto LABEL_95;
      }
    }
    else
    {
      v22 = -1073741811;
    }
    v24 = v119;
    WdLogSingleEntry5(2LL, v22, *p_HighPart, a2->LowPart, v13, v119);
    v111 = a2->LowPart;
    v106 = *p_HighPart;
    WdLogGlobalForLineNumber = 3664;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to query monitor type - assumed DMM_VMT_UNINITIALIZED. (_NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x"
       ", i_IncomingTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v22,
      v106,
      v111,
      v13,
      v24);
    v122 = 0;
    v120 = D3DKMDT_VOT_UNINITIALIZED;
    v23 = 0;
    v123 = D3DKMDT_VOT_UNINITIALIZED;
    memset(v115, 0, sizeof(v115));
    v116 = 0;
    v117 = 0;
    v114 = 0;
    goto LABEL_21;
  }
LABEL_137:
  v99 = DisplayConfigHandleMonitorInvalidation(1LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, v138);
  v100 = v99;
  if ( v99 < 0 )
  {
    v101 = v119;
    v102 = v118;
    WdLogSingleEntry5(2LL, v99, a2->HighPart, a2->LowPart, v118, v119);
    v113 = a2->LowPart;
    v108 = a2->HighPart;
    WdLogGlobalForLineNumber = 4263;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to invalidate path-persistence/emergency-monitors invariance.(NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%0"
       "8I64x, i_IncomingTargetId = 0x%I64x, i_MonitorEvent = 0x%I64x)",
      v100,
      v108,
      v113,
      v102,
      v101);
    LODWORD(v100) = 0;
  }
  WdLogSingleEntry5(4LL, a2->HighPart, a2->LowPart, v118, v119, a5);
  result = (unsigned int)v100;
  WdLogGlobalForLineNumber = 4273;
  return result;
}
