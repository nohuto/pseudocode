/*
 * XREFs of ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?GetTargetModeRefreshRate@DMMVIDPNPRESENTPATH@@QEBAJAEAU_D3DDDI_RATIONAL@@@Z
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 *     ?IsVidPnPathSyncLockMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceOwnerDwm@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnVirtualRefreshRateMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@@Z
 *     ?NeedCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?NeedToBeActive@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAX$$T@Z
 *     ?SetGammaRamp@DMMVIDPNPRESENTPATH@@QEAAXPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     memset
 */

__int64 __fastcall VIDPN_MGR::BuildSetTimingsPathInfoFromClientVidPn(
        VIDPN_MGR *this,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        void **a7,
        void **a8,
        void **a9)
{
  void *v9; // rsi
  int v10; // r13d
  unsigned int v14; // ebx
  DMMVIDPNTOPOLOGY *v15; // rbx
  DMMVIDPNTOPOLOGY *v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rax
  bool v19; // zf
  unsigned int v20; // eax
  unsigned __int64 v21; // rdi
  SIZE_T v22; // rax
  unsigned __int64 v23; // kr00_8
  SIZE_T v24; // rax
  PVOID v25; // rax
  unsigned int *v26; // r9
  unsigned __int64 v27; // r11
  unsigned int *v28; // r14
  unsigned __int64 v29; // rdx
  DMMVIDPNTOPOLOGY *v30; // rcx
  unsigned int v31; // eax
  unsigned int *v32; // r8
  unsigned int v33; // edi
  unsigned int v34; // ebx
  DMMVIDPNTARGET *v35; // r8
  int v36; // r12d
  int v37; // eax
  __int64 v38; // rdx
  int v39; // ecx
  struct DMMVIDPNTARGETMODESET *v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // edx
  unsigned int v44; // ecx
  char v45; // al
  bool v46; // al
  unsigned int *v47; // rdx
  unsigned __int8 v48; // al
  struct DMMVIDPNPRESENTPATH *v49; // rax
  int v50; // r11d
  struct DMMVIDPNPRESENTPATH *v51; // r12
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // eax
  int v55; // edx
  unsigned int v56; // ecx
  char v57; // al
  DMMVIDEOPRESENTTARGET *v58; // r9
  ADAPTER_DISPLAY **v59; // rcx
  bool IsVidPnSourceOwnerDwm; // al
  DMMVIDPNTARGET **v61; // rcx
  char v62; // al
  char IsVidPnVirtualRefreshRateMatch; // al
  DMMVIDPNPRESENTPATH *v64; // rdx
  char v65; // cl
  unsigned int *v66; // r9
  DMMVIDPNTARGET *v67; // rdi
  bool v68; // cl
  bool v69; // al
  int v70; // ecx
  unsigned int v71; // edx
  char v72; // al
  int v73; // edx
  unsigned int v74; // ecx
  int NumPathsFromSource; // eax
  int v76; // eax
  PVOID v77; // rax
  unsigned int i; // ecx
  unsigned int v79; // eax
  int v80; // eax
  char v81; // cl
  DMMVIDPNTOPOLOGY *v82; // rcx
  _QWORD *v84; // rdi
  DMMVIDPNPRESENTPATH *v85; // rdi
  DMMVIDPNTARGET **v86; // rsi
  __int64 v87; // rax
  __int64 v88; // rbx
  __int64 v89; // r12
  __int64 v90; // rdx
  __int64 v91; // r8
  unsigned __int64 v92; // rax
  int v93; // edx
  int v94; // eax
  int v95; // r8d
  unsigned int v96; // ebx
  unsigned int *v97; // r13
  __int64 v98; // rax
  int v99; // edx
  unsigned int v100; // ecx
  char v101; // al
  int v102; // eax
  DMMVIDPNTOPOLOGY *v103; // rax
  int v104; // edi
  unsigned int v105; // ebx
  __int64 v106; // rax
  struct DXGADAPTER *v107; // rsi
  int v108; // edi
  int MostImportantVidPnPathTargetsFromSource; // eax
  char IsVidPnSourceActive; // al
  struct DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  struct DXGADAPTER *v112; // rsi
  int v113; // edi
  __int64 v114; // rcx
  int v115; // r10d
  __int64 v116; // r10
  __int64 v117; // rax
  unsigned int v118; // ecx
  int v119; // r12d
  int v120; // ebx
  unsigned int v121; // ebx
  int v122; // ecx
  int v123; // eax
  int v124; // edx
  int v125; // r8d
  int v126; // ecx
  int v127; // edx
  unsigned int *v128; // rdx
  void *v129; // rcx
  void *v130; // rcx
  void *v131; // rcx
  unsigned int v132; // [rsp+30h] [rbp-D0h]
  char v133; // [rsp+34h] [rbp-CCh]
  int v134; // [rsp+38h] [rbp-C8h]
  int v135; // [rsp+3Ch] [rbp-C4h]
  unsigned int v136; // [rsp+40h] [rbp-C0h]
  unsigned int v137; // [rsp+44h] [rbp-BCh]
  unsigned int *v138; // [rsp+48h] [rbp-B8h]
  int v139; // [rsp+50h] [rbp-B0h]
  int v140; // [rsp+54h] [rbp-ACh]
  unsigned int v141; // [rsp+58h] [rbp-A8h]
  int v142; // [rsp+5Ch] [rbp-A4h]
  int v143; // [rsp+60h] [rbp-A0h]
  unsigned int v144; // [rsp+60h] [rbp-A0h]
  int v145; // [rsp+60h] [rbp-A0h]
  DMMVIDEOPRESENTTARGET *v146; // [rsp+68h] [rbp-98h]
  DMMVIDEOPRESENTTARGET *v147; // [rsp+68h] [rbp-98h]
  DMMVIDPNPRESENTPATH *v148; // [rsp+70h] [rbp-90h]
  int v149; // [rsp+78h] [rbp-88h]
  DMMVIDPNTOPOLOGY *v150; // [rsp+80h] [rbp-80h] BYREF
  int v151; // [rsp+88h] [rbp-78h]
  int v152; // [rsp+8Ch] [rbp-74h]
  int v153; // [rsp+90h] [rbp-70h]
  int v154; // [rsp+94h] [rbp-6Ch]
  int v155; // [rsp+98h] [rbp-68h]
  int v156; // [rsp+9Ch] [rbp-64h]
  int v157; // [rsp+A0h] [rbp-60h]
  int v158; // [rsp+A4h] [rbp-5Ch]
  unsigned int v159; // [rsp+A8h] [rbp-58h]
  int v160; // [rsp+ACh] [rbp-54h]
  DMMVIDPNTARGET *v161; // [rsp+B0h] [rbp-50h]
  int v162; // [rsp+B8h] [rbp-48h]
  int v163; // [rsp+BCh] [rbp-44h]
  struct DXGADAPTER *ContainingAdapter; // [rsp+C0h] [rbp-40h]
  int v165; // [rsp+C8h] [rbp-38h]
  const struct DMMVIDPN *ClientCommittedVidPnRef; // [rsp+D0h] [rbp-30h] BYREF
  PVOID v167; // [rsp+D8h] [rbp-28h]
  unsigned int *v168; // [rsp+E0h] [rbp-20h]
  unsigned int v169; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v170; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v171; // [rsp+F8h] [rbp-8h] BYREF
  struct _D3DDDI_RATIONAL v172; // [rsp+100h] [rbp+0h] BYREF
  void *v173; // [rsp+108h] [rbp+8h] BYREF
  void *v174; // [rsp+110h] [rbp+10h] BYREF
  unsigned int *v175; // [rsp+118h] [rbp+18h] BYREF
  DMMVIDPNTOPOLOGY *v176; // [rsp+120h] [rbp+20h]
  struct DMMVIDPNTARGETMODESET *v177; // [rsp+128h] [rbp+28h] BYREF
  struct DMMVIDPNTARGETMODESET *v178; // [rsp+130h] [rbp+30h] BYREF
  DMMVIDPNPRESENTPATH *v179[2]; // [rsp+138h] [rbp+38h]

  v137 = 0;
  v9 = 0LL;
  v175 = 0LL;
  v10 = 0;
  v174 = 0LL;
  v167 = 0LL;
  v173 = 0LL;
  v136 = 0;
  v159 = 0;
  v154 = 0;
  v134 = 0;
  v135 = 0;
  v153 = 0;
  v139 = 0;
  v162 = 0;
  v158 = 0;
  v155 = 0;
  v156 = 0;
  v157 = 0;
  v163 = 0;
  v142 = 0;
  v149 = 0;
  v140 = 0;
  v141 = 0;
  *(_OWORD *)v179 = 0LL;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
  if ( a3 && *(VIDPN_MGR **)(a3 + 48) != this )
  {
    v14 = -1073741811;
    WdLogSingleEntry2(2LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 153;
    goto LABEL_115;
  }
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(this);
  v15 = (DMMVIDPNTOPOLOGY *)(((unsigned __int64)ClientCommittedVidPnRef + 96) & -(__int64)(ClientCommittedVidPnRef != 0LL));
  v176 = v15;
  v16 = (DMMVIDPNTOPOLOGY *)((a3 + 96) & -(__int64)(a3 != 0));
  LODWORD(v17) = 0;
  v150 = v16;
  if ( v15 )
  {
    v17 = *(_QWORD *)((((unsigned __int64)ClientCommittedVidPnRef + 96) & -(__int64)(ClientCommittedVidPnRef != 0LL))
                    + 0x28);
  }
  LODWORD(v18) = 0;
  if ( v16 )
  {
    v18 = *(_QWORD *)(((a3 + 96) & -(__int64)(a3 != 0)) + 0x28);
  }
  v19 = (_DWORD)v17 + (_DWORD)v18 == 0;
  v20 = v17 + v18;
  v169 = v20;
  if ( v19 )
  {
    *a5 = 0;
    *a6 = 0;
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(a7);
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(a8);
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(a9);
    auto_rc<DMMVIDPN const>::reset((__int64 *)&ClientCommittedVidPnRef, 0LL);
    v14 = 0;
    goto LABEL_115;
  }
  v21 = v20;
  v23 = v20;
  v22 = 56LL * v20;
  if ( !is_mul_ok(v23, 0x38uLL) )
  {
    v22 = -1LL;
  }
  v168 = (unsigned int *)operator new[](v22, 0x4E506456u, POOL_FLAG_PAGED);
  v175 = v168;
  if ( !v168 )
  {
    v14 = -1073741801;
    WdLogSingleEntry2(6LL, (unsigned int)v21, -1073741801LL);
    WdLogGlobalForLineNumber = 202;
    goto LABEL_114;
  }
  v24 = 4 * v21;
  if ( !is_mul_ok(v21, 4uLL) )
  {
    v24 = -1LL;
  }
  v25 = operator new[](v24, 0x4E506456u, POOL_FLAG_PAGED);
  v27 = 0LL;
  v174 = v25;
  v28 = (unsigned int *)v25;
  if ( !v25 )
  {
    v14 = -1073741801;
    WdLogSingleEntry2(6LL, v21, -1073741801LL);
    WdLogGlobalForLineNumber = 211;
    goto LABEL_114;
  }
  v29 = 0LL;
  if ( v15 )
  {
    v30 = *(DMMVIDPNTOPOLOGY **)((((unsigned __int64)ClientCommittedVidPnRef + 96) & -(__int64)(ClientCommittedVidPnRef != 0LL))
                               + 0x18);
    if ( v30 != (DMMVIDPNTOPOLOGY *)((char *)v15 + 24) )
    {
      v29 = (unsigned __int64)v30 - 8;
    }
  }
  v31 = 0;
  v32 = 0LL;
  while ( 1 )
  {
    v148 = (DMMVIDPNPRESENTPATH *)v29;
    if ( !v29 )
    {
      if ( v16 )
      {
        v84 = (_QWORD *)*((_QWORD *)v16 + 3);
        if ( v84 == (_QWORD *)((char *)v16 + 24) )
        {
          v85 = 0LL;
        }
        else
        {
          v85 = (DMMVIDPNPRESENTPATH *)(v84 - 1);
        }
        if ( v85 )
        {
          v86 = (DMMVIDPNTARGET **)v179[1];
          do
          {
            v171 = v27;
            v87 = *((_QWORD *)v85 + 11);
            v88 = *((_QWORD *)v85 + 12);
            v161 = (DMMVIDPNTARGET *)v88;
            v89 = *(unsigned int *)(v87 + 24);
            v147 = *(DMMVIDEOPRESENTTARGET **)(v88 + 96);
            if ( (unsigned int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v150, *(_DWORD *)(v87 + 24), &v171)
              || (v92 = v171) == 0 )
            {
              WdLogSingleEntry0(1LL, v90, v91, 0LL);
              v92 = v171;
              WdLogGlobalForLineNumber = 631;
            }
            v144 = v92 != 1;
            v93 = 1 << v89;
            v94 = 1 << v89;
            v159 |= 1 << v89;
            v95 = *((_DWORD *)v147 + 139);
            if ( (v95 & 0x40) != 0 )
            {
              v94 = 0;
            }
            v142 |= v94;
            v140 |= *(_BYTE *)(*((_QWORD *)v147 + 67) + 172LL) != 0 ? v93 : 0;
            if ( (v93 & v136) == 0 )
            {
              v139 |= v93;
            }
            if ( (v95 & 0x100) != 0 && (v149 & 2) == 0 )
            {
              if ( !v86 || DMMVIDPNPRESENTPATH::IsVidPnPathSyncLockMatch(v86, (DMMVIDPNTARGET **)v85) )
              {
                if ( !*(_DWORD *)(a4 + 240) )
                {
                  v179[1] = v85;
                  *(_DWORD *)(a4 + 244) = v89;
                  v86 = (DMMVIDPNTARGET **)v85;
                  *(_DWORD *)(a4 + 248) = 1;
                  v172 = 0LL;
                  DMMVIDPNPRESENTPATH::GetTargetModeRefreshRate((DMMVIDPNTARGET **)v85, &v172);
                  *(_DWORD *)(a4 + 252) = 1000000 * (unsigned __int64)v172.Denominator / v172.Numerator;
                }
                *(_DWORD *)(a4 + 4 * v89 + 160) = *(_DWORD *)(a4 + 4 * v89 + 160) & 0xFFFFFFF8 | 1;
                *(_DWORD *)(a4 + 240) |= 1 << v89;
              }
              else
              {
                v149 |= 2u;
                DxgkLogCodePointPacket(0x65u, v89, 1u, v144, *(_QWORD *)((char *)ContainingAdapter + 412));
              }
            }
            LODWORD(v27) = 0;
            if ( !v176 || !DMMVIDPNTOPOLOGY::GetPathFromTarget(v176, *(_DWORD *)(v88 + 24)) )
            {
              v96 = v27;
              v28[v137] = v89;
              v97 = &v168[14 * v137++];
              v145 = 4;
              v178 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v161);
              v98 = *((_QWORD *)v178 + 18);
              if ( v98 )
              {
                v96 = *(_DWORD *)(v98 + 132);
                v145 = *(_DWORD *)(v98 + 136);
              }
              auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v178, 0LL);
              *v97 = *((_DWORD *)v161 + 6);
              v97[3] = v97[3] & 0xFFFFFFFC | 1;
              v99 = v97[3] ^ ((unsigned __int8)v97[3] ^ (unsigned __int8)(4 * DMMVIDEOPRESENTTARGET::NeedToBeActive(v147))) & 4;
              v97[3] = v99;
              v100 = v99 & 0xFFFFFFF7 | (*((_BYTE *)v147 + 415) == 0 ? 8 : 0);
              v97[3] = v100;
              v101 = v100 ^ (16 * *((_BYTE *)v147 + 416));
              v97[2] = v96;
              v97[3] = v100 ^ v101 & 0x10;
              v97[1] = v145;
              v102 = v145 == 12 || v145 == 32;
              v141 |= v102 << v89;
              v10 = (1 << v89) | v134;
              v135 |= 1 << v89;
              v134 = v10;
              DMMVIDPNPRESENTPATH::UpdateGammaRamp(v85);
              v27 = 0LL;
              *((_BYTE *)v147 + 413) = 0;
            }
            v103 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v85 + 1);
            v16 = v150;
            v85 = (DMMVIDPNTOPOLOGY *)((char *)v103 - 8);
            if ( v103 == (DMMVIDPNTOPOLOGY *)((char *)v150 + 24) )
            {
              v85 = (DMMVIDPNPRESENTPATH *)v27;
            }
          }
          while ( v85 );
          v9 = v167;
        }
        v104 = v135;
      }
      else
      {
        v29 = v136;
        v16 = v15;
        v104 = v135;
        v137 = v31;
        v159 = v136;
        v134 = v10;
        v141 = (unsigned int)v32;
      }
      v105 = v27;
      v106 = *((_QWORD *)ContainingAdapter + 396);
      if ( *(_DWORD *)(v106 + 96) <= (unsigned int)v27 )
      {
LABEL_164:
        if ( a3 != v27 )
        {
          v29 = (unsigned int)v27;
          if ( *(_DWORD *)(v106 + 96) > (unsigned int)v27 )
          {
            v112 = ContainingAdapter;
            v113 = v149;
            do
            {
              v32 = (unsigned int *)*(unsigned int *)(a4 + 4LL * (unsigned int)v29 + 160);
              v114 = *(_DWORD *)(a4 + 4LL * (unsigned int)v29 + 160) & 7;
              if ( (*(_DWORD *)(a4 + 4LL * (unsigned int)v29 + 160) & 7) != 0 )
              {
                v26 = (unsigned int *)(unsigned int)(1 << (*(_BYTE *)(a4 + 4LL * (unsigned int)v29 + 160) & 7));
                if ( ((unsigned int)v26 & v113) != 0
                  || (v115 = *(_DWORD *)(a4 + 16 * (v114 + 14))) != 0 && ((v115 - 1) & v115) == 0 )
                {
                  v32 = (unsigned int *)((unsigned int)v32 & 0xFFFFFFF8);
                  *(_DWORD *)(a4 + 4LL * (unsigned int)v29 + 160) = (_DWORD)v32;
                  v113 |= (unsigned int)v26;
                  *(_DWORD *)(a4 + 16 * (v114 + 14)) = 0;
                  *(_DWORD *)(a4 + 16 * v114 + 232) = 0;
                }
              }
              v29 = (unsigned int)(v29 + 1);
            }
            while ( (unsigned int)v29 < *(_DWORD *)(*((_QWORD *)v112 + 396) + 96LL) );
            v9 = v167;
            v10 = v134;
            v104 = v135;
          }
          if ( v137 )
          {
            v26 = v28;
            v32 = v168 + 3;
            v116 = v137;
            do
            {
              v117 = *v26;
              v29 = *(unsigned int *)(a4 + 4 * v117 + 160);
              v118 = *(_DWORD *)(a4 + 4 * v117 + 160) & 7;
              if ( v118 )
              {
                v29 = *v32 ^ ((unsigned __int8)*v32 ^ (unsigned __int8)(32 * v29)) & 0xE0;
                *v32 = v29;
                *v32 = v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(a4 + 16LL * v118 + 232) << 8)) & 0xF00;
              }
              ++v26;
              v32 += 14;
              --v116;
            }
            while ( v116 );
          }
        }
        v119 = v162;
        v154 &= ~v162;
        v120 = v154;
        if ( (v120 & v10) != v120 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 963;
        }
        if ( (v119 & v10) != 0 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 968;
        }
        v153 &= ~v10;
        if ( (v119 & v153) != 0 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 976;
        }
        if ( (v104 & v119) != v119 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 983;
        }
        if ( (v120 & v104) != v120 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 984;
        }
        if ( (v104 & (v10 | v119)) != v104 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 985;
        }
        if ( (v10 & v139) != v139 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 990;
        }
        if ( (v104 & v139) != v139 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 991;
        }
        if ( (v139 & v136) != 0 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 993;
        }
        v121 = v159;
        if ( (v119 & v159) != 0 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 994;
        }
        if ( (v136 | v139) != (v121 | v119) )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 995;
        }
        v122 = v157;
        if ( (v121 & v157) != v157 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          v122 = v157;
          WdLogGlobalForLineNumber = 1001;
        }
        if ( (v122 & v10) != 0 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 1002;
        }
        v156 &= ~v10;
        if ( *(_DWORD *)a4 && *(_DWORD *)a4 != v136 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 1014;
        }
        *(_DWORD *)a4 = v136;
        v123 = *(_DWORD *)(a4 + 4);
        if ( v123 && v123 != v121 )
        {
          WdLogSingleEntry0(1LL, v29, v32, v26);
          WdLogGlobalForLineNumber = 1016;
        }
        v124 = v163;
        *(_DWORD *)(a4 + 40) = v153;
        *(_DWORD *)(a4 + 16) = v139;
        *(_DWORD *)(a4 + 56) = v154;
        *(_DWORD *)(a4 + 20) = v158;
        *(_DWORD *)(a4 + 24) = v155;
        *(_DWORD *)(a4 + 48) = v156;
        *(_DWORD *)(a4 + 52) = v157;
        *(_DWORD *)(a4 + 12) = v119;
        *(_DWORD *)(a4 + 156) = v140;
        *(_DWORD *)(a4 + 256) = v141;
        *(_DWORD *)(a4 + 4) = v121;
        *(_DWORD *)(a4 + 8) = v10;
        *(_DWORD *)(a4 + 28) = v104;
        *(_DWORD *)(a4 + 68) = v124;
        *(_DWORD *)(a4 + 84) = 0;
        *(_DWORD *)(a4 + 72) = 0;
        if ( (a2 & 0x10000) != 0 )
        {
          *(_DWORD *)(a4 + 60) = -1;
        }
        else
        {
          v125 = ~(v136 | v121) | v142;
          v126 = v124 | *(_DWORD *)(a4 + 60) | v104 | ((v104 & v125) != 0 ? v125 : 0);
          v127 = v10 & v125;
          *(_DWORD *)(a4 + 60) = v126;
          if ( (((v10 & v125) - 1) & v10 & v125) != 0 )
          {
            *(_DWORD *)(a4 + 60) = v125 | v126;
          }
          else if ( v127 )
          {
            *(_DWORD *)(a4 + 60) = v126 | v125 & ~v127;
          }
        }
        FillFailedStatus((struct D3DKMT_VIDPN_SOURCE_MASKS *)a4, 0);
        v128 = v168;
        *a5 = v169;
        *a6 = v137;
        v129 = *a7;
        *a7 = v128;
        if ( v129 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129);
        }
        v130 = *a8;
        *a8 = v28;
        if ( v130 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v130);
        }
        v131 = *a9;
        *a9 = v9;
        if ( v131 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v131);
        }
        auto_rc<DMMVIDPN const>::reset((__int64 *)&ClientCommittedVidPnRef, 0LL);
        return 0LL;
      }
      v107 = ContainingAdapter;
      v108 = v158;
      while ( 1 )
      {
        LODWORD(v150) = v27;
        MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(
                                                    v16,
                                                    v105,
                                                    (unsigned int *const)&v150);
        v27 = 0LL;
        if ( MostImportantVidPnPathTargetsFromSource >= 0 )
        {
          v29 = (unsigned int)v150;
          if ( (_DWORD)v150 != -1 )
          {
            PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(v16, (int)v150);
            IsVidPnSourceActive = DMMVIDEOPRESENTTARGET::NeedToBeActive(*(DMMVIDEOPRESENTTARGET **)(*((_QWORD *)PathFromTarget + 12)
                                                                                                  + 96LL));
LABEL_160:
            v27 = 0LL;
            if ( IsVidPnSourceActive )
            {
              v108 |= 1 << v105;
            }
          }
        }
        else
        {
          if ( MostImportantVidPnPathTargetsFromSource == -1071774919 )
          {
            IsVidPnSourceActive = ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v107 + 396), v105);
            goto LABEL_160;
          }
          WdLogSingleEntry0(1LL);
          v27 = 0LL;
          WdLogGlobalForLineNumber = 847;
        }
        v106 = *((_QWORD *)v107 + 396);
        if ( ++v105 >= *(_DWORD *)(v106 + 96) )
        {
          v9 = v167;
          v158 = v108;
          v104 = v135;
          goto LABEL_164;
        }
      }
    }
    v33 = 0;
    v160 = 4;
    v138 = &v168[14 * v31];
    v34 = *(_DWORD *)(*(_QWORD *)(v29 + 88) + 24LL);
    v28[v31] = v34;
    v35 = *(DMMVIDPNTARGET **)(v29 + 96);
    v36 = 1 << v34;
    v136 |= 1 << v34;
    v37 = 1 << v34;
    v132 = v34;
    v146 = (DMMVIDEOPRESENTTARGET *)*((_QWORD *)v35 + 12);
    v161 = v35;
    v165 = 1 << v34;
    v38 = *((_QWORD *)v146 + 67);
    if ( (*((_BYTE *)v146 + 556) & 0x40) != 0 )
    {
      v37 = 0;
    }
    v142 |= v37;
    v39 = *(_BYTE *)(v38 + 172) != 0 ? v36 : 0;
    v151 = (unsigned __int8)*(_DWORD *)(v38 + 168);
    v140 |= v39;
    v40 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v35);
    v41 = *((_QWORD *)v40 + 18);
    if ( v41 )
    {
      v33 = *(_DWORD *)(v41 + 132);
      v160 = *(_DWORD *)(v41 + 136);
    }
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v40 + 88));
    if ( !v150 )
    {
      v42 = *((_DWORD *)v161 + 6);
      v138[3] &= 0xFFFFFFFC;
      *v138 = v42;
      v43 = v138[3] ^ ((unsigned __int8)v138[3] ^ (unsigned __int8)(4 * DMMVIDEOPRESENTTARGET::NeedToBeActive(v146))) & 4;
      v138[3] = v43;
      v44 = v43 & 0xFFFFFFF7 | (*((_BYTE *)v146 + 415) == 0 ? 8 : 0);
      v138[3] = v44;
      v45 = v44 ^ (16 * *((_BYTE *)v146 + 416));
      v138[2] = v33;
      v138[3] = v44 ^ v45 & 0x10;
      v138[1] = v160;
      v46 = DMMVIDEOPRESENTTARGET::NeedToBeActive(v146);
      v27 = 0LL;
      if ( !v46 == (*((_BYTE *)v146 + 418) == 0) )
      {
        if ( v151 == 13
          || (a2 & 0x4000) != 0
          || (v48 = ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(*((ADAPTER_DISPLAY **)ContainingAdapter + 396), v34),
              v27 = 0LL,
              v48)
          || *((_BYTE *)v146 + 414) )
        {
          v47 = v138;
          v10 |= v36;
          v138[3] = v138[3] & 0xFFFFFFFC | ((v151 != 13) + 1);
          v134 = v10;
        }
        else
        {
          v47 = v138;
        }
        v16 = v150;
      }
      else
      {
        v155 |= v36;
        v47 = v138;
        v16 = v150;
        if ( v151 == 13 )
        {
          v138[3] = v138[3] & 0xFFFFFFFC | 1;
        }
      }
      goto LABEL_107;
    }
    v143 = (v151 != 13) + 1;
    v49 = DMMVIDPNTOPOLOGY::GetPathFromTarget(v150, *(_DWORD *)(*((_QWORD *)v148 + 12) + 24LL));
    v152 = 4;
    v51 = v49;
    v34 = 0;
    if ( v49 )
    {
      v177 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v49 + 12));
      v53 = *((_QWORD *)v177 + 18);
      if ( v53 )
      {
        v34 = *(_DWORD *)(v53 + 132);
        v152 = *(_DWORD *)(v53 + 136);
      }
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v177, v52);
      if ( *(_DWORD *)(*((_QWORD *)v51 + 11) + 24LL) == v132 )
      {
        v54 = *((_DWORD *)v161 + 6);
        v138[3] &= 0xFFFFFFFC;
        *v138 = v54;
        v55 = v138[3] ^ ((unsigned __int8)v138[3] ^ (unsigned __int8)(4 * DMMVIDEOPRESENTTARGET::NeedToBeActive(v146))) & 4;
        v138[3] = v55;
        v56 = v55 & 0xFFFFFFF7 | (*((_BYTE *)v146 + 415) == 0 ? 8 : 0);
        v138[3] = v56;
        v57 = v56 ^ (16 * *((_BYTE *)v146 + 416));
        v138[2] = v34;
        v138[3] = v56 ^ v57 & 0x10;
        v138[1] = v152;
        if ( (unsigned int)DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)v146, 0LL) == 13 )
        {
          v10 |= v165;
          v134 = v10;
        }
        if ( !DMMVIDEOPRESENTTARGET::NeedToBeActive(v58) != (*((_BYTE *)v146 + 418) == 0) )
        {
          v155 |= v165;
        }
        if ( (!*((_BYTE *)ContainingAdapter + 2985) || (a2 & 0x400000) == 0)
          && (v59 = (ADAPTER_DISPLAY **)((char *)ContainingAdapter + 3168),
              !*(_BYTE *)(*((_QWORD *)ContainingAdapter + 396) + 289LL))
          || (v161 = (struct DXGADAPTER *)((char *)ContainingAdapter + 3168),
              IsVidPnSourceOwnerDwm = ADAPTER_DISPLAY::IsVidPnSourceOwnerDwm(
                                        *((ADAPTER_DISPLAY **)ContainingAdapter + 396),
                                        v132),
              v59 = (ADAPTER_DISPLAY **)((char *)ContainingAdapter + 3168),
              v133 = 1,
              !IsVidPnSourceOwnerDwm) )
        {
          v133 = 0;
        }
        if ( v151 == 13
          || (a2 & 0x4000) != 0
          || ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(*v59, v132)
          || *((_BYTE *)v146 + 414)
          || *((_BYTE *)v146 + 420)
          || !DMMVIDPNPRESENTPATH::IsVidPnPathModeMatch((DMMVIDPNTARGET **)v148, (DMMVIDPNTARGET **)v51, v133) )
        {
          v138[3] = v143 | v138[3] & 0xFFFFFFFC;
        }
        else if ( v33 == v34 && v160 == v152 )
        {
          v61 = (DMMVIDPNTARGET **)v148;
          if ( *((_DWORD *)v148 + 29) != *((_DWORD *)v51 + 29) )
          {
            v153 |= 1 << v132;
            goto LABEL_63;
          }
          if ( !*((_BYTE *)this + 520) )
          {
LABEL_64:
            v62 = v132;
            if ( _bittest(&v10, v132) )
            {
              v64 = v148;
            }
            else
            {
              IsVidPnVirtualRefreshRateMatch = DMMVIDPNPRESENTPATH::IsVidPnVirtualRefreshRateMatch(
                                                 v61,
                                                 (DMMVIDPNTARGET **)v51);
              v64 = v148;
              if ( !IsVidPnVirtualRefreshRateMatch )
              {
                v65 = v132;
                v157 |= 1 << v132;
                goto LABEL_67;
              }
              if ( *((_DWORD *)v148 + 26) == *((_DWORD *)v51 + 26) && *((_WORD *)v148 + 54) == *((_WORD *)v51 + 54) )
              {
                v62 = v132;
              }
              else
              {
                v65 = v132;
                v156 |= 1 << v132;
LABEL_67:
                v62 = v65;
              }
            }
            if ( *((_BYTE *)v146 + 413) )
            {
              *((_BYTE *)v146 + 413) = 0;
              v163 |= 1 << v62;
            }
            if ( v33 == v34 && v160 == v152 )
            {
              DMMVIDPNPRESENTPATH::SetGammaRamp(v51, *((const struct DXGK_GAMMA_RAMP **)v64 + 23));
            }
            else
            {
              DMMVIDPNPRESENTPATH::UpdateGammaRamp(v51);
            }
            LOBYTE(v34) = v132;
            v16 = v150;
LABEL_79:
            v47 = v138;
            v27 = 0LL;
            goto LABEL_107;
          }
        }
        v10 |= 1 << v132;
        v134 = v10;
