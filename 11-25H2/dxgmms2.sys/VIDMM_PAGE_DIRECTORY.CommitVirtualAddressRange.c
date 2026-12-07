/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 * Callees:
 *     ?CheckContiguous64KB@@YAEPEBU_DXGK_ADL@@I_K@Z
 *     ?CheckPageTableInvalid@VIDMM_PAGE_DIRECTORY@@QEAAEI_KPEAPEAV1@PEAPEAVVIDMM_PAGE_TABLE@@@Z
 *     ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyDisconnectedPageTables@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@II_K1PEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?FreeDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@I_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetNumPde@CVirtualAddressAllocator@@QEBAIPEAVVIDMM_PAGE_DIRECTORY@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?HandleFullPageTableCoverage@VIDMM_PAGE_DIRECTORY@@QEAAEPEAVCVirtualAddressAllocator@@PEBU_DXGK_GPUMMUCAPS@@PEBUCOMMIT_VA_STATE@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@III_KPEAE5@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBAEXZ
 *     ?RecordVaPagingHistoryCommit@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1I1PEBU_DXGK_ADL@@PEAXW4VIDMM_VAD_OWNER_TYPE@@@Z
 *     ?RecordVaPagingHistoryUncommit@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@_K1@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
        VIDMM_PAGE_DIRECTORY *this,
        struct VIDMM_PROCESS **a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        char a8,
        struct VIDMM_ALLOC **a9)
{
  struct CVirtualAddressAllocator *v9; // r15
  struct VIDMM_GLOBAL_ALLOC *v10; // rdx
  unsigned int v13; // r13d
  __int64 v14; // r11
  __int64 v15; // rcx
  unsigned __int64 *v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rdi
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r9d
  unsigned __int64 v24; // rcx
  struct VIDMM_PROCESS *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rdi
  char v28; // r9
  VIDMM_GLOBAL *v29; // rcx
  __int64 v30; // r10
  __int64 v31; // r11
  __int64 v32; // r9
  char v33; // al
  int v34; // ecx
  int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  unsigned int v39; // r11d
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v40; // r10
  unsigned int v41; // r9d
  unsigned __int64 v42; // rdx
  __int64 v43; // rax
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // r14
  unsigned int v48; // r9d
  unsigned __int64 v49; // r11
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r8
  int v55; // r9d
  unsigned __int8 v56; // cl
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned int v59; // r11d
  unsigned int v60; // r13d
  unsigned int v61; // ecx
  int v62; // eax
  unsigned int v63; // r15d
  __int64 v64; // rdi
  char v65; // r8
  _DWORD *v66; // rax
  __int64 v67; // rdi
  char v68; // r13
  _QWORD *v69; // r14
  char v70; // r9
  __int64 v71; // r9
  bool v72; // r8
  __int64 v73; // rcx
  char v74; // dl
  unsigned __int64 v75; // rdi
  unsigned int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // r9
  char v79; // di
  struct VIDMM_ALLOC **v80; // r8
  unsigned __int64 v81; // r9
  int v82; // eax
  int v83; // r15d
  VIDMM_PAGE_TABLE *v84; // rcx
  _DWORD *v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  VIDMM_PAGE_TABLE *v88; // rcx
  int v89; // eax
  char v90; // dl
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rcx
  char v95; // di
  bool v96; // zf
  __int64 v97; // r8
  unsigned __int8 v98; // al
  unsigned __int64 v99; // r11
  __int64 v100; // r8
  unsigned __int64 v101; // rdi
  enum _DXGK_PAGETABLEUPDATEMODE v102; // ecx
  struct _DXGK_PTE *v103; // r8
  void *v104; // rbx
  __int64 v105; // r8
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v106; // rbx
  unsigned int v107; // edx
  __int64 v108; // rcx
  __int64 v109; // r8
  unsigned __int64 *v110; // rax
  unsigned __int64 *v111; // rbx
  unsigned __int64 *v112; // rbx
  char v114; // [rsp+40h] [rbp-D8h]
  LONG v115; // [rsp+88h] [rbp-90h]
  char v116; // [rsp+98h] [rbp-80h]
  unsigned __int8 v117; // [rsp+99h] [rbp-7Fh]
  char v118; // [rsp+9Ah] [rbp-7Eh]
  char v119; // [rsp+9Bh] [rbp-7Dh]
  int v120; // [rsp+9Ch] [rbp-7Ch]
  char v121; // [rsp+A0h] [rbp-78h]
  char v122; // [rsp+A1h] [rbp-77h]
  unsigned int v123; // [rsp+A4h] [rbp-74h]
  unsigned int v124; // [rsp+A8h] [rbp-70h]
  unsigned __int8 v125; // [rsp+ACh] [rbp-6Ch]
  unsigned __int8 v126; // [rsp+ACh] [rbp-6Ch]
  unsigned int NumPde; // [rsp+B0h] [rbp-68h]
  unsigned int v128; // [rsp+B4h] [rbp-64h]
  UINT v129; // [rsp+B8h] [rbp-60h]
  struct VIDMM_PAGE_TABLE_LEVEL_DESC *v130; // [rsp+C0h] [rbp-58h]
  unsigned int v131; // [rsp+C8h] [rbp-50h] BYREF
  unsigned int v132[2]; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v133; // [rsp+D8h] [rbp-40h]
  __int64 v134; // [rsp+E0h] [rbp-38h]
  struct VIDMM_PAGE_DIRECTORY *v135; // [rsp+E8h] [rbp-30h] BYREF
  struct VIDMM_PAGE_TABLE *v136; // [rsp+F0h] [rbp-28h] BYREF
  unsigned __int64 v137; // [rsp+F8h] [rbp-20h]
  VIDMM_GLOBAL *v138; // [rsp+100h] [rbp-18h]
  VIDMM_PAGE_TABLE *v139; // [rsp+108h] [rbp-10h]
  unsigned __int64 v140; // [rsp+110h] [rbp-8h] BYREF
  unsigned __int64 v141; // [rsp+118h] [rbp+0h]
  unsigned __int64 v142; // [rsp+120h] [rbp+8h]
  unsigned __int64 v143; // [rsp+128h] [rbp+10h]
  struct VIDMM_GLOBAL_ALLOC *VidMmGlobalAllocFromOwner; // [rsp+130h] [rbp+18h]
  struct VIDMM_ALLOC *VidMmAllocFromOwner; // [rsp+138h] [rbp+20h]
  __int128 v146; // [rsp+140h] [rbp+28h] BYREF
  unsigned __int64 v147; // [rsp+150h] [rbp+38h]
  unsigned __int8 v149; // [rsp+1A8h] [rbp+90h] BYREF
  unsigned __int64 v150; // [rsp+1B0h] [rbp+98h]

