/*
 * XREFs of DxgkPresentMultiPlaneOverlay3
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 *     ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?FlushQueue@DXGWORKQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXUPRESENTHISTORYDIAGNOSTICINFO@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_3355956539__private_IsEnabledDeviceUsageNoInline
 *     Feature_401237305__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqdqqq_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkPresentMultiPlaneOverlay3(
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 CurrentProcess; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int *p_PresentPlaneCount; // rdx
  int v19; // ecx
  BOOL v20; // eax
  const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *p_Destination; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r14d
  struct tagRECT **v29; // rsi
  void **v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // eax
  unsigned int v36; // eax
  void **v37; // rbx
  __int64 v38; // rdi
  int v39; // r8d
  unsigned __int8 *v40; // rdx
  unsigned int v41; // ecx
  void **v42; // rbx
  __int64 v43; // rdi
  void **v44; // rbx
  __int64 v45; // rdi
  void **v46; // rbx
  __int64 v47; // rdi
  void **v48; // rbx
  __int64 v49; // rdi
  void **v50; // rbx
  __int64 v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // rcx
  struct DXGCONTEXT *v54; // rdi
  unsigned int v55; // ebx
  __int64 v56; // rax
  void **v57; // rbx
  __int64 v58; // rdi
  struct DXGDEVICE *v59; // rdx
  struct tagRECT **v60; // rsi
  void **v61; // rbx
  __int64 v62; // rdi
  void **v63; // rbx
  __int64 v64; // rdi
  unsigned __int64 v65; // rdx
  unsigned int v66; // ebx
  _QWORD *Pool2; // rcx
  struct tagRECT **v68; // rsi
  void **v69; // rbx
  __int64 v70; // rdi
  unsigned int v71; // ebx
  unsigned int v72; // eax
  __int64 v73; // r8
  int v74; // ecx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r9
  void **v78; // rbx
  __int64 v79; // rdi
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  void **v83; // rbx
  __int64 v84; // rdi
  void **v85; // rbx
  __int64 v86; // rdi
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rax
  __int64 v91; // rbx
  __int64 v92; // r9
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rax
  void **v96; // rbx
  __int64 v97; // rdi
  const struct DXGDEVICE *v98; // rdx
  __int64 v99; // rcx
  void **v100; // rbx
  __int64 v101; // rdi
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rax
  void **v108; // rbx
  __int64 v109; // rdi
  __int64 v110; // r8
  int v111; // ebx
  int v112; // ecx
  __int64 v113; // rdx
  __int64 VidPnSourceId; // rax
  __int64 v115; // rcx
  struct DXGPROCESS *v116; // rax
  void **v117; // rbx
  __int64 v118; // rdi
  void **v119; // rbx
  __int64 v120; // rdi
  int v121; // [rsp+60h] [rbp-2E8h] BYREF
  int v122; // [rsp+68h] [rbp-2E0h] BYREF
  __int64 v123; // [rsp+70h] [rbp-2D8h]
  _DWORD *v124; // [rsp+78h] [rbp-2D0h]
  int *v125; // [rsp+80h] [rbp-2C8h]
  struct _D3DKMT_MULTIPLANE_OVERLAY3 **v126[2]; // [rsp+90h] [rbp-2B8h] BYREF
  struct tagRECT **v127[2]; // [rsp+A0h] [rbp-2A8h] BYREF
  unsigned int *v128[2]; // [rsp+B0h] [rbp-298h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v129[2]; // [rsp+C0h] [rbp-288h] BYREF
  unsigned int v130; // [rsp+D0h] [rbp-278h]
  __int64 v131; // [rsp+E0h] [rbp-268h] BYREF
  int v132; // [rsp+E8h] [rbp-260h]
  PVOID P; // [rsp+F0h] [rbp-258h]
  _BYTE v134[32]; // [rsp+F8h] [rbp-250h] BYREF
  unsigned int v135; // [rsp+118h] [rbp-230h]
  __int64 v136; // [rsp+120h] [rbp-228h] BYREF
  struct DXGCONTEXT *v137; // [rsp+128h] [rbp-220h] BYREF
  _BYTE v138[16]; // [rsp+130h] [rbp-218h] BYREF
  _BYTE v139[80]; // [rsp+140h] [rbp-208h] BYREF
  unsigned int v140; // [rsp+190h] [rbp-1B8h]
  unsigned __int8 *v141; // [rsp+198h] [rbp-1B0h] BYREF
  __int128 v142; // [rsp+1A0h] [rbp-1A8h]
  _QWORD v143[2]; // [rsp+1B0h] [rbp-198h] BYREF
  char v144; // [rsp+1C0h] [rbp-188h]
  __int128 v145; // [rsp+1D0h] [rbp-178h] BYREF
  _QWORD v146[6]; // [rsp+1E0h] [rbp-168h] BYREF
  char v147; // [rsp+210h] [rbp-138h]
  _BYTE v148[24]; // [rsp+218h] [rbp-130h] BYREF
  __int128 Destination; // [rsp+230h] [rbp-118h] BYREF
  __int128 v150; // [rsp+240h] [rbp-108h]
  __int128 v151; // [rsp+250h] [rbp-F8h]
  __int128 v152; // [rsp+260h] [rbp-E8h]
  __int128 v153; // [rsp+270h] [rbp-D8h]
  PERESOURCE *v154[20]; // [rsp+280h] [rbp-C8h] BYREF

  v121 = -1073741811;
  memset(v139, 0, sizeof(v139));
  v123 = 0LL;
  v122 = 2164;
  v124 = v139;
  v125 = &v121;
  if ( (qword_1401694D0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2164);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v122, 2164);
  Current = DXGPROCESS::GetCurrent();
  if ( !a1 )
  {
    v121 = -1073741811;
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    WdLogSingleEntry2(2LL, v121, CurrentProcess);
    WdLogGlobalForLineNumber = 2816;
    v10 = PsGetCurrentProcess(v9, v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      v121,
      v10,
      0LL,
      0LL,
      0LL);
    v11 = v121;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
    if ( (qword_1401694D0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v12,
          v14,
          0,
          v124[4],
          v124[5],
          1,
          v124[6],
          v124[7],
          v124[12],
          *v125);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v122);
      }
    }
    return v11;
  }
  Destination = 0LL;
  v150 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v153 = 0LL;
  v16 = dword_14016A1DC;
  if ( dword_14016A1DC < 0 )
  {
    _InterlockedCompareExchange(&dword_14016A1DC, Feature_3355956539__private_IsEnabledDeviceUsageNoInline() != 0, -1);
    v16 = dword_14016A1DC;
  }
  if ( v16 <= 0 )
  {
    p_PresentPlaneCount = &a1->PresentPlaneCount;
    if ( (unsigned __int64)&a1->PresentPlaneCount >= MmUserProbeAddress )
    {
      p_PresentPlaneCount = (unsigned int *)MmUserProbeAddress;
    }
    v17 = *p_PresentPlaneCount;
    v140 = *p_PresentPlaneCount;
  }
  else
  {
    RtlCopyFromUser(&Destination, a1, 0x50uLL);
    v17 = HIDWORD(v150);
    v140 = HIDWORD(v150);
  }
  *(_OWORD *)v126 = 0LL;
  *(_OWORD *)v127 = 0LL;
  *(_OWORD *)v128 = 0LL;
  *(_OWORD *)v129 = 0LL;
  v130 = v17;
  v19 = dword_14016A1DC;
  if ( dword_14016A1DC < 0 )
  {
    _InterlockedCompareExchange(&dword_14016A1DC, Feature_3355956539__private_IsEnabledDeviceUsageNoInline() != 0, -1);
    v19 = dword_14016A1DC;
  }
  v20 = v19 > 0;
  p_Destination = (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)&Destination;
  if ( !v20 )
  {
    p_Destination = a1;
  }
  v121 = CapturePresentMultiPlaneOverlayArgs3(
           p_Destination,
           (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v139,
           v126,
           (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)&v126[1],
           (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 **)v127,
           &v127[1],
           v128,
           &v128[1],
           (unsigned __int8 **)v129,
           &v129[1]);
  if ( v121 < 0 )
  {
    v24 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry2(2LL, v121, v24);
    WdLogGlobalForLineNumber = 2933;
    v27 = PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x",
      v121,
      v27,
      0LL,
      0LL,
      0LL);
    v28 = v121;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v29 = v127[1];
    if ( v127[1] && v130 )
    {
      v30 = (void **)v127[1];
      v31 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v30++);
        --v31;
      }
      while ( v31 );
    }
LABEL_27:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129[1]);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
    if ( (qword_1401694D0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v32,
          v34,
          0,
          v124[4],
          v124[5],
          1,
          v124[6],
          v124[7],
          v124[12],
          *v125);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v122);
      }
    }
    return v28;
  }
  v35 = *(_DWORD *)&v139[28];
  if ( !*(_DWORD *)&v139[28] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2937;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.PresentPlaneCount > 0",
      2937LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v35 = *(_DWORD *)&v139[28];
  }
  if ( v35 > 0xA )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2938;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.PresentPlaneCount <= DXGK_MAX_MPO_PLANES_PER_SOURCE",
      2938LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v36 = *(_DWORD *)&v139[4];
  if ( !*(_DWORD *)&v139[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2939;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Present.ContextCount > 0", 2939LL, 0LL, 0LL, 0LL, 0LL);
    v36 = *(_DWORD *)&v139[4];
  }
  if ( v36 > 0x40 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2940;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.ContextCount <= D3DDDI_MAX_BROADCAST_CONTEXT",
      2940LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_DWORD *)&v139[16] >= 0x10u )
  {
    v121 = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)&v139[16], -1073741811LL);
    WdLogGlobalForLineNumber = 2948;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x",
      *(unsigned int *)&v139[16],
      v121,
      0LL,
      0LL,
      0LL);
    v28 = v121;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v29 = v127[1];
    if ( v127[1] && v130 )
    {
      v37 = (void **)v127[1];
      v38 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v37++);
        --v38;
      }
      while ( v38 );
    }
    goto LABEL_27;
  }
  v39 = *(_DWORD *)&v139[52];
  v40 = *(unsigned __int8 **)&v139[64];
  if ( !*(_DWORD *)&v139[52] && !*(_QWORD *)&v139[64] )
  {
    v136 = 0LL;
    v141 = 0LL;
    if ( !(unsigned int)AllocateAndPopulateHDRMetadataFromDisplay(
                          (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v139,
                          &v141,
                          (enum _D3DDDI_HDR_METADATA_TYPE *)&v136,
                          (unsigned int *)&v136 + 1) )
    {
      v40 = v141;
      *(_QWORD *)&v139[64] = v141;
      v39 = v136;
      *(_QWORD *)&v139[52] = v136;
      v41 = HIDWORD(v136);
      *(_DWORD *)&v139[24] |= 0x80u;
      goto LABEL_53;
    }
    v40 = *(unsigned __int8 **)&v139[64];
    v39 = *(_DWORD *)&v139[52];
  }
  v41 = *(_DWORD *)&v139[56];
LABEL_53:
  if ( v39 )
  {
    if ( v39 != 1 )
    {
      if ( v39 != 2 )
      {
        v121 = -1073741811;
        WdLogSingleEntry2(2LL, v39, -1073741811LL);
        WdLogGlobalForLineNumber = 3029;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid HDR metadata type 0x%I64x specified, returning 0x%I64x",
          *(int *)&v139[52],
          v121,
          0LL,
          0LL,
          0LL);
        v28 = v121;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
        v29 = v127[1];
        if ( v127[1] && v130 )
        {
          v42 = (void **)v127[1];
          v43 = v130;
          do
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v42++);
            --v43;
          }
          while ( v43 );
        }
        goto LABEL_27;
      }
      if ( v41 && v41 != 72 )
      {
        v121 = -1073741811;
        WdLogSingleEntry2(2LL, v41, -1073741811LL);
        WdLogGlobalForLineNumber = 3010;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10PLUS, returning 0x%I64x",
          *(unsigned int *)&v139[56],
          v121,
          0LL,
          0LL,
          0LL);
        v28 = v121;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
        v29 = v127[1];
        if ( v127[1] && v130 )
        {
          v44 = (void **)v127[1];
          v45 = v130;
          do
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v44++);
            --v45;
          }
          while ( v45 );
        }
        goto LABEL_27;
      }
      if ( v40 )
      {
        if ( v41 )
        {
          goto LABEL_95;
        }
      }
      else if ( !v41 )
      {
        goto LABEL_95;
      }
      v121 = -1073741811;
      WdLogSingleEntry2(2LL, v41, -1073741811LL);
      WdLogGlobalForLineNumber = 3020;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10PLUS, returning 0x%I64x",
        *(unsigned int *)&v139[56],
        v121,
        0LL,
        0LL,
        0LL);
      v28 = v121;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
      v29 = v127[1];
      if ( v127[1] && v130 )
      {
        v46 = (void **)v127[1];
        v47 = v130;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v46++);
          --v47;
        }
        while ( v47 );
      }
      goto LABEL_27;
    }
    if ( v41 && v41 != 28 )
    {
      v121 = -1073741811;
      WdLogSingleEntry2(2LL, v41, -1073741811LL);
      WdLogGlobalForLineNumber = 2988;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10, returning 0x%I64x",
        *(unsigned int *)&v139[56],
        v121,
        0LL,
        0LL,
        0LL);
      v28 = v121;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
      v29 = v127[1];
      if ( v127[1] && v130 )
      {
        v48 = (void **)v127[1];
        v49 = v130;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v48++);
          --v49;
        }
        while ( v49 );
      }
      goto LABEL_27;
    }
    if ( v40 )
    {
      if ( v41 )
      {
        goto LABEL_95;
      }
    }
    else if ( !v41 )
    {
      goto LABEL_95;
    }
    v121 = -1073741811;
    WdLogSingleEntry2(2LL, v41, -1073741811LL);
    WdLogGlobalForLineNumber = 2998;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10, returning 0x%I64x",
      *(unsigned int *)&v139[56],
      v121,
      0LL,
      0LL,
      0LL);
    v28 = v121;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v29 = v127[1];
    if ( v127[1] && v130 )
    {
      v50 = (void **)v127[1];
      v51 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v50++);
        --v51;
      }
      while ( v51 );
    }
    goto LABEL_27;
  }
  if ( v41 || v40 )
  {
    v121 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2976;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Non-NULL HDR metadata specified with D3DDDI_HDR_METADATA_TYPE_NONE, returning 0x%I64x",
      v121,
      0LL,
      0LL,
      0LL,
      0LL);
    v28 = v121;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v29 = v127[1];
    if ( v127[1] && v130 )
    {
      v119 = (void **)v127[1];
      v120 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v119++);
        --v120;
      }
      while ( v120 );
    }
    goto LABEL_27;
  }
LABEL_95:
  v137 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
    (DXGCONTEXTBYHANDLE *)v138,
    **(_DWORD **)&v139[8],
    (struct _KTHREAD **)Current,
    &v137,
    0,
    1);
  v54 = v137;
  if ( !v137 )
  {
    v121 = -1073741811;
    v55 = **(_DWORD **)&v139[8];
    v56 = PsGetCurrentProcess(v53, v52);
    WdLogSingleEntry3(3LL, v121, v56, v55);
    WdLogGlobalForLineNumber = 3042;
    v28 = v121;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v29 = v127[1];
    if ( v127[1] && v130 )
    {
      v57 = (void **)v127[1];
      v58 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v57++);
        --v58;
      }
      while ( v58 );
    }
    goto LABEL_27;
  }
  v59 = (struct DXGDEVICE *)*((_QWORD *)v137 + 2);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v59 + 2) + 16LL) + 3024LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, (unsigned int)**(_DWORD **)&v139[8]);
    WdLogGlobalForLineNumber = 3048;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      (unsigned int)**(_DWORD **)&v139[8],
      0LL,
      0LL,
      0LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v60 = v127[1];
    if ( v127[1] && v130 )
    {
      v61 = (void **)v127[1];
      v62 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v61++);
        --v62;
      }
      while ( v62 );
    }
    goto LABEL_183;
  }
  if ( (*((_DWORD *)v137 + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3054;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v60 = v127[1];
    if ( v127[1] && v130 )
    {
      v63 = (void **)v127[1];
      v64 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v63++);
        --v64;
      }
      while ( v64 );
    }
    goto LABEL_183;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v131, v59);
  v66 = *(_DWORD *)&v139[4];
  Pool2 = 0LL;
  P = 0LL;
  v135 = 0;
  if ( *(_DWORD *)&v139[4] <= 4u )
  {
    Pool2 = v134;
    P = v134;
    if ( *(_DWORD *)&v139[4] )
    {
      memset(v134, 0, 8LL * *(unsigned int *)&v139[4]);
      Pool2 = P;
    }
    goto LABEL_118;
  }
  v65 = 0xFFFFFFFFFFFFFFFFuLL % *(unsigned int *)&v139[4];
  if ( 0xFFFFFFFFFFFFFFFFuLL / *(unsigned int *)&v139[4] >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * *(unsigned int *)&v139[4], 'KgxD');
    P = Pool2;
LABEL_118:
    v135 = v66;
  }
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v65);
    WdLogGlobalForLineNumber = 3064;
    if ( P != v134 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v135 = 0;
    if ( v131 && v132 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v68 = v127[1];
    if ( v127[1] && v130 )
    {
      v69 = (void **)v127[1];
      v70 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v69++);
        --v70;
      }
      while ( v70 );
    }
    goto LABEL_155;
  }
  *Pool2 = v54;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v148, (struct _KTHREAD **)Current);
  v71 = 1;
  if ( *(_DWORD *)&v139[4] <= 1u )
  {
LABEL_143:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v148);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v146,
      P,
      v135,
      v77,
      1);
    if ( !v147 )
    {
      v90 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v54 + 2) + 16LL) + 16LL);
      v143[1] = v90;
      _InterlockedIncrement64((volatile signed __int64 *)(v90 + 24));
      v143[0] = -1LL;
      v91 = v90 + 136;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)v91, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v91 + 16));
      v144 = 1;
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v154, *((_QWORD *)v54 + 2), 1, v92, 0);
      v121 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v154, 0LL);
      if ( v121 >= 0 )
      {
        v98 = (const struct DXGDEVICE *)*((_QWORD *)v54 + 2);
        v99 = *((_QWORD *)v98 + 237);
        if ( v99 )
        {
          if ( (*((_DWORD *)Current + 102) & 4) != 0
            || ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v99 + 3168), v98, *(unsigned int *)&v139[16]) )
          {
            v121 = DXGCONTEXT::PresentMultiPlaneOverlay3(
                     v137,
                     (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v139,
                     (struct COREDEVICEACCESS *)v154,
                     (struct DXGCONTEXT **)P);
            if ( v121 == -1071775482 )
            {
              DXGDEVICE::CloseInternalCddPrimaryHandle(*((DXGDEVICE **)v54 + 2), v154);
            }
            DWORD2(v142) = v121;
            *(_QWORD *)&v142 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
            v111 = (*((_DWORD *)Current + 102) >> 2) & 1;
            v112 = dword_14016A1E0;
            if ( dword_14016A1E0 < 0 )
            {
              _InterlockedCompareExchange(
                &dword_14016A1E0,
                Feature_401237305__private_IsEnabledDeviceUsageNoInline() != 0,
                -1);
              v112 = dword_14016A1E0;
            }
            if ( v112 > 0 && (unsigned int)IsMSRC110351_Enabled() )
            {
              HIDWORD(v142) = v111 | (DWORD2(v150) >> 9) & 2;
              v113 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v137 + 2) + 1896LL) + 3168LL);
              VidPnSourceId = (unsigned int)v150;
            }
            else
            {
              HIDWORD(v142) = v111 | (a1->Flags.Value >> 9) & 2;
              v113 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v137 + 2) + 1896LL) + 3168LL);
              VidPnSourceId = a1->VidPnSourceId;
            }
            v115 = *(_QWORD *)(v113 + 128) + 4024 * VidPnSourceId;
            if ( v115 )
            {
              v145 = v142;
              DISPLAY_SOURCE::RecordPresentDiagHistory(v115, &v145, v110);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
            if ( P != v134 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v135 = 0;
            if ( v131 && v132 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
              KeLeaveCriticalRegion();
            }
            v116 = DXGPROCESS::GetCurrent();
            DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(*((_QWORD *)v116 + 8) + 104LL));
            v28 = v121;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
            v29 = v127[1];
            if ( v127[1] && v130 )
            {
              v117 = (void **)v127[1];
              v118 = v130;
              do
              {
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v117++);
                --v118;
              }
              while ( v118 );
            }
          }
          else
          {
            v121 = -1073741790;
            v104 = PsGetCurrentProcess(v103, v102);
            WdLogSingleEntry2(2LL, v121, v104);
            WdLogGlobalForLineNumber = 3162;
            v107 = PsGetCurrentProcess(v106, v105);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
              v121,
              v107,
              0LL,
              0LL,
              0LL);
            v28 = v121;
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
            DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
            if ( P != v134 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v135 = 0;
            if ( v131 && v132 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
              KeLeaveCriticalRegion();
            }
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
            v29 = v127[1];
            if ( v127[1] && v130 )
            {
              v108 = (void **)v127[1];
              v109 = v130;
              do
              {
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v108++);
                --v109;
              }
              while ( v109 );
            }
          }
        }
        else
        {
          v121 = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 3147;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
            v121,
            0LL,
            0LL,
            0LL,
            0LL);
          v28 = v121;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
          if ( P != v134 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v135 = 0;
          if ( v131 && v132 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
            KeLeaveCriticalRegion();
          }
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
          v29 = v127[1];
          if ( v127[1] && v130 )
          {
            v100 = (void **)v127[1];
            v101 = v130;
            do
            {
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v100++);
              --v101;
            }
            while ( v101 );
          }
        }
      }
      else
      {
        v95 = PsGetCurrentProcess(v94, v93);
        WdLogSingleEntry2(3LL, v121, v95);
        WdLogGlobalForLineNumber = 3139;
        v28 = v121;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
        if ( P != v134 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v135 = 0;
        if ( v131 && v132 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
          KeLeaveCriticalRegion();
        }
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
        v29 = v127[1];
        if ( v127[1] && v130 )
        {
          v96 = (void **)v127[1];
          v97 = v130;
          do
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v96++);
            --v97;
          }
          while ( v97 );
        }
      }
      goto LABEL_27;
    }
    if ( v146[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 3120;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
      if ( P != v134 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v135 = 0;
      if ( v131 && v132 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
        KeLeaveCriticalRegion();
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
      v60 = v127[1];
      if ( v127[1] && v130 )
      {
        v85 = (void **)v127[1];
        v86 = v130;
        do
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v85++);
          --v86;
        }
        while ( v86 );
      }
      goto LABEL_183;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3115;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v146);
    if ( P != v134 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v135 = 0;
    if ( v131 && v132 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
    v68 = v127[1];
    if ( v127[1] && v130 )
    {
      v78 = (void **)v127[1];
      v79 = v130;
      do
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v78++);
        --v79;
      }
      while ( v79 );
    }
LABEL_155:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v68);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128[1]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129[0]);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129[1]);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
    if ( (qword_1401694D0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v80,
          v82,
          0,
          v124[4],
          v124[5],
          1,
          v124[6],
          v124[7],
          v124[12],
          *v125);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v81, &EventProfilerExit, v82, v122);
      }
    }
    return 3221225495LL;
  }
  while ( 1 )
  {
    v72 = (*(_DWORD *)(*(_QWORD *)&v139[8] + 4LL * v71) >> 6) & 0xFFFFFF;
    if ( v72 < *((_DWORD *)Current + 74) )
    {
      v73 = *((_QWORD *)Current + 35) + 16LL * v72;
      if ( ((*(_DWORD *)(*(_QWORD *)&v139[8] + 4LL * v71) >> 25) & 0x60) == (*(_BYTE *)(v73 + 8) & 0x60)
        && (*(_DWORD *)(v73 + 8) & 0x2000) == 0 )
      {
        v74 = *(_DWORD *)(v73 + 8) & 0x1F;
        if ( v74 )
        {
          if ( v74 == 7 )
          {
            v75 = *(_QWORD *)v73;
            goto LABEL_139;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v75 = 0LL;
LABEL_139:
    *((_QWORD *)P + v71) = v75;
    v76 = *((_QWORD *)P + v71);
    if ( !v76 || (*(_DWORD *)(v76 + 392) & 8) != 0 || *(_QWORD *)(v76 + 16) != *((_QWORD *)v54 + 2) )
    {
      break;
    }
    if ( ++v71 >= *(_DWORD *)&v139[4] )
    {
      goto LABEL_143;
    }
  }
  WdLogSingleEntry4(2LL, (__int64)v54, *(unsigned int *)(*(_QWORD *)&v139[8] + 4LL * v71), v71, -1073741811LL);
  WdLogGlobalForLineNumber = 3100;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v54,
    *(unsigned int *)(*(_QWORD *)&v139[8] + 4LL * v71),
    v71,
    -1073741811LL,
    0LL);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v148);
  if ( P != v134 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v135 = 0;
  if ( v131 && v132 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v131 + 136));
    KeLeaveCriticalRegion();
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v138);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[0]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v126[1]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127[0]);
  v60 = v127[1];
  if ( v127[1] && v130 )
  {
    v83 = (void **)v127[1];
    v84 = v130;
    do
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v83++);
      --v84;
    }
    while ( v84 );
  }
LABEL_183:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v60);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128[0]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v128[1]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129[0]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v129[1]);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
  if ( (qword_1401694D0 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v87,
        v89,
        0,
        v124[4],
        v124[5],
        1,
        v124[6],
        v124[7],
        v124[12],
        *v125);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v88, &EventProfilerExit, v89, v122);
    }
  }
  return 3221225485LL;
}
