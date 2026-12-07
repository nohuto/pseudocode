/*
 * XREFs of ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callees:
 *     ??0CIFlipPresentHistoryToken@@QEAA@PEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ??0DXGDISPLAYSTATEMUTEX@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 *     ??1CIFlipPresentHistoryToken@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEnabledPlaneCountUnsafe@DISPLAY_SOURCE@@QEAAIXZ
 *     ?GetPostCompositionStretching@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsDisplaySourcePreferredPlaneUnsafe@DISPLAY_SOURCE@@QEAAEI@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsHdrEnabled@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?IsYUVAllocation@@YAHPEAXPEAVADAPTER_RENDER@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     ?UpdateIndependentFlipState@ADAPTER_DISPLAY@@QEAAXIIE@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidSchCheckSurfaceIndependentFlipAssignment@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@PEAIPEBU_LUID@@_KPEAU_VIDSCH_LAYER_ATTRIBUTE@@PEAH51PEA_K555PEAUtagRECT@@7@Z
 *     ?VidSchExitIndependentFlip@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@IPEBU_LUID@@_KPEBII_NPEAHPEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall PrepareIndependentFlipToken(
        struct _D3DKMT_PRESENTHISTORYTOKEN *a1,
        unsigned __int64 a2,
        struct VIDSCH_SUBMIT_DATA_BASE *a3,
        struct DXGCONTEXT *a4,
        struct _PRESENT_REDIRECTED_PARAMS *a5,
        struct CRefCountedBuffer *a6)
{
  struct VIDSCH_SUBMIT_DATA_BASE *v7; // r15
  unsigned int v10; // r14d
  unsigned __int64 v11; // rdi
  struct DXGPROCESS *Current; // r9
  DXGADAPTER **v13; // r13
  __int64 v14; // rsi
  unsigned int v15; // eax
  _EX_RUNDOWN_REF *v16; // rax
  ULONG_PTR Count; // rdx
  struct _VIDSCH_LAYER_ATTRIBUTE *v18; // rax
  VIDSCH_EXPORT *v19; // rdi
  unsigned __int64 CompositionBindingId; // rbx
  const struct _LUID *v21; // rax
  _LUID *v22; // rax
  unsigned int v23; // ecx
  struct DXGCONTEXT *v24; // rdi
  unsigned __int64 v25; // r8
  int v26; // eax
  int v27; // ecx
  int v28; // edx
  DXGADAPTER *v29; // rbx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // ebx
  CIFlipPresentHistoryTokenRedirectedFlip *v35; // rax
  VIDSCH_EXPORT *v37; // rdi
  unsigned __int64 v38; // rbx
  const struct _LUID *v39; // rax
  VIDSCH_EXPORT *v40; // rdi
  unsigned __int64 v41; // rbx
  const struct _LUID *v42; // rax
  __int64 v43; // rdx
  CIFlipPresentHistoryTokenRedirectedFlip *v44; // rbx
  VIDSCH_EXPORT *v45; // rdi
  unsigned __int64 v46; // rbx
  const struct _LUID *v47; // rax
  __int64 v48; // rbx
  unsigned int v49; // eax
  __int64 v50; // rdx
  unsigned __int8 PostCompositionStretching; // al
  char v52; // r9
  CIFlipPresentHistoryTokenRedirectedFlip *v53; // rax
  struct _VIDSCH_LAYER_ATTRIBUTE *v54; // rbx
  __int64 v55; // rax
  struct tagRECT v56; // xmm1
  __int64 v57; // r8
  VIDSCH_EXPORT *v58; // rdi
  unsigned __int64 v59; // rbx
  const struct _LUID *v60; // rax
  __int64 v61; // rdx
  bool IsDisplaySourcePreferredPlaneUnsafe; // bl
  unsigned int v63; // eax
  unsigned int v64; // eax
  CIFlipPresentHistoryTokenRedirectedFlip *v65; // rax
  CIFlipPresentHistoryTokenRedirectedFlip *v66; // rax
  _DWORD *v67; // r8
  unsigned int v68; // ebx
  _BYTE *Pool2; // rcx
  __int64 v70; // r9
  unsigned int v71; // r8d
  struct tagRECT *v72; // rsi
  __int64 v73; // r11
  LONG *v74; // rcx
  LONG *v75; // rdx
  char *v76; // r9
  DXGADAPTER *v77; // rax
  char *v78; // rcx
  unsigned int v79; // r8d
  _EX_RUNDOWN_REF *v80; // r10
  __int64 v81; // rdx
  _DWORD *v82; // r8
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  int v84; // esi
  const struct DXGADAPTER *v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rax
  LONG *p_right; // r9
  LONG *p_top; // r11
  char *v90; // rdx
  __int64 v91; // rax
  char *v92; // rdx
  __int64 v93; // rdx
  unsigned __int64 v94; // rdx
  __int64 v95; // rcx
  bool v96; // al
  __int64 v97; // r8
  __int64 v98; // rsi
  __int64 v99; // rdi
  unsigned int v100; // ebx
  CIFlipPresentHistoryTokenRedirectedFlip *v101; // rax
  CIFlipPresentHistoryTokenRedirectedFlip *v102; // rax
  CIFlipPresentHistoryTokenRedirectedFlip *v103; // rbx
  int v104; // ecx
  char v105; // r8
  unsigned int v106; // edx
  __int64 v107; // rsi
  struct CRefCountedBuffer *v108; // rcx
  struct DXGK_PRESENT_PARAMS *v109; // r15
  __int16 v110; // r9
  _EX_RUNDOWN_REF *v111; // rdx
  __int64 AllocationGpuVirtualAddress; // rax
  DXGADAPTER *v113; // rbx
  void *v114; // rdx
  int v115; // eax
  __int64 v116; // rbx
  struct VIDMM_ALLOC **v117; // rbx
  signed __int64 v118; // r15
  __int64 v119; // rsi
  int v120; // ecx
  struct _D3DKMT_PRESENTHISTORYTOKEN *v121; // r13
  __int64 v122; // rsi
  __int64 v123; // rdi
  unsigned int v124; // ebx
  CIFlipPresentHistoryTokenRedirectedFlip *v125; // rax
  __int64 v126; // rdx
  unsigned __int8 v127; // [rsp+80h] [rbp-3C8h]
  char v128; // [rsp+80h] [rbp-3C8h]
  CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall **v129[2])(CIFlipPresentHistoryTokenRedirectedFlip *); // [rsp+88h] [rbp-3C0h] BYREF
  unsigned int v130; // [rsp+98h] [rbp-3B0h] BYREF
  DXGADAPTER *v131; // [rsp+A0h] [rbp-3A8h]
  unsigned int v132; // [rsp+A8h] [rbp-3A0h]
  __int64 v133; // [rsp+B0h] [rbp-398h]
  unsigned int v134; // [rsp+B8h] [rbp-390h] BYREF
  unsigned int v135; // [rsp+BCh] [rbp-38Ch]
  int v136[2]; // [rsp+C0h] [rbp-388h] BYREF
  int v137; // [rsp+C8h] [rbp-380h]
  int v138; // [rsp+CCh] [rbp-37Ch] BYREF
  unsigned __int64 v139; // [rsp+D0h] [rbp-378h] BYREF
  _EX_RUNDOWN_REF **v140; // [rsp+D8h] [rbp-370h]
  _EX_RUNDOWN_REF *v141; // [rsp+E0h] [rbp-368h] BYREF
  int v142; // [rsp+E8h] [rbp-360h] BYREF
  struct DXGK_PRESENT_PARAMS *v143; // [rsp+F0h] [rbp-358h]
  struct _VIDSCH_LAYER_ATTRIBUTE *v144; // [rsp+F8h] [rbp-350h]
  int v145; // [rsp+100h] [rbp-348h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v146; // [rsp+108h] [rbp-340h]
  struct CRefCountedBuffer *v147; // [rsp+110h] [rbp-338h]
  struct CRefCountedBuffer *v148; // [rsp+118h] [rbp-330h]
  struct tagRECT *v149; // [rsp+120h] [rbp-328h]
  LONG *v150; // [rsp+128h] [rbp-320h]
  struct VIDMM_ALLOC **v151; // [rsp+130h] [rbp-318h]
  int *v152; // [rsp+138h] [rbp-310h]
  int v153; // [rsp+140h] [rbp-308h] BYREF
  int v154; // [rsp+144h] [rbp-304h] BYREF
  int v155; // [rsp+148h] [rbp-300h] BYREF
  enum _D3DDDI_HDR_METADATA_TYPE v156; // [rsp+14Ch] [rbp-2FCh] BYREF
  struct CRefCountedBuffer *v157; // [rsp+150h] [rbp-2F8h] BYREF
  __int64 v158; // [rsp+158h] [rbp-2F0h]
  struct VIDMM_ALLOC **v159; // [rsp+160h] [rbp-2E8h]
  int v160; // [rsp+168h] [rbp-2E0h] BYREF
  int v161; // [rsp+16Ch] [rbp-2DCh]
  struct VIDSCH_SUBMIT_DATA_BASE *v162; // [rsp+170h] [rbp-2D8h]
  unsigned __int64 v163; // [rsp+178h] [rbp-2D0h]
  unsigned __int64 v164; // [rsp+180h] [rbp-2C8h] BYREF
  struct DXGCONTEXT *v165; // [rsp+188h] [rbp-2C0h]
  _BYTE v166[16]; // [rsp+190h] [rbp-2B8h] BYREF
  PVOID P; // [rsp+1A0h] [rbp-2A8h]
  _BYTE v168[32]; // [rsp+1A8h] [rbp-2A0h] BYREF
  unsigned int v169; // [rsp+1C8h] [rbp-280h]
  _BYTE *v170; // [rsp+1D0h] [rbp-278h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v171; // [rsp+1D8h] [rbp-270h]
  struct VIDSCH_SUBMIT_DATA_BASE *v172; // [rsp+1E0h] [rbp-268h]
  unsigned __int64 v173; // [rsp+1E8h] [rbp-260h]
  struct DXGCONTEXT *v174; // [rsp+1F0h] [rbp-258h]
  struct DXGPROCESS *v175; // [rsp+1F8h] [rbp-250h]
  _EX_RUNDOWN_REF *v176[2]; // [rsp+200h] [rbp-248h] BYREF
  struct tagRECT v177; // [rsp+210h] [rbp-238h] BYREF
  struct _D3DDDI_HDR_METADATA_HDR10 v178; // [rsp+220h] [rbp-228h] BYREF
  DXGADAPTER **v179; // [rsp+240h] [rbp-208h]
  _BYTE v180[16]; // [rsp+248h] [rbp-200h] BYREF
  __int64 v181; // [rsp+258h] [rbp-1F0h]
  _EX_RUNDOWN_REF *v182; // [rsp+260h] [rbp-1E8h]
  _DXGKARG_PRESENT v183; // [rsp+270h] [rbp-1D8h] BYREF
  struct tagRECT v184; // [rsp+320h] [rbp-128h] BYREF
  struct tagRECT v185; // [rsp+330h] [rbp-118h] BYREF
  __int64 v186[5]; // [rsp+340h] [rbp-108h] BYREF
  int v187; // [rsp+368h] [rbp-E0h]
  PVOID v188; // [rsp+370h] [rbp-D8h] BYREF
  _BYTE v189[128]; // [rsp+378h] [rbp-D0h] BYREF
  int v190; // [rsp+3F8h] [rbp-50h]

  v165 = a4;
  v7 = a3;
  v162 = a3;
  v143 = (struct DXGK_PRESENT_PARAMS *)a2;
  v146 = a1;
  v171 = a1;
  v173 = a2;
  v172 = a3;
  v174 = a4;
  v147 = a6;
  v10 = 0;
  if ( !CIFlipPresentHistoryToken::IsIFlipSupported(a1) || a4 && !a2 )
  {
    return 0LL;
  }
  CIFlipPresentHistoryToken::CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v129, a1);
  v148 = 0LL;
  if ( a4 )
  {
    *(_QWORD *)v136 = *((_QWORD *)a4 + 2);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v136 + 16LL) + 16LL);
  }
  else
  {
    v148 = *(struct CRefCountedBuffer **)a5;
    v11 = *((_QWORD *)a5 + 2);
    *(_QWORD *)v136 = *((_QWORD *)a5 + 3);
  }
  v139 = v11;
  v131 = (DXGADAPTER *)v11;
  if ( !a4 && !*(_BYTE *)(v11 + 3105) )
  {
LABEL_42:
    CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken(v129);
    return 0LL;
  }
  *((_QWORD *)v7 + 3) = 0LL;
  Current = DXGPROCESS::GetCurrent();
  v175 = Current;
  v13 = *(DXGADAPTER ***)(v11 + 3176);
  v179 = v13;
  v14 = 0LL;
  if ( *(_QWORD *)(v11 + 3168) )
  {
    v14 = *(_QWORD *)(v11 + 3168);
  }
  v163 = a2 & -(__int64)(a4 != 0LL);
  if ( a4 )
  {
    v15 = *(_DWORD *)((a2 & -(__int64)(a4 != 0LL)) + 0x14);
  }
  else
  {
    v15 = *((_DWORD *)v148 + 275);
  }
  v135 = v15;
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v141, v15);
  v16 = v141;
  if ( !v141
    || *(_QWORD *)(*(_QWORD *)(v141[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v136 + 16LL) + 16LL) )
  {
    goto LABEL_41;
  }
  Count = v141[5].Count;
  if ( v147 && Count && (*(_DWORD *)(Count + 4) & 1) != 0 )
  {
    *((_QWORD *)v7 + 3) = *(_QWORD *)(*(_QWORD *)(Count + 56) + 176LL);
  }
  if ( a4 )
  {
    v148 = (struct CRefCountedBuffer *)*((_QWORD *)v143 + 187);
    v157 = v148;
  }
  else
  {
    v148 = 0LL;
    v157 = 0LL;
  }
  v134 = (*(_DWORD *)(v16[6].Count + 4) >> 6) & 0xF;
  v153 = 0;
  v138 = 0;
  v154 = 0;
  v155 = 0;
  v130 = 0;
  v164 = *(_QWORD *)v129[0][3]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  v142 = 0;
  v184 = 0LL;
  v185 = 0LL;
  v18 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v7 + 760);
  if ( !*((_BYTE *)v7 + 356) )
  {
    v18 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v7 + 528);
  }
  v144 = v18;
  v19 = v13[92];
  CompositionBindingId = v146->CompositionBindingId;
  v21 = (const struct _LUID *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  VIDSCH_EXPORT::VidSchCheckSurfaceIndependentFlipAssignment(
    v19,
    v13[93],
    &v134,
    v21,
    CompositionBindingId,
    v144,
    &v153,
    &v138,
    &v130,
    &v164,
    &v154,
    &v155,
    &v142,
    &v184,
    &v185);
  (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), unsigned __int64))v129[0]
   + 4))(
    v129,
    v164);
  (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), _QWORD))v129[0]
   + 6))(
    v129,
    v134);
  *((_DWORD *)v7 + 29) = v134;
  v22 = (_LUID *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  RtlCopyLuid((PLUID)((char *)v7 + 156), v22);
  *((_QWORD *)v7 + 21) = v146->CompositionBindingId;
  v23 = *(_DWORD *)v7 & 0xFFFEFFFF;
  *(_DWORD *)v7 = v23;
  v24 = v165;
  if ( v165 )
  {
    v25 = v163;
    v26 = v23 ^ (*(_DWORD *)(v163 + 88) ^ v23) & 4;
    *(_DWORD *)v7 = v26;
    v27 = v26 ^ (v26 ^ (4 * *(_DWORD *)(v25 + 88))) & 0x80000;
    *(_DWORD *)v7 = v27;
    v28 = v27 ^ (v27 ^ (4 * *(_DWORD *)(v25 + 88))) & 0x100000;
    *(_DWORD *)v7 = v28;
    *(_DWORD *)v7 = v28 ^ (v28 ^ (4 * *(_DWORD *)(v25 + 88))) & 0x200000;
  }
  *(_DWORD *)v7 ^= ((unsigned __int8)*(_DWORD *)v7 ^ (unsigned __int8)(8
                                                                     * (__int64)v129[0][25]((CIFlipPresentHistoryTokenRedirectedFlip *)v129))) & 8;
  *(_DWORD *)v7 ^= ((unsigned __int8)*(_DWORD *)v7 ^ (unsigned __int8)(16
                                                                     * (__int64)v129[0][26]((CIFlipPresentHistoryTokenRedirectedFlip *)v129))) & 0x10;
  *(_DWORD *)v7 ^= (*(_DWORD *)v7 ^ ((unsigned __int8)v129[0][27]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) << 28)) & 0x10000000;
  *((_DWORD *)v7 + 1) ^= ((unsigned __int8)*((_DWORD *)v7 + 1) ^ (unsigned __int8)((unsigned __int8)v129[0][28]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) << 6)) & 0x40;
  *((_DWORD *)v7 + 1) ^= ((unsigned __int16)*((_DWORD *)v7 + 1) ^ (unsigned __int16)((unsigned __int8)v129[0][40]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) << 8)) & 0x100;
  *((_DWORD *)v7 + 1) ^= ((unsigned __int16)*((_DWORD *)v7 + 1) ^ (unsigned __int16)((unsigned __int8)v129[0][41]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) << 9)) & 0x200;
  v29 = v131;
  (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), DXGADAPTER *))v129[0]
   + 7))(
    v129,
    v131);
  *((_DWORD *)v7 + 28) = (__int64)v129[0][8]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  *((_DWORD *)v7 + 48) = *(_DWORD *)v129[0][9]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  *(_DWORD *)v7 ^= (*(_DWORD *)v7 ^ ((unsigned __int8)v129[0][24]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) << 25)) & 0x2000000;
  *((_DWORD *)v7 + 36) = (__int64)v129[0][10]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  *((_DWORD *)v7 + 37) = (__int64)v129[0][11]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  if ( v24 )
  {
    v30 = *((_DWORD *)v24 + 96);
  }
  else
  {
    v30 = 1;
  }
  *((_DWORD *)v7 + 34) = v30;
  if ( *((_BYTE *)v7 + 356) )
  {
    *((_DWORD *)v7 + 160) = -1;
  }
  if ( bTracingEnabled )
  {
    *((_QWORD *)v7 + 23) = VIDMM_EXPORT::VidMmETWAllocationHandle(v13[95], v13[96], v135);
  }
  v31 = (__int64)v129[0][12]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  *((_DWORD *)v7 + 31) = v31;
  v152 = (int *)((char *)v7 + 124);
  v160 = 1;
  if ( !v31
    && (!(unsigned __int8)v129[0][27]((CIFlipPresentHistoryTokenRedirectedFlip *)v129)
     || (*((_DWORD *)v29 + 627) & 0x40) == 0) )
  {
    v152 = &v160;
  }
  v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(*((_QWORD *)v13[92] + 1) + 520LL))(
          *(_QWORD *)(*(_QWORD *)v136 + 800LL),
          v134,
          v152);
  LODWORD(v133) = v32;
  *((_DWORD *)v7 + 30) = v32;
  if ( v32 != 5 && *((_DWORD *)v7 + 31) )
  {
    v34 = (__int64)v129[0][8]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    v35 = v129[0][13]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    WdLogSingleEntry4(8LL, (__int64)v146, (__int64)v35, v34, (int)v133);
    WdLogGlobalForLineNumber = 2091;
    goto LABEL_41;
  }
  if ( !v153 )
  {
    if ( v154 )
    {
      v136[0] = 0;
      v139 = 0LL;
      v37 = v13[92];
      v38 = *((_QWORD *)v7 + 21);
      v39 = (const struct _LUID *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      VIDSCH_EXPORT::VidSchExitIndependentFlip(
        v37,
        v13[93],
        1 << *((_DWORD *)v7 + 29),
        v39,
        v38,
        &v130,
        0,
        0,
        v136,
        &v139);
      ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v14, *((_DWORD *)v7 + 29), v130, 0);
    }
    else if ( !v155 )
    {
      goto LABEL_41;
    }
    LOBYTE(v33) = 1;
    (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), __int64))v129[0]
     + 29))(
      v129,
      v33);
LABEL_41:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v141);
    goto LABEL_42;
  }
  *((_QWORD *)v7 + 22) = *(_QWORD *)v129[0][3]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
  LODWORD(v133) = 0;
  v137 = 0;
  if ( !(unsigned __int8)v129[0][30]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) )
  {
    v136[0] = 0;
    v139 = 0LL;
    v40 = v13[92];
    v41 = *((_QWORD *)v7 + 21);
    v42 = (const struct _LUID *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    VIDSCH_EXPORT::VidSchExitIndependentFlip(
      v40,
      v13[93],
      1 << *((_DWORD *)v7 + 29),
      v42,
      v41,
      &v130,
      0,
      0,
      v136,
      &v139);
    LOBYTE(v43) = 1;
    (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), __int64))v129[0]
     + 29))(
      v129,
      v43);
    ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v14, *((_DWORD *)v7 + 29), v130, 0);
    WdLogSingleEntry0(8LL);
    WdLogGlobalForLineNumber = 2160;
    goto LABEL_41;
  }
  if ( v138 || DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(v13[2]) )
  {
    if ( (unsigned __int8)v129[0][31]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) )
    {
      DXGDISPLAYSTATEMUTEX::DXGDISPLAYSTATEMUTEX((DXGDISPLAYSTATEMUTEX *)v166, (struct ADAPTER_DISPLAY *)v14);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v166);
      PostCompositionStretching = ADAPTER_DISPLAY::GetPostCompositionStretching(
                                    (ADAPTER_DISPLAY *)v14,
                                    *((_DWORD *)v7 + 29));
      v127 = PostCompositionStretching;
      if ( PostCompositionStretching )
      {
        if ( (unsigned int)IsYUVAllocation(*(void **)(v141[6].Count + 16), (struct ADAPTER_RENDER *)v13)
          || (unsigned int)DISPLAY_SOURCE::GetEnabledPlaneCountUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v14 + 128)
                                                                                       + 4032LL
                                                                                       * *((unsigned int *)v7 + 29))) > 1 )
        {
          PostCompositionStretching = 0;
          v127 = 0;
        }
        else
        {
          PostCompositionStretching = v127;
        }
      }
      v177 = 0LL;
      if ( v130 || (v52 = 1, !PostCompositionStretching) )
      {
        v52 = 0;
      }
      if ( !CheckAndUpdateMultiPlaneOverlayFromInternalState(
              *((_DWORD *)v7 + 29),
              v130,
              (struct CIFlipPresentHistoryTokenData *)v129,
              v52,
              (struct ADAPTER_RENDER *)v13,
              (struct ADAPTER_DISPLAY *)v14,
              &v177) )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v166);
        v136[0] = 0;
        v139 = 0LL;
        v58 = v13[92];
        v59 = *((_QWORD *)v7 + 21);
        v60 = (const struct _LUID *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
        VIDSCH_EXPORT::VidSchExitIndependentFlip(
          v58,
          v13[93],
          1 << *((_DWORD *)v7 + 29),
          v60,
          v59,
          &v130,
          0,
          0,
          v136,
          &v139);
        WdLogSingleEntry1(3LL, v130);
        WdLogGlobalForLineNumber = 2270;
        LOBYTE(v61) = 1;
        (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), __int64))v129[0]
         + 29))(
          v129,
          v61);
        ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v14, *((_DWORD *)v7 + 29), v130, 0);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v166);
        goto LABEL_41;
      }
      v53 = v129[0][1]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      v149 = (struct tagRECT *)v53;
      v54 = v144;
      *(_WORD *)v144 = *(_WORD *)v53;
      *((_WORD *)v54 + 2) = *((_WORD *)v53 + 2);
      *((_WORD *)v54 + 1) = *((_WORD *)v53 + 4);
      *((_WORD *)v54 + 3) = *((_WORD *)v53 + 6);
      *((_DWORD *)v54 + 6) = (__int64)v129[0][14]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      if ( v127 )
      {
        v55 = *(_QWORD *)v54;
        *((_QWORD *)v54 + 1) = *(_QWORD *)v54;
        *((_QWORD *)v54 + 2) = v55;
        v56 = *v149;
        v184 = v56;
        v185 = v177;
        if ( v56.left != v177.left
          || __PAIR64__(v184.right, v56.top) != *(_QWORD *)&v177.top
          || (v57 = 0LL, v184.bottom != v177.bottom) )
        {
          v57 = 1LL;
        }
        v142 = v57;
        if ( !(_DWORD)v57 )
        {
          v184 = 0LL;
          v185 = 0LL;
        }
        (*(void (__fastcall **)(DXGADAPTER *, _QWORD, __int64, struct tagRECT *, struct tagRECT *))(*((_QWORD *)v13[92] + 1)
                                                                                                  + 1024LL))(
          v13[93],
          *((unsigned int *)v7 + 29),
          v57,
          &v184,
          &v185);
        UpdatePostComposition(
          *((_DWORD *)v7 + 29),
          v142 != 0,
          v184.right - v184.left,
          v184.bottom - v184.top,
          (struct ADAPTER_DISPLAY *)v14);
      }
      (*(void (__fastcall **)(DXGADAPTER *, _QWORD, struct _VIDSCH_LAYER_ATTRIBUTE *, _QWORD))(*((_QWORD *)v13[92] + 1)
                                                                                             + 424LL))(
        v13[93],
        *((unsigned int *)v7 + 29),
        v54,
        v130);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v166);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v166);
    }
    else
    {
      ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v14, *((_DWORD *)v7 + 29), v130, 1);
    }
    *(_DWORD *)v7 = (v142 << 31) | *(_DWORD *)v7 & 0x7BFFFFFF | ((v138 & 1) << 26) & 0x7FFFFFFF;
    *(struct tagRECT *)((char *)v7 + 436) = v184;
    *(struct tagRECT *)((char *)v7 + 452) = v185;
  }
  else
  {
    v44 = v129[0][1]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    v149 = (struct tagRECT *)v44;
    if ( *((_DWORD *)v44 + 2) - *(_DWORD *)v44 != (unsigned int)v129[0][15]((CIFlipPresentHistoryTokenRedirectedFlip *)v129)
      || *((_DWORD *)v44 + 3) - *((_DWORD *)v44 + 1) != (unsigned int)v129[0][16]((CIFlipPresentHistoryTokenRedirectedFlip *)v129)
      || (unsigned __int8)v129[0][31]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) )
    {
      v136[0] = 0;
      v139 = 0LL;
      v45 = v13[92];
      v46 = *((_QWORD *)v7 + 21);
      v47 = (const struct _LUID *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      VIDSCH_EXPORT::VidSchExitIndependentFlip(
        v45,
        v13[93],
        1 << *((_DWORD *)v7 + 29),
        v47,
        v46,
        &v130,
        0,
        0,
        v136,
        &v139);
      v48 = (unsigned int)v129[0][16]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      v49 = (__int64)v129[0][15]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      WdLogSingleEntry4(8LL, v149->right - v149->left, v149->bottom - v149->top, v49, v48);
      WdLogGlobalForLineNumber = 2323;
      LOBYTE(v50) = 1;
      (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), __int64))v129[0]
       + 29))(
        v129,
        v50);
      ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v14, *((_DWORD *)v7 + 29), 0, 0);
LABEL_125:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v141);
      CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken(v129);
      return v10;
    }
    ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v14, *((_DWORD *)v7 + 29), 0, 1);
  }
  IsDisplaySourcePreferredPlaneUnsafe = 1;
  if ( (unsigned int)Feature_DisplaySourcePreferred__private_IsEnabledDeviceUsageNoInline() && v138 && v14 )
  {
    DXGDISPLAYSTATEMUTEX::DXGDISPLAYSTATEMUTEX((DXGDISPLAYSTATEMUTEX *)v180, (struct ADAPTER_DISPLAY *)v14);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v180);
    IsDisplaySourcePreferredPlaneUnsafe = DISPLAY_SOURCE::IsDisplaySourcePreferredPlaneUnsafe(
                                            (DISPLAY_SOURCE *)(*(_QWORD *)(v14 + 128) + 4032LL * v134),
                                            v130);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v180);
  }
  if ( IsDisplaySourcePreferredPlaneUnsafe && v14 && (*(_DWORD *)(v14 + 24) & 0x10) != 0 )
  {
    if ( !ADAPTER_DISPLAY::IsHdrEnabled((ADAPTER_DISPLAY *)v14, v134) )
    {
      *((_DWORD *)v7 + 90) = 0;
      goto LABEL_106;
    }
    *(_DWORD *)v7 ^= (*(_DWORD *)v7 ^ ((unsigned __int8)v129[0][32]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) << 30)) & 0x40000000;
    v63 = (__int64)v129[0][17]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    *((_DWORD *)v7 + 90) = v63;
    if ( (*(_DWORD *)v7 & 0x40000000) != 0 )
    {
      if ( v63 )
      {
        v64 = v63 - 1;
        if ( v64 )
        {
          if ( v64 == 1 )
          {
            v65 = v129[0][19]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
            *(_OWORD *)((char *)v7 + 364) = *(_OWORD *)v65;
            *(_OWORD *)((char *)v7 + 380) = *((_OWORD *)v65 + 1);
            *(_OWORD *)((char *)v7 + 396) = *((_OWORD *)v65 + 2);
            *(_OWORD *)((char *)v7 + 412) = *((_OWORD *)v65 + 3);
            *(_QWORD *)((char *)v7 + 428) = *((_QWORD *)v65 + 8);
          }
          else
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2379;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 2379LL, 0LL, 0LL, 0LL, 0LL);
            *(_DWORD *)v7 &= ~0x40000000u;
          }
        }
        else
        {
          v66 = v129[0][18]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
          *(_OWORD *)((char *)v7 + 364) = *(_OWORD *)v66;
          *(_QWORD *)((char *)v7 + 380) = *((_QWORD *)v66 + 2);
          *((_DWORD *)v7 + 97) = *((_DWORD *)v66 + 6);
        }
      }
    }
    else
    {
      if ( v63 > 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2387;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DDDI_HDR_METADATA_TYPE_HDR10 == pVidSchSubmitData->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_HDR10PLUS == "
           "pVidSchSubmitData->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_NONE == pVidSchSubmitData->HDRMetaDataType",
          2387LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)v7 |= 0x40000000u;
      if ( *((_DWORD *)v7 + 90) == 1 )
      {
        *((_DWORD *)v7 + 90) = 134217729;
      }
      else if ( *((_DWORD *)v7 + 90) == 2 )
      {
        *((_DWORD *)v7 + 90) = -2147483646;
      }
    }
    if ( !*((_DWORD *)v7 + 90) )
    {
      v156 = D3DDDI_HDR_METADATA_TYPE_NONE;
      memset(&v178, 0, sizeof(v178));
      if ( !(unsigned int)PopulateHDRMetadataFromDisplay(
                            *((_DWORD *)v7 + 29),
                            (struct ADAPTER_DISPLAY *)v14,
                            &v178,
                            &v156) )
      {
        *((struct _D3DDDI_HDR_METADATA_HDR10 *)v7 + 13) = v178;
        *((_DWORD *)v7 + 90) = v156;
LABEL_106:
        *(_DWORD *)v7 |= 0x40000000u;
      }
    }
  }
  (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), _QWORD))v129[0]
   + 20))(
    v129,
    v130);
  v67 = (_DWORD *)((char *)v7 + 600);
  if ( !*((_BYTE *)v7 + 356) )
  {
    v67 = (_DWORD *)((char *)v7 + 496);
  }
  *v67 ^= ((unsigned __int16)*v67 ^ (unsigned __int16)(1 << v130)) & 0x3FF;
  v68 = 1;
  v145 = 1;
  if ( DXGADAPTER::IsDxgmms2(v131) && v24 )
  {
    v68 = *(_DWORD *)(v163 + 92) + 1;
    v145 = v68;
  }
  v135 = 0;
  Pool2 = 0LL;
  v151 = 0LL;
  P = 0LL;
  v169 = 0;
  if ( v68 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v68 < 8 )
    {
      goto LABEL_119;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v68, 'KgxD');
    P = Pool2;
    goto LABEL_117;
  }
  Pool2 = v168;
  v151 = (struct VIDMM_ALLOC **)v168;
  P = v168;
  if ( v68 )
  {
    memset(v168, 0, 8LL * v68);
    Pool2 = P;
LABEL_117:
    v151 = (struct VIDMM_ALLOC **)Pool2;
  }
  v169 = v68;
LABEL_119:
  v170 = Pool2;
  if ( !Pool2 )
  {
LABEL_124:
    P = 0LL;
    v169 = 0;
    v10 = -1073741801;
    goto LABEL_125;
  }
  v186[0] = 0LL;
  v187 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::AllocateElements(v186, v68);
  v70 = v186[0];
  v152 = (int *)v186[0];
  if ( !v186[0] )
  {
    PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(v186);
    if ( P != v168 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    goto LABEL_124;
  }
  v71 = 0;
  v132 = 0;
  v72 = (struct tagRECT *)((char *)v7 + 600);
  while ( 1 )
  {
    v149 = v72;
    if ( v71 >= v68 )
    {
      break;
    }
    if ( v71 )
    {
      v81 = v71;
      v158 = v71;
      LODWORD(v159) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v143 + 187) + 8LL * v71) + 388LL);
      v161 = 0;
      v82 = (_DWORD *)(*(_QWORD *)(v163 + 1456) + 4LL * (v71 - 1));
      if ( v82 + 1 < v82 || (unsigned __int64)(v82 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      LODWORD(v133) = *v82;
      v161 = v133;
      v140 = (_EX_RUNDOWN_REF **)(v70 + 8 * v81);
      AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                             (__int64)v175,
                                             (DXGALLOCATIONREFERENCE *)v176,
                                             v133);
      DXGALLOCATIONREFERENCE::MoveAssign(v140, AllocationSafe);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v176);
      v80 = *v140;
      v144 = (struct _VIDSCH_LAYER_ATTRIBUTE *)v80;
      if ( !v80 )
      {
        v84 = -1073741811;
        WdLogSingleEntry2(2LL, (unsigned int)v133, -1073741811LL);
        WdLogGlobalForLineNumber = 2500;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
          (unsigned int)v133,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        v137 = -1073741811;
        v85 = v131;
        goto LABEL_183;
      }
      v86 = v158;
      v181 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v143 + 187) + 8 * v158) + 16LL);
      v182 = v80;
      if ( *(_QWORD *)(*(_QWORD *)(v80[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(v181 + 16) + 16LL) )
      {
        _mm_lfence();
        v84 = -1073741811;
        WdLogSingleEntry3(
          2LL,
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v143 + 187) + 8 * v158) + 16LL),
          (__int64)v80,
          -1073741811LL);
        WdLogGlobalForLineNumber = 2509;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v143 + 187) + 8 * v158) + 16LL),
          (__int64)*v140,
          -1073741811LL,
          0LL,
          0LL);
        v137 = -1073741811;
        v85 = v131;
        goto LABEL_183;
      }
      v87 = *(_QWORD *)(v80[6].Count + 16);
      v133 = v87;
      p_right = &v72->right;
      p_top = &v72->top;
      v140 = (_EX_RUNDOWN_REF **)&v72->right;
      v150 = &v72->top;
      if ( *((_BYTE *)v7 + 356) )
      {
        v90 = (char *)&v72[4 * (unsigned __int64)(v132 * *p_top) + 1].right
            + *p_top * ((8 * *p_right + 231) & 0xFFFFFFF8);
        v87 = v133;
      }
      else
      {
        v90 = (char *)v7 + 512;
      }
      *(_QWORD *)v90 = v87;
      if ( !*((_BYTE *)v131 + 3105) )
      {
        v91 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v143 + 187) + 8 * v86) + 184LL);
        v133 = v91;
        if ( *((_BYTE *)v7 + 356) )
        {
          v92 = (char *)&v72[4 * (unsigned __int64)(v132 * *p_top) + 1] + *p_top * ((8 * *p_right + 231) & 0xFFFFFFF8);
          v91 = v133;
        }
        else
        {
          v92 = (char *)v7 + 568;
        }
        *(_QWORD *)v92 = v91;
      }
      *((_DWORD *)v7 + 34) |= 1 << (char)v159;
      v93 = *(_QWORD *)(*((_QWORD *)v143 + 187) + 8 * v86);
      if ( (*(_DWORD *)(v93 + 392) & 0x10) == 0 )
      {
        *(_QWORD *)((char *)v7 + 8 * v86 + *((unsigned int *)v7 + 138)) = *(_QWORD *)(v93 + 256);
        v158 = v86;
        v140 = (_EX_RUNDOWN_REF **)&v72->right;
        v150 = &v72->top;
      }
      v79 = v132;
    }
    else
    {
      v144 = (struct _VIDSCH_LAYER_ATTRIBUTE *)v141;
      v73 = *(_QWORD *)(v141[6].Count + 16);
      v74 = &v72->right;
      v75 = &v72->top;
      v140 = (_EX_RUNDOWN_REF **)&v72->right;
      v150 = &v72->top;
      if ( *((_BYTE *)v7 + 356) )
      {
        v76 = (char *)&v72[1].right + *v75 * ((8 * *v74 + 231) & 0xFFFFFFF8);
      }
      else
      {
        v76 = (char *)v7 + 512;
      }
      *(_QWORD *)v76 = v73;
      v77 = v131;
      if ( !*((_BYTE *)v131 + 3105) )
      {
        if ( *((_BYTE *)v7 + 356) )
        {
          v78 = (char *)&v72[1] + *v75 * ((8 * *v74 + 231) & 0xFFFFFFF8);
          v77 = v131;
        }
        else
        {
          v78 = (char *)v7 + 568;
        }
        *(_QWORD *)v78 = *((_QWORD *)v24 + 23);
      }
      if ( DXGADAPTER::IsDxgmms2(v77) && v24 && (*((_DWORD *)v24 + 98) & 0x10) == 0 )
      {
        *(_QWORD *)((char *)v7 + *((unsigned int *)v7 + 138)) = *((_QWORD *)v24 + 32);
      }
      v158 = v79;
    }
    if ( *((_BYTE *)v7 + 356) )
    {
      v94 = (unsigned __int64)&v72[4 * (unsigned __int64)(v79 * *v150) + 3]
          + *v150 * ((8 * *(_DWORD *)v140 + 231) & 0xFFFFFFF8);
    }
    else
    {
      v94 = (unsigned __int64)v7 + 504;
    }
    v159 = (struct VIDMM_ALLOC **)v94;
    v84 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, unsigned __int64, DXGADAPTER *))(*((_QWORD *)v13[95] + 1) + 392LL))(
            *(_QWORD *)(*(_QWORD *)v136 + 792LL),
            v80[3].Count,
            v94,
            v13[96]);
    LODWORD(v133) = v84;
    v137 = v84;
    if ( v84 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v144, -1073741811LL);
      WdLogGlobalForLineNumber = 2557;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference allocation for submission (0x%I64x). Returning 0x%I64x",
        (__int64)v144,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_182;
    }
    v151[v158] = *v159;
    ++v135;
    v95 = *((_QWORD *)v144 + 5);
    if ( v95 )
    {
      v96 = (*(_DWORD *)(v95 + 4) & 8) != 0;
    }
    else
    {
      v96 = 0;
    }
    if ( v96 )
    {
      v97 = *(_QWORD *)(*(_QWORD *)(v95 + 56) + 184LL);
    }
    else
    {
      v97 = 0LL;
    }
    if ( *((_BYTE *)v7 + 356) )
    {
      *(_QWORD *)((char *)&v149[4 * (unsigned __int64)(v132 * *v150) + 3].right
                + *v150 * ((8 * *(_DWORD *)v140 + 231) & 0xFFFFFFF8)) = v97;
    }
    else
    {
      *((_QWORD *)v7 + 72) = v97;
    }
    *(_DWORD *)v7 |= 0x1000000u;
    v98 = v146->CompositionBindingId;
    v99 = *(_QWORD *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    v100 = (__int64)v129[0][8]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    v101 = v129[0][13]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    WdLogSingleEntry5(8LL, (__int64)v146, (__int64)v101, v100, v99, v98);
    WdLogGlobalForLineNumber = 2580;
    if ( (unsigned __int8)v129[0][43]((CIFlipPresentHistoryTokenRedirectedFlip *)v129) )
    {
      *((_DWORD *)v7 + 1) |= 2u;
      *((_QWORD *)v7 + 60) = v129[0][44]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      v102 = v129[0][45]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
      v103 = v102;
      *((_QWORD *)v7 + 61) = v102;
      if ( v102 )
      {
        if ( !*((_DWORD *)v102 + 1) )
        {
          if ( *(_DWORD *)v102 != 64 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2594;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAuxiliaryPresentInfo->size == sizeof(D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO)",
              2594LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *((_DWORD *)v103 + 8) = *((_DWORD *)v7 + 29);
          *((_QWORD *)v103 + 3) = *(_QWORD *)((char *)v131 + 412);
        }
      }
    }
    v71 = ++v132;
    v68 = v145;
    v24 = v165;
    v72 = v149;
    v70 = (__int64)v152;
  }
  v84 = v133;
LABEL_182:
  v85 = v131;
LABEL_183:
  *((_DWORD *)v7 + 35) = v68;
  if ( v84 < 0 || (*((_DWORD *)v85 + 627) & 0x20) == 0 )
  {
    v113 = v131;
LABEL_215:
    if ( v138 && (*(_DWORD *)v7 & 0x1000000) != 0 )
    {
      v157 = 0LL;
      if ( *((int *)v113 + 763) < 2500
        || (v115 = ReadPresentDirtyRectsData(v85, v130, (const struct CIFlipPresentHistoryTokenData *)v129, &v157),
            v115 >= 0) )
      {
        *((_QWORD *)v7 + 4) = v157;
      }
      else
      {
        v116 = v115;
        WdLogSingleEntry1(2LL, v115);
        WdLogGlobalForLineNumber = 2681;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read dirty rects data. Returning 0x%I64x",
          v116,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    goto LABEL_221;
  }
  memset(&v183, 0, sizeof(v183));
  v183.Flags.Value = 0x2000;
  if ( v147 )
  {
    v183.PrivateDriverDataSize = *((_DWORD *)v147 + 2);
    v183.pPrivateDriverData = (char *)v147 + 16;
  }
  v188 = 0LL;
  v190 = 0;
  PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&v188, v68);
  v183.pAllocationList = (DXGK_ALLOCATIONLIST *)v188;
  if ( !v188 )
  {
    goto LABEL_209;
  }
  v104 = *((_DWORD *)v131 + 629);
  if ( (v104 & 0x80u) == 0 || (v105 = 1, (v104 & 0x40) != 0) )
  {
    v105 = 0;
  }
  v128 = v105;
  v106 = 0;
  LODWORD(v133) = 0;
  if ( v68 )
  {
    v107 = 0LL;
    v108 = 0LL;
    v147 = 0LL;
    v109 = v143;
    do
    {
      if ( v24 )
      {
        v110 = *(_WORD *)(*(_QWORD *)((char *)v108 + *((_QWORD *)v109 + 187)) + 388LL);
        v108 = v147;
      }
      else
      {
        v110 = 0;
      }
      *(_WORD *)((char *)&v183.pAllocationList[1].hDeviceSpecificAllocation + v107 + 2) = v110;
      if ( v106 )
      {
        v111 = *(_EX_RUNDOWN_REF **)((char *)v108 + (_QWORD)v152);
      }
      else
      {
        v111 = v141;
      }
      if ( v24 )
      {
        v105 = *(_BYTE *)(*(_QWORD *)((char *)v108 + *((_QWORD *)v109 + 187)) + 435LL);
        v128 = v105;
      }
      *(_EX_RUNDOWN_REF *)((char *)&v183.pAllocationList->hDeviceSpecificAllocation + v107) = v111[4];
      AllocationGpuVirtualAddress = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                      v13[95],
                                      (const struct VIDMM_MULTI_ALLOC *)v111[3].Count,
                                      v105 != 0,
                                      *(unsigned __int16 *)((char *)&v183.pAllocationList[1].hDeviceSpecificAllocation
                                                          + v107
                                                          + 2));
      *(_QWORD *)((char *)&v183.pAllocationList->8 + v107) = AllocationGpuVirtualAddress;
      v106 = v133 + 1;
      LODWORD(v133) = v106;
      v108 = (struct CRefCountedBuffer *)((char *)v147 + 8);
      v147 = (struct CRefCountedBuffer *)((char *)v147 + 8);
      v107 += 32LL;
      v105 = v128;
    }
    while ( v106 < v68 );
    v7 = v162;
  }
  v183.FlipInterval = *((_DWORD *)v7 + 31);
  v183.Flags.Value = v183.Flags.Value & 0xFFFFE8FF | (*(_DWORD *)v7 >> 11) & 0x1700;
  v183.NumSrcAllocations = v68;
  v113 = v131;
  v114 = 0LL;
  if ( !*((_BYTE *)v131 + 3105) )
  {
    v114 = (void *)*((_QWORD *)v24 + 23);
  }
  v84 = ADAPTER_RENDER::DdiPresent((ADAPTER_RENDER *)v13, v114, &v183);
  v137 = v84;
  v85 = (const struct DXGADAPTER *)v188;
  if ( v84 >= 0 )
  {
    if ( v188 != v189 && v188 )
    {
      ExFreePoolWithTag(v188, 0);
    }
    v188 = 0LL;
    v190 = 0;
    goto LABEL_215;
  }
  if ( v188 != v189 && v188 )
  {
    ExFreePoolWithTag(v188, 0);
  }
LABEL_209:
  v188 = 0LL;
  v190 = 0;
LABEL_221:
  if ( v84 < 0 )
  {
    if ( v135 )
    {
      v117 = v151;
      v118 = v148 - (struct CRefCountedBuffer *)v151;
      v119 = v135;
      do
      {
        if ( v24 )
        {
          v120 = (*(_DWORD **)((char *)v117 + v118))[97];
        }
        else
        {
          LOBYTE(v120) = 0;
        }
        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(v13[95], v13[96], 1 << v120, *v117++);
        --v119;
      }
      while ( v119 );
      v7 = v162;
    }
    v121 = v146;
    v122 = v146->CompositionBindingId;
    v123 = *(_QWORD *)v129[0][2]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    v124 = (__int64)v129[0][8]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    v125 = v129[0][13]((CIFlipPresentHistoryTokenRedirectedFlip *)v129);
    WdLogSingleEntry5(8LL, (__int64)v121, (__int64)v125, v124, v123, v122);
    WdLogGlobalForLineNumber = 2708;
    LOBYTE(v126) = 1;
    (*((void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), __int64))v129[0]
     + 29))(
      v129,
      v126);
    *(_DWORD *)v7 &= ~0x1000000u;
    v84 = 0;
  }
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(v186);
  if ( P != v168 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v169 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v141);
  CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken(v129);
  return (unsigned int)v84;
}