  v150 = a4;
  v9 = (struct CVirtualAddressAllocator *)a2;
  v10 = 0LL;
  v141 = a4;
  v139 = 0LL;
  v136 = 0LL;
  *a9 = 0LL;
  v13 = 0;
  v14 = *(_QWORD *)a3;
  v15 = 1LL;
  v135 = 0LL;
  v16 = 0LL;
  if ( (v14 & 1) == 0 )
  {
    if ( !VIDMM_PAGE_TABLE_BASE::IsResident(this) || *((_DWORD *)this + 1) == (_DWORD)v10 )
    {
      return v13;
    }
    v15 = (unsigned int)((_DWORD)v10 + 1);
  }
  v17 = a5;
  v18 = a7;
  if ( ((a7 | a5) & 0xFFF) != 0 )
  {
    WdLogSingleEntry2(v15, a5, a7);
    WdLogGlobalForLineNumber = 6895;
    DxgkLogInternalTriageEvent(
      v108,
      0x40000LL,
      v109,
      (__int64)L"Invalid alignment of start virtual address",
      v17,
      v18,
      0LL,
      0LL);
    v13 = -1073741811;
    goto LABEL_190;
  }
  v19 = a5 >> 12;
  v143 = a5 >> 12;
  v20 = a6 + (a5 >> 12);
  v147 = v20;
  if ( v20 <= a5 >> 12 )
  {
    WdLogSingleEntry2(v15, v20, v19);
    WdLogGlobalForLineNumber = 6913;
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v22,
      (__int64)L"LastPageIndex <= FirstPageIndex (%I64u < %I64u)",
      v20,
      v19,
      0LL,
      0LL);
    return (unsigned int)-1073741811;
  }
  v23 = *(_DWORD *)this;
  v24 = *(unsigned int *)this;
  v25 = (struct VIDMM_PROCESS *)*((_QWORD *)v9 + 12);
  v138 = (VIDMM_GLOBAL *)*((_QWORD *)v9 + 11);
  v26 = *((_QWORD *)v138 + 5029);
  VidMmGlobalAllocFromOwner = v10;
  VidMmAllocFromOwner = v10;
  *(_QWORD *)&v146 = *(_QWORD *)(v26 + 8 * ((v24 >> 7) & 0x1F));
  v130 = (struct VIDMM_PAGE_TABLE_LEVEL_DESC *)(v146 + 128 + 48LL * (v23 & 7));
  v27 = (v19 & *((_QWORD *)v130 + 2)) >> *((_QWORD *)v130 + 3);
  v134 = v27;
  NumPde = CVirtualAddressAllocator::GetNumPde(v9, this);
  if ( (v28 & 0x10) != 0 && VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v138) )
  {
    v32 = v30 << 12;
    if ( v31 )
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryCommit(
        (__int64)v138,
        v25,
        a5,
        v32,
        *((_DWORD *)a3 + 18),
        a7,
        (__int128 *)a3 + 2,
        *((_QWORD *)a3 + 6),
        *((_DWORD *)a3 + 14));
    }
    else
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryUncommit(v29, v25, a5, v32);
    }
  }
  v129 = 0;
  v128 = 0;
  v119 = 0;
  if ( VIDMM_PAGE_TABLE_BASE::IsResident(this) )
  {
    v33 = a8;
  }
  else
  {
    v13 = VIDMM_PAGE_DIRECTORY::CommitPageDirectory((__int64 ***)this, v9, a9);
    if ( (v13 & 0x80000000) != 0 )
    {
      return v13;
    }
    *(_DWORD *)this &= ~0x10000u;
    v19 = v143;
    v33 = 1;
  }
  v34 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x10000) == 0 )
  {
    v35 = 2;
LABEL_20:
    if ( (_DWORD)v27 )
    {
      v36 = 0LL;
      v37 = (unsigned int)v27;
      do
      {
        v38 = *((_QWORD *)this + 5);
        *(_QWORD *)(v36 + v38) = 0LL;
        *(_QWORD *)(v36 + v38 + 8) = 0LL;
        v36 += 16LL;
        --v37;
      }
      while ( v37 );
      v34 = *(_DWORD *)this;
    }
    v39 = NumPde;
    v128 = NumPde;
    v119 = 1;
    goto LABEL_26;
  }
  v35 = 0;
  if ( v33 )
  {
    goto LABEL_20;
  }
  v39 = NumPde;
