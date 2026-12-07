/*
 * XREFs of ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?SetGammaRamp@DMMVIDPNPRESENTPATH@@QEAAXPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateActiveVidPnPresentPath@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UsingDelayCreateCddAllocation@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkIncrementGlobalConnectionChangeId
 *     memset
 */

__int64 __fastcall VIDPN_MGR::CommitVidPnOnAdapter(
        VIDPN_MGR *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        __int64 a10,
        unsigned int *a11,
        struct DXGDEVICE *a12,
        __int64 a13,
        unsigned __int8 a14)
{
  struct DXGADAPTER *ContainingAdapter; // rax
  int v17; // ebx
  struct DXGADAPTER *v18; // r14
  int v19; // edx
  DMMVIDPNTOPOLOGY *v20; // r12
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v22; // r9
  unsigned int v23; // ebx
  __int64 *v25; // rbx
  unsigned int v26; // edi
  int v27; // r15d
  DMMVIDPNTOPOLOGY *v28; // rbx
  int v29; // eax
  unsigned int v30; // r12d
  int v31; // r8d
  unsigned int *Path; // r13
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int updated; // eax
  unsigned int i; // r12d
  DMMVIDPNPRESENTPATH *v36; // rax
  ADAPTER_DISPLAY *v37; // rax
  __int64 v38; // r15
  int j; // r12d
  int v40; // eax
  int v41; // r13d
  DMMVIDPNTOPOLOGY *v42; // rbx
  unsigned int v43; // r13d
  unsigned int *v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rdx
  DMMVIDPNTOPOLOGY *v47; // r13
  bool IsSourceInTopology; // al
  void *v49; // rdi
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  ADAPTER_DISPLAY *v53; // rcx
  unsigned __int8 v54; // zf
  int v55; // eax
  _QWORD *v56; // rax
  __int64 v57; // r9
  int v58; // eax
  __int64 v59; // rdx
  ApplyPermissionWithinThisScope *v60; // rcx
  int v61; // eax
  ADAPTER_DISPLAY *v62; // rcx
  unsigned __int8 v63; // zf
  VIDPN_MGR *v64; // r13
  int v65; // eax
  int v66; // eax
  unsigned int v67; // r12d
  int k; // r13d
  ADAPTER_DISPLAY *v69; // rcx
  unsigned int v70; // eax
  char v71; // di
  int v72; // eax
  __int64 v73; // rdx
  unsigned int m; // r15d
  __int64 v75; // r13
  const struct _DXGK_DISPLAYMODE_INFO *v76; // rax
  DMMVIDPNPRESENTPATH *v77; // rax
  struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *v78; // rdi
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v79; // r9d
  int v80; // eax
  unsigned int v81; // edi
  __int64 v82; // r15
  unsigned int v83; // r15d
  DMMVIDPNTOPOLOGY *v84; // rdi
  __int64 v85; // r13
  int v86; // eax
  DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  __int64 v88; // r11
  struct COREDEVICEACCESS *v89; // r9
  struct DXGDEVICE *v90; // r10
  int CddAllocations; // eax
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // rax
  void *v93; // rdi
  int v94; // ecx
  ADAPTER_DISPLAY *v95; // rcx
  unsigned __int8 v96; // zf
  VIDPN_MGR *v97; // r15
  int v98; // eax
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r12
  int v102; // r15d
  int v103; // eax
  void *v104; // r13
  struct DXGADAPTERALLOCATION *v105; // rax
  unsigned int v106; // edi
  int v107; // eax
  __int64 v108; // rdx
  int v109; // edi
  int v110; // ecx
  unsigned int v111; // eax
  __int64 v112; // rdi
  unsigned int *v114; // r8
  int v115; // r9d
  unsigned int v116; // ecx
  unsigned int v117; // ecx
  signed __int64 v118; // rax
  _BYTE *v119; // r8
  int v120; // r9d
  int v121; // edx
  char v122; // cl
  __int64 v123; // r10
  __int64 v124; // r11
  __int64 v125; // [rsp+20h] [rbp-E0h]
  __int64 v126; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v127; // [rsp+50h] [rbp-B0h] BYREF
  char v128; // [rsp+51h] [rbp-AFh]
  char v129; // [rsp+52h] [rbp-AEh]
  unsigned int v130; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v131; // [rsp+58h] [rbp-A8h] BYREF
  int v132; // [rsp+60h] [rbp-A0h]
  int v133; // [rsp+68h] [rbp-98h]
  unsigned int v134; // [rsp+6Ch] [rbp-94h]
  DMMVIDPNPRESENTPATH *v135; // [rsp+70h] [rbp-90h]
  int v136; // [rsp+78h] [rbp-88h]
  VIDPN_MGR *v137; // [rsp+80h] [rbp-80h]
  DMMVIDPNTOPOLOGY *v138; // [rsp+88h] [rbp-78h]
  struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *v139; // [rsp+90h] [rbp-70h]
  struct DMMVIDPN *v140; // [rsp+98h] [rbp-68h] BYREF
  DMMVIDPNTOPOLOGY *v141; // [rsp+A0h] [rbp-60h]
  struct DXGDEVICE *v142; // [rsp+A8h] [rbp-58h]
  struct DMMVIDPN *v143; // [rsp+B0h] [rbp-50h]
  DMMVIDPN *v144; // [rsp+B8h] [rbp-48h]
  _DWORD *v145; // [rsp+C0h] [rbp-40h]
  __int64 v146; // [rsp+C8h] [rbp-38h]
  __int64 v147; // [rsp+D0h] [rbp-30h]
  unsigned int *v148; // [rsp+D8h] [rbp-28h]
  _BYTE v149[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v150[24]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v151[24]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v152[24]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v153[24]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v154[24]; // [rsp+158h] [rbp+58h] BYREF
  __int128 v155; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v156[80]; // [rsp+180h] [rbp+80h] BYREF

  v147 = a6;
  v145 = a9;
  v146 = a10;
  v148 = a11;
  v142 = a12;
  v133 = a3;
  v134 = a2;
  v137 = a1;
  *(_QWORD *)&v155 = a13;
  v144 = (DMMVIDPN *)a4;
  v130 = 0;
  memset(v156, 0, sizeof(v156));
  v127 = 0;
  v131 = 0LL;
  v132 = 0;
  v128 = 0;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(a1);
  v17 = a8[6];
  v18 = ContainingAdapter;
  v19 = a8[3] | a8[14];
  v136 = v17;
  if ( (v19 & v17) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1353;
  }
  if ( (a8[5] & v17 & a8[2]) != (v17 & a8[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1355;
  }
  v20 = (DMMVIDPNTOPOLOGY *)(a4 + 96);
  v138 = (DMMVIDPNTOPOLOGY *)(a4 + 96);
  v139 = (struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *)operator new(0x1F0uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v139 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    v140 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               a1,
                                               (__int64 *)&v140);
    v23 = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      WdLogSingleEntry3(2LL, *((int *)v18 + 104), *((unsigned int *)v18 + 103), ClientVidPnFromLastClientCommitedVidPn);
      WdLogGlobalForLineNumber = 1391;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v140, 0LL);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v139);
      return v23;
    }
    v25 = (__int64 *)v140;
    v26 = 0;
    v143 = v140;
    v27 = 1;
    v141 = (struct DMMVIDPN *)((char *)v140 + 96);
    if ( *(_DWORD *)(*((_QWORD *)v18 + 396) + 96LL) )
    {
      v28 = v141;
      do
      {
        if ( (v27 & a8[10]) != 0 )
        {
          v29 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v20, v26, 0LL, &v130);
          v30 = v130;
          if ( v29 < 0 || v130 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1434;
          }
          v31 = v30;
          v20 = v138;
          Path = (unsigned int *)DMMVIDPNTOPOLOGY::FindPath(v138, v26, v31);
          if ( !Path )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1437;
          }
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v18 + 396), v26);
          *(_OWORD *)v156 = *(_OWORD *)DisplayModeInfo;
          *(_OWORD *)&v156[16] = *((_OWORD *)DisplayModeInfo + 1);
          *(_OWORD *)&v156[32] = *((_OWORD *)DisplayModeInfo + 2);
          *(_OWORD *)&v156[48] = *((_OWORD *)DisplayModeInfo + 3);
          *(_OWORD *)&v156[64] = *((_OWORD *)DisplayModeInfo + 4);
          *(_DWORD *)&v156[28] = D3DKMDT_VPPR_GET_CONTENT_ROTATION(Path[29]);
          updated = DMMVIDPNPRESENTPATH::UpdateActiveVidPnPresentPath((DMMVIDPNPRESENTPATH *)Path, 0LL);
          if ( updated < 0 )
          {
            WdLogSingleEntry3(2LL, v26, (__int64)v28, updated);
            WdLogGlobalForLineNumber = 1480;
            a8[10] &= ~v27;
            a8[2] |= v27;
          }
          else
          {
            for ( i = 0; ; ++i )
            {
              if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v28, v26, i, &v130) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1460;
              }
              if ( v130 == -1 )
              {
                break;
              }
              v36 = DMMVIDPNTOPOLOGY::FindPath(v28, v26, v130);
              v135 = v36;
              if ( !v36 )
              {
                WdLogSingleEntry0(1LL);
                v36 = v135;
                WdLogGlobalForLineNumber = 1467;
              }
              DMMVIDPNPRESENTPATH::PinContentRotation(v36, Path[29]);
            }
            v20 = v138;
          }
        }
        ++v26;
        v27 *= 2;
      }
      while ( v26 < *(_DWORD *)(*((_QWORD *)v18 + 396) + 96LL) );
      v25 = (__int64 *)v143;
    }