LABEL_63:
        v61 = (DMMVIDPNTARGET **)v148;
        goto LABEL_64;
      }
      v50 = (v151 != 13) + 1;
    }
    v66 = v138;
    v67 = v161;
    *v138 = *((_DWORD *)v161 + 6);
    if ( !v51 )
    {
      v50 = 3;
    }
    v138[3] = v50 | v138[3] & 0xFFFFFFFC;
    if ( v51 )
    {
      v69 = DMMVIDEOPRESENTTARGET::NeedToBeActive(v146);
      v66 = v138;
      v68 = v69;
    }
    else
    {
      v68 = 0;
    }
    v70 = v66[3] ^ ((unsigned __int8)v66[3] ^ (unsigned __int8)(4 * v68)) & 4;
    v66[3] = v70;
    v71 = v70 & 0xFFFFFFF7 | (*((_BYTE *)v146 + 415) == 0 ? 8 : 0);
    v66[3] = v71;
    v72 = v71 ^ (16 * *((_BYTE *)v146 + 416));
    v66[2] = v34;
    LOBYTE(v34) = v132;
    v66[3] = v71 ^ v72 & 0x10;
    v66[1] = v152;
    v73 = (1 << v132) | v135;
    v135 = v73;
    if ( v51 )
    {
      v74 = *(_DWORD *)(*((_QWORD *)v51 + 11) + 24LL);
      v10 |= 1 << v74;
      v28[v137] = v74;
      v134 = v10;
      v135 = (1 << v74) | v73;
      DMMVIDPNPRESENTPATH::UpdateGammaRamp(v51);
    }
    v16 = v150;
    v170 = 0LL;
    NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v150, v132, &v170);
    v27 = 0LL;
    if ( NumPathsFromSource < 0 && (NumPathsFromSource != -1071774919 || v170) )
    {
      WdLogSingleEntry0(1LL);
      v27 = 0LL;
      WdLogGlobalForLineNumber = 362;
    }
    v76 = 1 << v132;
    if ( v170 )
    {
      break;
    }
    v162 |= v76;