LABEL_26:
  v40 = v130;
  v41 = 0;
  v42 = v19;
  v121 = 0;
  v133 = v19;
  v122 = 0;
  v43 = *((_QWORD *)v130 + 5);
  v44 = v19 & ~*((_QWORD *)v130 + 4);
  v131 = 0;
  v45 = v44 + v43;
  v142 = v44;
  v140 = v45;
  v137 = v45;
  if ( (v34 & 0x20) != 0 && *((_BYTE *)a3 + 77) )
  {
    if ( *((_BYTE *)a3 + 76) )
    {
      v41 = v39;
    }
    v131 = v41;
  }
  v13 = 0;
  v120 = 0;
  if ( (unsigned int)v27 >= v39 )
  {
    goto LABEL_171;
  }
  v46 = v45;
  while ( 1 )
  {
    v47 = v41 + (unsigned int)v27;
    v125 = 0;
    v48 = v47;
    v149 = 0;
    v118 = 0;
    v116 = 0;
    v124 = v47;
    v123 = v47;
    if ( *((_BYTE *)a3 + 78) && (*(_DWORD *)this & 0x20) != 0 )
    {
      v48 = v47 + v39;
      if ( (_DWORD)v47 != (_DWORD)v27 )
      {
        v48 = v27;
      }
      v123 = v48;
      v116 = 1;
    }
    if ( v46 >= v147 )
    {
      v46 = v147;
      v137 = v147;
      v121 = 1;
    }
    v49 = v46 - v42;
    v50 = *(_QWORD *)a3;
    *(_QWORD *)v132 = v49;
    if ( (v50 & 1) != 0 )
    {
      break;
    }
    v51 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v51 + 16LL * (unsigned int)v47) & 1) != 0 || (*(_BYTE *)(v51 + 16LL * v48) & 1) != 0 )
    {
      break;
    }