LABEL_28:
    v37 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
    v38 = 0LL;
    for ( j = 1; (unsigned int)v38 < *((_DWORD *)v37 + 24); j *= 2 )
    {
      if ( (j & a8[21]) == 0 )
      {
        if ( ADAPTER_DISPLAY::IsVidPnSourceVisible(v37, v38)
          && (((a8[3] | a8[2] | a8[14]) & j) != 0 || (j & a8[5]) == 0)
          && (v40 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(*((ADAPTER_DISPLAY **)v18 + 396), v38, 0LL, 0x800u, a14),
              v41 = v40,
              v40 < 0) )
        {
          WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v18 + 104), *((unsigned int *)v18 + 103), v40);
          a8[21] |= j;
          a8[v38 + 22] = v41;
          WdLogGlobalForLineNumber = 1524;
        }
        else
        {
          if ( (j & a8[3]) != 0 || v128 && (j & a8[2]) != 0 || *((_BYTE *)v137 + 520) )
          {
            ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
              (__int64)v151,
              (__int64)(v25 + 19),
              2u,
              v22,
              v125,
              v25[17]);
            v61 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v25 + 12), v38);
            if ( (int)(v61 + 0x80000000) >= 0 && v61 != -1071774919 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1556;
            }
            v60 = (ApplyPermissionWithinThisScope *)v151;