LABEL_103:
    v47 = v138;
LABEL_107:
    v79 = v47[1];
    if ( v79 == 12 || (v19 = v79 == 32, v80 = 0, v19) )
    {
      v80 = 1;
    }
    v81 = v34;
    v15 = v176;
    v32 = (unsigned int *)((v80 << v81) | v141);
    v141 |= v80 << v81;
    v82 = (DMMVIDPNTOPOLOGY *)*((_QWORD *)v148 + 1);
    v29 = (unsigned __int64)v82 - 8;
    if ( v82 == (DMMVIDPNTOPOLOGY *)((char *)v176 + 24) )
    {
      v29 = 0LL;
    }
    v31 = ++v137;
  }
  v10 |= v76;
  v154 |= 1 << v132;
  v134 = v10;
  if ( v9 )
  {
    goto LABEL_98;
  }
  v77 = operator new[](0x400uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v167 = v77;
  v9 = v77;
  v173 = v77;
  if ( v77 )
  {
    memset(v77, -1, 0x400uLL);
    v27 = 0LL;
LABEL_98:
    for ( i = 0; i < 0x10; ++i )
    {
      if ( *((_DWORD *)v9 + 16 * v132 + i) == -1 )
      {
        *((_DWORD *)v9 + 16 * v132 + i) = *((_DWORD *)v67 + 6);
        goto LABEL_103;
      }
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 426;
    goto LABEL_79;
  }
  v14 = -1073741801;
  WdLogSingleEntry3(6LL, *((int *)ContainingAdapter + 104), *((unsigned int *)ContainingAdapter + 103), -1073741801LL);
  WdLogGlobalForLineNumber = 401;
LABEL_114:
  auto_rc<DMMVIDPN const>::reset((__int64 *)&ClientCommittedVidPnRef, 0LL);
LABEL_115:
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v173);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v174);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v175);
  return v14;
}