LABEL_164:
    v99 = v49 << 12;
    v27 = (unsigned int)(v27 + 1);
    a7 += v99;
    v42 = v137;
    v141 += v99;
    v44 = v137;
    v133 = v137;
    v142 = v137;
    v46 = *((_QWORD *)v40 + 5) + v137;
    v134 = v27;
    v137 = v46;
    v140 = v46;
    if ( v121 )
    {
      goto LABEL_170;
    }
    v39 = NumPde;
    if ( (unsigned int)v27 >= NumPde )
    {
      goto LABEL_170;
    }
    v41 = v131;
  }
  if ( (v50 & 2) != 0 )
  {
    v52 = *((_QWORD *)this + 5);
    if ( (*(_BYTE *)(v52 + 16LL * (unsigned int)v47) & 2) != 0 )
    {
      v53 = (unsigned int)v47;
    }
    else
    {
      if ( !v116 || (*(_BYTE *)(v52 + 16LL * v48) & 2) == 0 )
      {
        goto LABEL_51;
      }
      v53 = v48;
    }
    if ( (_DWORD)v53 != -1 && ((*(_BYTE *)(v52 + 16 * v53) ^ (unsigned __int8)v50) & 8) == 0 )
    {
      goto LABEL_164;
    }
  }
LABEL_51:
  if ( *((_QWORD *)v40 + 5) <= v49 && (*((_DWORD *)v9 + 36) & 4) == 0 )
  {
    if ( VIDMM_PAGE_DIRECTORY::HandleFullPageTableCoverage(
           this,
           v9,
           *(const struct _DXGK_GPUMMUCAPS **)(v146 + 480),
           a3,
           v40,
           v47,
           v48,
           v114,
           a7,
           &v149,
           (unsigned __int8 *)a3 + 81) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 16LL * (unsigned int)v47) & 0x400LL) != 0 )
      {
        VidMmGlobalAllocFromOwner = (struct VIDMM_GLOBAL_ALLOC *)GetVidMmGlobalAllocFromOwner(
                                                                   *((_DWORD *)a3 + 14),
                                                                   *((_QWORD **)a3 + 6));
        VidMmAllocFromOwner = (struct VIDMM_ALLOC *)GetVidMmAllocFromOwner(v55, v54);
      }
      v56 = v149;
      v122 = 1;
      goto LABEL_145;
    }
    v44 = v142;
    v40 = v130;
    v125 = v149;
  }
  v57 = *((_QWORD *)this + 5);
  v58 = *(_QWORD *)(v57 + 16LL * (unsigned int)v47) & 0x400LL;
  if ( !v58 )
  {
    if ( v116 )
    {
      v59 = v123;
      if ( (*(_DWORD *)(v57 + 16LL * v123) & 0x400LL) != 0 )
      {
        goto LABEL_63;
      }
    }
    else
    {
      v59 = v123;
    }
    v60 = v132[0];
    goto LABEL_72;
  }
  v59 = v123;