LABEL_66:
            ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(v60, v59);
LABEL_67:
            v54 = (j & a8[3]) == 0;
            LODWORD(v131) = v131 & 0xFFFFFF50 | v133 & 0xF | 0x50;
            v62 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
            v132 = *((_DWORD *)v62 + 106);
            BYTE4(v131) = (v134 >> 14) & 4 | BYTE4(v131) & 0xF8 | v54;
            if ( (j & a8[6]) != 0 )
            {
              v63 = (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v62, v38) == 0;
            }
            else
            {
              v63 = (j & a8[5]) == 0;
            }
            v64 = v137;
            v65 = VIDPN_MGR::CommitVidPn(
                    (ADAPTER_DISPLAY **)v137,
                    (__int64)v25,
                    0LL,
                    v38,
                    D3DKMDT_MCC_IGNORE,
                    0,
                    v63,
                    (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v131,
                    &v127);
            if ( v65 < 0 )
            {
              WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v18 + 104), *((unsigned int *)v18 + 103), v65);
              WdLogGlobalForLineNumber = 1721;
            }
            if ( v142 && ((j & a8[3]) != 0 || *((_BYTE *)v64 + 520)) )
            {
              v66 = ADAPTER_DISPLAY::DestroyCddAllocations(*((ADAPTER_DISPLAY **)v18 + 396), v142, v38);
              if ( v66 < 0 )
              {
                WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v18 + 104), *((unsigned int *)v18 + 103), v66);
                WdLogGlobalForLineNumber = 1766;
              }
            }
            goto LABEL_77;
          }
          if ( (j & a8[14]) != 0 )
          {
            v42 = v141;
            v43 = 0;
            v44 = (unsigned int *)(v146 + 4LL * (unsigned int)(16 * v38));
            do
            {
              if ( *v44 == -1 )
              {
                break;
              }
              if ( v42 )
              {
                v45 = (__int64)v42 + 56;
              }
              else
              {
                v45 = 0LL;
              }
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope((__int64)v149, v45, 2u, v22, v125, 1LL);
              if ( (int)DMMVIDPNTOPOLOGY::RemovePath(v42, v38, *v44, 0LL) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1577;
              }
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                (ApplyPermissionWithinThisScope *)v149,
                v46);
              ++v43;
              ++v44;
            }
            while ( v43 < 0x10 );
            v47 = v42;
            IsSourceInTopology = DMMVIDPNTOPOLOGY::IsSourceInTopology(v42, v38);
            v25 = (__int64 *)v143;
            if ( !IsSourceInTopology )
            {
              goto LABEL_67;
            }
            v49 = 0LL;
            if ( *((_QWORD *)v18 + 397) )
            {
              DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(
                                             *((ADAPTER_DISPLAY **)v18 + 396),
                                             v38);
              if ( !DisplayedPrimaryAllocation )
              {
                goto LABEL_58;
              }
              v52 = *((unsigned int *)DisplayedPrimaryAllocation + 1);
              if ( (v52 & 0x10) != 0 )
              {
                goto LABEL_58;
              }
              v49 = (void *)*((_QWORD *)DisplayedPrimaryAllocation + 2);
            }
            LODWORD(v131) = v131 & 0xFFFFFF40 | v133 & 0xF | 0x40;
            v53 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
            v132 = *((_DWORD *)v53 + 106);
            BYTE4(v131) = BYTE4(v131) & 0xF9 | (v134 >> 14) & 4 | 1;
            v54 = (j & a8[6]) != 0
                ? (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v53, v38) == 0
                : (j & a8[5]) == 0;
            v55 = VIDPN_MGR::CommitVidPn(
                    (ADAPTER_DISPLAY **)v137,
                    (__int64)v25,
                    v49,
                    v38,
                    D3DKMDT_MCC_ENFORCE,
                    0,
                    v54,
                    (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v131,
                    &v127);
            if ( v55 < 0 )
            {
              WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v18 + 104), *((unsigned int *)v18 + 103), v55);
              WdLogGlobalForLineNumber = 1652;