LABEL_63:
  v60 = v132[0];
  v61 = v59;
  if ( v58 )
  {
    v61 = v47;
  }
  if ( *((_QWORD *)v40 + 5) <= *(_QWORD *)v132 )
  {
    v64 = v61;
    ExFreeToPagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)v9 + 11) + 40256LL),
      *(PVOID *)(*((_QWORD *)this + 6) + 8LL * v61));
    *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v64) = 0LL;
    v27 = 2 * v64;
    *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v27) &= ~0x400uLL;
    *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v27) &= ~1uLL;
    --*((_DWORD *)this + 1);
    LODWORD(v27) = v134;
  }
  else
  {
    v62 = VIDMM_PAGE_DIRECTORY::ExpandLargePagePte(this, v9, v40, *((_BYTE *)a3 + 77), v44 << 12, v61, a9);
    v63 = v62;
    v120 = v62;
    if ( v62 < 0 )
    {
      WdLogSingleEntry1(3LL, v62);
      WdLogGlobalForLineNumber = 7156;
      v13 = v63;
      goto LABEL_169;
    }
  }
  v59 = v123;
  v118 = 1;
LABEL_72:
  v65 = *((_BYTE *)a3 + 76);
  v117 = v65;
  if ( (*(_DWORD *)this & 0x20) == 0 || *((_DWORD *)a3 + 18) || !v65 )
  {
    goto LABEL_84;
  }
  if ( !*((_BYTE *)a3 + 77)
    && (v66 = *(_DWORD **)(*((_QWORD *)this + 6) + 8 * v47)) != 0LL
    && v66[1]
    && (*v66 & 0x40) == 0
    || (v60 & 0xF) != 0 )
  {
    v65 = 0;
    v117 = 0;
  }
  else
  {
    v117 = CheckContiguous64KB((const struct COMMIT_VA_STATE *)((char *)a3 + 32), v60, a7 >> 12);
    v65 = v117;
    if ( v117 )
    {
      goto LABEL_84;
    }
  }
  LODWORD(v47) = v27;
  v124 = v27;
  if ( v116 )
  {
    v59 = v27 + NumPde;
    v123 = v27 + NumPde;
  }
LABEL_84:
  v67 = (unsigned int)v47;
  if ( ((*(_BYTE *)a3 & 1) != 0 || (*(_BYTE *)(*((_QWORD *)this + 5) + 16LL * (unsigned int)v47) & 2) != 0)
    && !*(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v47) )
  {
    v68 = 0;
    v69 = (_QWORD *)((char *)this + 48);
    if ( ((_DWORD)a2[18] & 4) != 0 && a5 < *((_QWORD *)v138 + 5122) )
    {
      v68 = 1;
      v69 = (_QWORD *)((char *)this + 48);
    }
    if ( (*(_DWORD *)this & 0x20) != 0 )
    {
      v70 = 0;
      if ( *((_DWORD *)a3 + 18) == -3 || v65 )
      {
        v65 = 1;
        if ( !*((_BYTE *)a3 + 77) )
        {
          v70 = 1;
        }
      }
      v9 = (struct CVirtualAddressAllocator *)a2;
      LODWORD(v47) = v124;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * v124) = CreatePageTable(
                                                          (struct CVirtualAddressAllocator *)a2,
                                                          (*(_DWORD *)this >> 7) & 0x1F,
                                                          v65,
                                                          v70);
      if ( v68 )
      {
        **(_DWORD **)(*((_QWORD *)this + 6) + 8LL * v124) |= 0x80000u;
      }
    }
    else
    {
      v9 = (struct CVirtualAddressAllocator *)a2;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v67) = CreatePageDirectory(
                                                       (struct CVirtualAddressAllocator *)a2,
                                                       (*(_DWORD *)this >> 7) & 0x1F,
                                                       (*(_DWORD *)this & 7u) - 1);
      if ( v68 )
      {
        **(_DWORD **)(*v69 + 8 * v67) |= 0x80000u;
      }
      LODWORD(v47) = v124;
    }
    if ( !*(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v47) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7268;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v100,
        (__int64)L"Failed to create page table or page directory",
        7268LL,
        0LL,
        0LL,
        0LL);
      v13 = -1073741801;
      goto LABEL_170;
    }
    v59 = v123;
  }
  v71 = *((_QWORD *)this + 5);
  v72 = (*(_QWORD *)(v71 + 16LL * (unsigned int)v47) & 1) == 0;
  v73 = *(_QWORD *)(v71 + 16LL * (unsigned int)v47) & 2LL;
  if ( (*(_QWORD *)(v71 + 16LL * (unsigned int)v47) & 2) != 0
    || (v74 = (*(_QWORD *)(v71 + 16LL * (unsigned int)v47) & 1) == 0, v116 != (_BYTE)v73)
    && (*(_BYTE *)(v71 + 16LL * v59) & 2) != 0 )
  {
    v75 = *(_QWORD *)v132;
    if ( *((_QWORD *)v130 + 5) <= *(_QWORD *)v132 )
    {
      v76 = v59;
      v77 = -3LL;
      if ( v73 )
      {
        v76 = v47;
      }
      v78 = 2LL;
      do
      {
        *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * v76) &= v77++;
        --v78;
      }
      while ( v78 );
      --*((_DWORD *)this + 1);
      v74 = v72;
    }
    else
    {
      v9 = (struct CVirtualAddressAllocator *)a2;
      v120 = VIDMM_PAGE_DIRECTORY::ExpandZeroPte(
               this,
               (struct CVirtualAddressAllocator *)a2,
               a3,
               v47,
               v59,
               v133,
               v137,
               v142,
               v140,
               a9);
      v13 = v120;
      if ( v120 < 0 )
      {
        goto LABEL_170;
      }
      v74 = 0;
    }
    v118 = 1;
  }
  else
  {
    v75 = *(_QWORD *)v132;
  }
  if ( (*(_DWORD *)this & 0x20) == 0 )
  {
    ++*((_DWORD *)this + 1);
    v89 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
            *(VIDMM_PAGE_DIRECTORY **)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v47),
            (struct CVirtualAddressAllocator *)a2,
            a3,
            v141,
            v133 << 12,
            v75,
            a7,
            v74,
            a9);
    --*((_DWORD *)this + 1);
    v83 = v89;
    v120 = v89;
    goto LABEL_133;
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
  {
    v79 = *((_BYTE *)a3 + 76);
    v80 = a9;
    v81 = v141;
    *((_BYTE *)a3 + 76) = v117;
    ++*((_DWORD *)this + 1);
    v82 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
            *(void ***)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v47),
            (struct CVirtualAddressAllocator *)a2,
            a3,
            v81,
            v133 << 12,
            *(unsigned __int64 *)v132,
            a7,
            v74,
            v80);
    *((_BYTE *)a3 + 76) = v79;
    --*((_DWORD *)this + 1);
LABEL_119:
    v120 = v82;
    v83 = v82;
    goto LABEL_124;
  }
  v84 = *(VIDMM_PAGE_TABLE **)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v47);
  if ( v84 && *((_DWORD *)v84 + 1) )
  {
    v82 = VIDMM_PAGE_TABLE::UncommitVirtualAddressRange(v84, (struct CVirtualAddressAllocator *)a2, a3, v133 << 12, v75);
    goto LABEL_119;
  }
  v83 = v120;
LABEL_124:
  if ( *((_BYTE *)a3 + 78) )
  {
    if ( v83 < 0 )
    {
      goto LABEL_168;
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 16LL * v123) & 1) != 0 )
    {
      v120 = VIDMM_PAGE_TABLE::UncommitVirtualAddressRange(
               *(VIDMM_PAGE_TABLE **)(*((_QWORD *)this + 6) + 8LL * v123),
               (struct CVirtualAddressAllocator *)a2,
               a3,
               v133 << 12,
               *(unsigned __int64 *)v132);
      v83 = v120;
      if ( v120 < 0 )
      {
        goto LABEL_168;
      }
      v85 = *(_DWORD **)(*((_QWORD *)this + 6) + 8LL * v123);
      if ( !v85[1] && (*v85 & 0x80000) == 0 )
      {
        --*((_DWORD *)this + 1);
        v86 = *((_QWORD *)this + 5);
        *(_QWORD *)(v86 + 16LL * v123) = 0LL;
        *(_QWORD *)(v86 + 16LL * v123 + 8) = 0LL;
        v125 = 1;
        v149 = 1;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL * v123) + 48LL) = v139;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL * v123) + 8LL) = v133 & ~*((_QWORD *)v130 + 4);
        v87 = *((_QWORD *)this + 6);
        v88 = *(VIDMM_PAGE_TABLE **)(v87 + 8LL * v123);
        *(_QWORD *)(v87 + 8LL * v123) = 0LL;
        v139 = v88;
        v136 = v88;
      }
    }
    LODWORD(v47) = v124;
  }