LABEL_58:
              v56 = (_QWORD *)WdLogNewEntry5_WdTrace(v52, v51);
              v56[3] = (unsigned int)v38;
              v56[4] = *((int *)v18 + 104);
              v56[5] = *((unsigned int *)v18 + 103);
              v126 = *((_QWORD *)v47 + 5);
              WdLogGlobalForLineNumber = 1665;
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v150,
                (__int64)v47 + 56,
                2u,
                v57,
                v125,
                v126);
              v58 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(v47, v38);
              if ( (int)(v58 + 0x80000000) >= 0 && v58 != -1071774919 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1671;
              }
              v60 = (ApplyPermissionWithinThisScope *)v150;
              goto LABEL_66;
            }
          }
        }
      }
LABEL_77:
      v37 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
      v38 = (unsigned int)(v38 + 1);
    }
    v67 = 0;
    for ( k = 1; ; k *= 2 )
    {
      v69 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
      LODWORD(v135) = k;
      v70 = *((_DWORD *)v69 + 24);
      if ( v67 >= v70 )
      {
        break;
      }
      v71 = 1;
      v129 = 1;
      if ( (k & a8[21]) == 0 )
      {
        if ( (k & a8[2]) == 0 )
        {
          goto LABEL_138;
        }
        ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
          (__int64)v152,
          (__int64)(v25 + 19),
          2u,
          v22,
          v125,
          v25[17]);
        v72 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v25 + 12), v67);
        v73 = 0x80000000LL;
        if ( (int)(v72 + 0x80000000) >= 0 && v72 != -1071774919 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1805;
        }
        ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v152, v73);
        for ( m = 0; ; ++m )
        {
          if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v138, v67, m, &v130) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1823;
          }
          v75 = v130;
          if ( v130 == -1 )
          {
            break;
          }
          if ( v71 )
          {
            v76 = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v18 + 396), v67);
            *(_OWORD *)v156 = *(_OWORD *)v76;
            *(_OWORD *)&v156[16] = *((_OWORD *)v76 + 1);
            *(_OWORD *)&v156[32] = *((_OWORD *)v76 + 2);
            *(_OWORD *)&v156[48] = *((_OWORD *)v76 + 3);
            *(_OWORD *)&v156[64] = *((_OWORD *)v76 + 4);
            v77 = DMMVIDPNTOPOLOGY::FindPath(v138, v67, v75);
            if ( (int)DMMVIDPNPRESENTPATH::GetDisplayModeFromPath(
                        v77,
                        ((v133 - 1) & 0xFFFFFFFD) == 0,
                        (struct _D3DDDI_RATIONAL *)v156) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1841;
            }
            v129 = 0;
          }
          v78 = v139;
          if ( (int)DMMVIDPN::SerializeFunctionalPathDrivingTarget(
                      (VIDPN_MGR **)v144,
                      v75,
                      (struct _D3DKMDT_VIDPN_PRESENT_PATH *)v139) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1853;
          }
          v80 = VIDPN_MGR::AddUnpinnedPathToVidPnTopology(
                  (struct _KTHREAD **)v137,
                  (struct DMMVIDPNTOPOLOGY *const)(v25 + 12),
                  (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)v78,
                  v79);
          v81 = v80;
          if ( v80 < 0 )
          {
            v82 = v67;
            WdLogSingleEntry4(2LL, v67, v75, (__int64)(v25 + 12), v80);
            WdLogGlobalForLineNumber = 1867;
LABEL_107:
            k = (int)v135;
            goto LABEL_130;
          }
          v71 = v129;
        }
        v83 = 0;
        v84 = (DMMVIDPNTOPOLOGY *)(v25 + 12);
        while ( 1 )
        {
          if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v84, v67, v83, &v130) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1887;
          }
          v85 = v130;
          if ( v130 == -1 )
          {
            break;
          }
          if ( (int)DMMVIDPN::SerializeFunctionalPathDrivingTarget(
                      (VIDPN_MGR **)v144,
                      v130,
                      (struct _D3DKMDT_VIDPN_PRESENT_PATH *)v139) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1902;
          }
          v86 = VIDPN_MGR::PinModalityOnPathInVidPnTopology((struct _KTHREAD **)v137, v84, v139);
          v81 = v86;
          if ( v86 < 0 )
          {
            v82 = v67;
            WdLogSingleEntry4(2LL, v67, v85, (__int64)(v25 + 12), v86);
            WdLogGlobalForLineNumber = 1917;
            goto LABEL_107;
          }
          DMMVIDPNTOPOLOGY::GetPathFromTarget(v138, v85);
          v84 = (DMMVIDPNTOPOLOGY *)(v25 + 12);
          PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget((DMMVIDPNTOPOLOGY *)(v25 + 12), v85);
          DMMVIDPNPRESENTPATH::SetGammaRamp(PathFromTarget, *(const struct DXGK_GAMMA_RAMP **)(v88 + 184));
          ++v83;
        }
        if ( v142 && (_QWORD)v155 && !DXGADAPTER::UsingDelayCreateCddAllocation(v18) )
        {
          CddAllocations = ADAPTER_DISPLAY::CreateCddAllocations(
                             *((ADAPTER_DISPLAY **)v18 + 396),
                             v90,
                             v67,
                             (const struct _D3DKMT_DISPLAYMODE *)v156,
                             v89);
          v81 = CddAllocations;
          if ( CddAllocations < 0 )
          {
            v82 = v67;
            WdLogSingleEntry4(2LL, v67, *((int *)v18 + 104), *((unsigned int *)v18 + 103), CddAllocations);
            WdLogGlobalForLineNumber = 1958;
            goto LABEL_107;
          }
          CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation(*((ADAPTER_DISPLAY **)v18 + 396), v67, 0);
          if ( !*((_QWORD *)v18 + 397) )
          {
LABEL_114:
            v93 = 0LL;
            goto LABEL_115;
          }
LABEL_122:
          v93 = (void *)*((_QWORD *)CddPrimaryAllocation + 2);
LABEL_115:
          v94 = 32;
          k = (int)v135;
          if ( v83 <= 1 )
          {
            v94 = 48;
          }
          LODWORD(v131) = v131 & 0xFFFFFF00 | v133 & 0xF | v94;
          v95 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
          v132 = *((_DWORD *)v95 + 106);
          BYTE4(v131) = BYTE4(v131) & 0xF8 | (v134 >> 14) & 4;
          if ( ((unsigned int)v135 & a8[6]) != 0 )
          {
            v96 = (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v95, v67) == 0;
          }
          else
          {
            v96 = ((unsigned int)v135 & a8[5]) == 0;
          }
          v97 = v137;
          v98 = VIDPN_MGR::CommitVidPn(
                  (ADAPTER_DISPLAY **)v137,
                  (__int64)v25,
                  v93,
                  v67,
                  D3DKMDT_MCC_ENFORCE,
                  0,
                  v96,
                  (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v131,
                  &v127);
          v81 = v98;
          if ( v98 >= 0 )
          {
            if ( (k & a8[5]) == 0
              && (*((int *)VIDPN_MGR::GetContainingAdapter(v97) + 763) < 1200
               || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(v97) + 27) + 64LL)
                                        + 40LL)
                            + 28LL) < 0x300Au) )
            {
              v136 |= k;
            }
            goto LABEL_138;
          }
          v82 = v67;
          WdLogSingleEntry4(2LL, v67, *((int *)v18 + 104), *((unsigned int *)v18 + 103), v98);
          WdLogGlobalForLineNumber = 2032;
          if ( v142 )
          {
            ADAPTER_DISPLAY::DestroyCddAllocations(*((ADAPTER_DISPLAY **)v18 + 396), v142, v67);
          }
        }
        else
        {
          if ( !*((_QWORD *)v18 + 397) )
          {
            goto LABEL_114;
          }
          CddPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(*((ADAPTER_DISPLAY **)v18 + 396), v67);
          if ( CddPrimaryAllocation && (*((_DWORD *)CddPrimaryAllocation + 1) & 0x10) == 0 )
          {
            goto LABEL_122;
          }
          k = (int)v135;
          v82 = v67;
          if ( ((unsigned int)v135 & a8[8]) == 0 )
          {
            *v145 |= (unsigned int)v135;
            WdLogSingleEntry3(7LL, v67, *((int *)v18 + 104), *((unsigned int *)v18 + 103));
            WdLogGlobalForLineNumber = 1995;
            goto LABEL_138;
          }
          v81 = -1071775482;
          WdLogSingleEntry3(2LL, v67, *((int *)v18 + 104), *((unsigned int *)v18 + 103));
          WdLogGlobalForLineNumber = 1979;
        }