LABEL_133:
  if ( v83 >= 0 )
  {
    if ( (*(_BYTE *)a3 & 1) != 0 )
    {
      if ( (*(_DWORD *)this & 0x20) == 0
        || *((_BYTE *)a3 + 77)
        || (v90 = 1,
            ((**(_DWORD **)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v47) >> 6) & 1) == ((*(_DWORD *)(*((_QWORD *)this + 5) + 16LL * (unsigned int)v47) & 0x60000) == 0x20000LL)) )
      {
        v90 = 0;
      }
      v91 = *((_QWORD *)this + 5);
      v92 = *(_QWORD *)(v91 + 16LL * (unsigned int)v47);
      if ( (v92 & 1) != 0 )
      {
        if ( !v90 && !v118 )
        {
          v56 = v125;
LABEL_143:
          v9 = (struct CVirtualAddressAllocator *)a2;
LABEL_144:
          LODWORD(v27) = v134;
          v13 = v120;
LABEL_145:
          if ( v56 )
          {
            if ( !v119 )
            {
              v119 = 1;
              v129 = v27;
            }
            v40 = v130;
            v49 = *(_QWORD *)v132;
            if ( (unsigned int)v27 >= v128 )
            {
              v128 = v27 + 1;
            }
          }
          else
          {
            v40 = v130;
            v49 = *(_QWORD *)v132;
          }
          goto LABEL_164;
        }
      }
      else
      {
        *(_QWORD *)(v91 + 16LL * (unsigned int)v47) = v92 | 1;
        ++*((_DWORD *)this + 1);
      }
      v93 = 2LL * (unsigned int)v47;
      *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v93) &= ~0x400uLL;
      *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v93) &= ~2uLL;
      *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v93) &= ~8uLL;
      if ( v116 )
      {
        v94 = 2LL * v123;
        *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v94) &= ~0x400uLL;
        *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v94) &= ~2uLL;
        *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v94) &= ~8uLL;
      }
      v9 = (struct CVirtualAddressAllocator *)a2;
      VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, (struct CVirtualAddressAllocator *)a2, v47);
      v56 = 1;
      v149 = 1;
      goto LABEL_144;
    }
    v95 = v125;
    if ( v118 )
    {
      v95 = 1;
    }
    v96 = VIDMM_PAGE_DIRECTORY::CheckPageTableInvalid(this, v47, v133 & ~*((_QWORD *)v130 + 4), &v135, &v136) == 0;
    v56 = v95;
    if ( !v96 )
    {
      v56 = 1;
    }
    v126 = v56;
    v149 = v56;
    if ( v123 != (_DWORD)v47 )
    {
      v98 = VIDMM_PAGE_DIRECTORY::CheckPageTableInvalid(this, v123, v97, &v135, &v136);
      v56 = v126;
      if ( v98 )
      {
        v56 = 1;
      }
      v149 = v56;
    }
    v139 = v136;
    goto LABEL_143;
  }
LABEL_168:
  WdLogSingleEntry0(3LL);
  v13 = v120;
  WdLogGlobalForLineNumber = 7407;
LABEL_169:
  v9 = (struct CVirtualAddressAllocator *)a2;
LABEL_170:
  v16 = (unsigned __int64 *)v135;
LABEL_171:
  if ( v119 )
  {
    v131 = 0;
    v140 = 0LL;
    v146 = 0LL;
    if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
                this,
                v9,
                &v131,
                &v140,
                (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v146) < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 7544;
      v13 = -1073741823;
      goto LABEL_190;
    }
    v101 = *((_QWORD *)v130 + 5) * v129 + ((a5 >> 12) & ~(*((_QWORD *)v130 + 2) | *((_QWORD *)v130 + 4)));
    if ( *((_BYTE *)v138 + 40940) )
    {
      v102 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    }
    else
    {
      v102 = (int)(*(_DWORD *)this << 16) >> 29;
    }
    if ( *((_BYTE *)a3 + 77) && (*(_DWORD *)this & 0x20) != 0 )
    {
      v103 = (struct _DXGK_PTE *)(*((_QWORD *)this + 5) + 16LL * (v129 + NumPde));
    }
    else
    {
      v103 = 0LL;
    }
    v9 = (struct CVirtualAddressAllocator *)a2;
    v115 = v35;
    v104 = (void *)v140;
    VIDMM_GLOBAL::UpdatePageTable(
      v138,
      this,
      a2[12],
      *((_QWORD *)a3 + 2),
      VidMmAllocFromOwner,
      VidMmGlobalAllocFromOwner,
      v150
    + ((*((_QWORD *)v130 + 5) * v129 + ((a5 >> 12) & ~(*((_QWORD *)v130 + 2) | *((_QWORD *)v130 + 4)))) << 12)
    - (v143 << 12),
      v129,
      v128 - v129,
      (struct _DXGK_PTE *)(*((_QWORD *)this + 5) + 16LL * v129),
      v103,
      (*(_DWORD *)this >> 7) & 0x1F,
      v131,
      v140,
      v102,
      v101,
      v115,
      *((_QWORD *)a3 + 11));
    VIDMM_PAGE_TABLE_BASE::FreeDriverUpdateAddress(
      this,
      (struct CVirtualAddressAllocator *)a2,
      v105,
      v104,
      (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v146);
    v106 = v130;
    v107 = *(_DWORD *)this | 0x10000;
    *(_DWORD *)this = v107;
    if ( v122 )
    {
      CVirtualAddressAllocator::FlushGpuVaTlb(
        (CVirtualAddressAllocator *)a2,
        (v107 >> 7) & 0x1F,
        v101 << 12,
        (v101 + *((_QWORD *)v130 + 5)) << 12);
      VIDMM_PAGE_DIRECTORY::DestroyDisconnectedPageTables(
        this,
        (struct CVirtualAddressAllocator *)a2,
        v129,
        v128,
        v101,
        *((_QWORD *)v130 + 5),
        *a9);
      if ( *((_BYTE *)a3 + 77) )
      {
        if ( (*(_DWORD *)this & 0x20) != 0 )
        {
          VIDMM_PAGE_DIRECTORY::DestroyDisconnectedPageTables(
            this,
            (struct CVirtualAddressAllocator *)a2,
            NumPde + v129,
            NumPde + v128,
            v101,
            *((_QWORD *)v130 + 5),
            *a9);
        }
      }
    }
  }
  else
  {
    v106 = v130;
  }
  if ( !*((_DWORD *)this + 1) && (*((_DWORD *)v9 + 36) & 4) == 0 )
  {
    VIDMM_PAGE_DIRECTORY::EvictPageDirectory(this, v9, a5 & ~*((_QWORD *)v106 + 4), 1u, 1);
  }
LABEL_190:
  v110 = (unsigned __int64 *)v139;
  if ( v139 )
  {
    do
    {
      v111 = (unsigned __int64 *)v110[6];
      VIDMM_PAGE_TABLE::DestroyPageTable((VIDMM_PAGE_TABLE *)v110, v9, v110[1]);
      v110 = v111;
    }
    while ( v111 );
  }
  if ( v16 )
  {
    do
    {
      v112 = (unsigned __int64 *)v16[4];
      VIDMM_PAGE_DIRECTORY::DestroyPageDirectory((VIDMM_PAGE_DIRECTORY *)v16, v9, v16[1]);
      v16 = v112;
    }
    while ( v112 );
  }
  return v13;
}