LABEL_130:
        if ( !v128 )
        {
          DxgkLogCodePointPacket(0x61u, v67, v81, 0, *(_QWORD *)((char *)v18 + 412));
          v128 = 1;
          goto LABEL_28;
        }
        a8[21] |= k;
        a8[v82 + 22] = v81;
        if ( v81 == -1071774920 || v81 == -1071774976 )
        {
          v127 = 1;
        }
      }
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v153,
        (__int64)(v25 + 19),
        2u,
        v22,
        v125,
        v25[17]);
      v99 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v25 + 12), v67);
      if ( (int)(v99 + 0x80000000) >= 0 && v99 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2118;
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v153, v100);
LABEL_138:
      ++v67;
    }
    v101 = 0LL;
    v102 = 1;
    if ( v70 )
    {
      do
      {
        if ( (v102 & a8[21]) == 0 )
        {
          v103 = a8[5];
          if ( (v102 & v136) != 0 )
          {
            v104 = 0LL;
            if ( (v103 & v102) == 0 )
            {
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v154,
                (__int64)(v25 + 19),
                2u,
                v22,
                v125,
                v25[17]);
              v107 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v25 + 12), v101);
              v108 = 0x80000000LL;
              if ( (int)(v107 + 0x80000000) >= 0 && v107 != -1071774919 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2243;
              }
              v109 = v131;
              a8[18] |= v102;
              v106 = v109 & 0xFFFFFF0F | 0x40;
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                (ApplyPermissionWithinThisScope *)v154,
                v108);
              goto LABEL_159;
            }
            if ( !*((_QWORD *)v18 + 397) )
            {
              goto LABEL_153;
            }
            v105 = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(v69, v101);
            if ( v105 && (*((_DWORD *)v105 + 1) & 0x10) == 0 )
            {
              v104 = (void *)*((_QWORD *)v105 + 2);
LABEL_153:
              v106 = v131 & 0xFFFFFF0F | 0x20;
LABEL_159:
              v110 = v133;
              v155 = 0LL;
              if ( v133 == 4 )
              {
                DisplayLogSetMonitorPowerStage(0LL, 32LL, 0LL, (__int64)&v155);
                v110 = v133;
              }
              LODWORD(v131) = v110 ^ (v106 ^ v110) & 0xFFFFFFF0;
              v132 = *(_DWORD *)(*((_QWORD *)v18 + 396) + 424LL);
              BYTE4(v131) = BYTE4(v131) & 0xF8 | (v134 >> 14) & 4;
              v111 = VIDPN_MGR::CommitVidPn(
                       (ADAPTER_DISPLAY **)v137,
                       (__int64)v25,
                       v104,
                       v101,
                       D3DKMDT_MCC_ENFORCE,
                       1,
                       0,
                       (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v131,
                       &v127);
              v112 = (int)v111;
              if ( v133 == 4 )
              {
                DisplayLogSetMonitorPowerStage(0LL, 2147483680LL, v111, (__int64)&v155);
              }
              if ( (int)v112 < 0 )
              {
                a8[21] |= v102;
                a8[v101 + 22] = v112;
                WdLogSingleEntry4(2LL, (unsigned int)v101, *((int *)v18 + 104), *((unsigned int *)v18 + 103), v112);
                WdLogGlobalForLineNumber = 2290;
              }
              goto LABEL_165;
            }
            *v145 |= v102;
            a8[18] |= v102;
            WdLogSingleEntry3(7LL, (unsigned int)v101, *((int *)v18 + 104), *((unsigned int *)v18 + 103));
            WdLogGlobalForLineNumber = 2225;
          }
          else
          {
            a8[18] |= v102 & ~v103;
          }
        }
LABEL_165:
        v69 = (ADAPTER_DISPLAY *)*((_QWORD *)v18 + 396);
        v101 = (unsigned int)(v101 + 1);
        v102 *= 2;
      }
      while ( (unsigned int)v101 < *((_DWORD *)v69 + 24) );
    }
    if ( a5 )
    {
      v114 = (unsigned int *)(v147 + 32);
      do
      {
        v115 = 1 << *a7;
        v116 = *v114;
        if ( (v115 & a8[39]) != 0 )
        {
          v117 = v116 & 0xF0FFFFFF | 0xC000000;
        }
        else if ( (v115 & a8[21]) != 0 )
        {
          v117 = v116 & 0xF0FFFFFF | 0xD000000;
        }
        else
        {
          v117 = v116 & 0xF0FFFFFF | 0xE000000;
        }
        *v114 = v117;
        v118 = DxgkIncrementGlobalConnectionChangeId();
        *((_QWORD *)v119 - 1) = v118;
        v121 = v120 & (a8[2] | a8[39]);
        *((_DWORD *)v119 - 4) &= ~1u;
        v122 = v121 != 0 ? 1 : -1;
        v119[16] = v122;
        a7 = (_DWORD *)(v123 + 4);
        v119[17] = -(v121 == 0);
        v119[18] = v122;
        v114 = (unsigned int *)(v119 + 56);
      }
      while ( v124 != 1 );
    }
    *v148 = (v127 != 0) | *v148 & 0xFFFFFFFE;
    if ( v25 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v25 + 3));
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v139);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(6LL, *((int *)v18 + 104), *((unsigned int *)v18 + 103));
    WdLogGlobalForLineNumber = 1374;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 3221225495LL;
  }
}
