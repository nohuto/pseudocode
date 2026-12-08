/*
 * XREFs of ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callees:
 *     ??$copy_to@UICrossProcessEvent@@@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessEvent@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ?AE_ALLOCATE_SAFEMULT@@YAPEAX_K0PEAXP6APEAX01@Z@Z
 *     ?AERTCreateZoneHeap@@YAPEAX_K@Z
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 *     ?HNSTIME_TO_FRAMES_DOUBLE_SAFE@@YAJ_JIPEAI@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartALPCHandleServer@@YAJPEAUEventHandleReceivedHandler@@KPEAPEAVHandleSendReceiveServer@@PEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrossProcessBaseServerEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Initialize(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        _QWORD *a14)
{
  __int64 v14; // r14
  _RTL_CRITICAL_SECTION *v18; // rbx
  unsigned int started; // ebx
  __int64 v20; // rdx
  unsigned int v21; // r13d
  __m128i v22; // xmm6
  __int64 v23; // xmm7_8
  unsigned __int16 epi16; // bx
  unsigned __int16 v25; // r8
  int v26; // r12d
  unsigned __int16 v27; // cx
  __int64 v28; // rdi
  int v29; // r12d
  int v30; // eax
  unsigned __int64 v31; // r9
  int v32; // eax
  unsigned __int64 v33; // rbx
  PVOID v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  void *v39; // rcx
  unsigned int v40; // r9d
  __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  void *v46; // rcx
  unsigned int v47; // r14d
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // eax
  unsigned __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  void *v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // r8
  void *v58; // rcx
  unsigned int v59; // r14d
  unsigned int v60; // edi
  int v61; // eax
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // r8
  void *v65; // rcx
  int v66; // eax
  unsigned int v67; // r9d
  int v68; // r10d
  unsigned int v69; // r11d
  __int64 v70; // rdx
  __int64 v71; // r8
  void *v72; // rcx
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // r8
  void *v76; // rcx
  unsigned int v77; // ecx
  unsigned int v78; // eax
  unsigned int v79; // ebx
  __int64 v80; // rdx
  __int64 v81; // r8
  void *v82; // rax
  __int64 v83; // rcx
  void *v84; // rax
  void *v85; // rcx
  void *v86; // rax
  __int64 v87; // r8
  unsigned int v88; // ecx
  void *v89; // rax
  __int64 v90; // r8
  __int64 v91; // rdi
  __int64 (__fastcall *v92)(__int64, _QWORD, struct IAudioProcessingObject **); // rbx
  int v93; // eax
  void *v94; // rax
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // r8
  void *v98; // rcx
  int v99; // eax
  void *v100; // rax
  __int64 v101; // r8
  __int64 v102; // rdx
  __int64 v103; // r8
  void *v104; // rcx
  void *v105; // rax
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // r8
  void *v109; // rcx
  __int64 v110; // rax
  unsigned int v111; // ecx
  __int32 v112; // r15d
  __int64 v113; // rdi
  __int64 (__fastcall *v114)(__int64, __int64); // rbx
  int v115; // eax
  void *v116; // rax
  __int64 v117; // r8
  __int64 v118; // rdx
  __int64 v119; // r8
  void *v120; // rcx
  unsigned int v121; // edi
  void *v122; // rax
  __int64 v123; // r8
  __int64 v124; // rdx
  __int64 v125; // r8
  void *v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rdi
  _OWORD *v129; // rax
  __int64 v130; // rcx
  void *v131; // rax
  __int64 v132; // r8
  void *v133; // rcx
  unsigned int v135[2]; // [rsp+28h] [rbp-B1h] BYREF
  struct IAudioProcessingObject *v136; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v137; // [rsp+38h] [rbp-A1h]
  int v138; // [rsp+3Ch] [rbp-9Dh]
  unsigned int v139; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v140; // [rsp+44h] [rbp-95h] BYREF
  __int64 v141; // [rsp+48h] [rbp-91h]
  __int64 v142; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v143[40]; // [rsp+58h] [rbp-81h] BYREF
  _RTL_CRITICAL_SECTION *v144; // [rsp+80h] [rbp-59h] BYREF
  __int64 v145; // [rsp+88h] [rbp-51h] BYREF
  struct HandleSendReceiveServer *v146; // [rsp+90h] [rbp-49h] BYREF
  char v147; // [rsp+98h] [rbp-41h]
  SIZE_T *p_InitialSize; // [rsp+A0h] [rbp-39h] BYREF
  unsigned __int16 *v149; // [rsp+A8h] [rbp-31h] BYREF
  char v150; // [rsp+B0h] [rbp-29h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+47h]
  SIZE_T InitialSize; // [rsp+128h] [rbp+4Fh] BYREF

  v14 = a4;
  v18 = (_RTL_CRITICAL_SECTION *)(a1 - 408);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 408));
  v144 = v18;
  if ( *(_DWORD *)(a1 - 368) == 1 )
  {
    started = -2005139440;
    v20 = 563LL;
LABEL_140:
    v31 = started;
    goto LABEL_141;
  }
  v21 = 0;
  if ( !a13 )
  {
    started = -2147024809;
    v20 = 565LL;
    goto LABEL_140;
  }
  *a13 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 424) + 48LL))(a1 - 424, a7);
  memset(v143, 0, sizeof(v143));
  if ( !a2 )
  {
    goto LABEL_139;
  }
  if ( *a2 == 0xFFFE )
  {
    if ( a2[8] == 22
      || *((_QWORD *)a2 + 3) == *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1
      && *((_QWORD *)a2 + 4) == *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4
      || *((_QWORD *)a2 + 3) == *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1
      && *((_QWORD *)a2 + 4) == *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 )
    {
      v22 = *(__m128i *)a2;
      *(__m128i *)v143 = v22;
      *(_OWORD *)&v143[16] = *((_OWORD *)a2 + 1);
      v23 = *((_QWORD *)a2 + 4);
      *(_QWORD *)&v143[32] = v23;
      epi16 = _mm_extract_epi16(v22, 7);
      v25 = _mm_extract_epi16(v22, 6);
      v26 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 4));
      v27 = _mm_extract_epi16(v22, 1);
      goto LABEL_18;
    }
LABEL_139:
    started = -2005139404;
    v20 = 574LL;
    goto LABEL_140;
  }
  if ( a2[8] && ((*a2 - 1) & 0xFFFD) != 0 )
  {
    goto LABEL_139;
  }
  v27 = a2[1];
  if ( (unsigned __int16)(v27 - 1) > 1u )
  {
    goto LABEL_139;
  }
  epi16 = a2[7];
  if ( ((epi16 - 8) & 0xFFE7) != 0 )
  {
    goto LABEL_139;
  }
  *(_WORD *)&v143[2] = a2[1];
  v26 = *((_DWORD *)a2 + 1);
  *(_DWORD *)&v143[4] = v26;
  *(_DWORD *)&v143[8] = *((_DWORD *)a2 + 2);
  v25 = a2[6];
  *(_WORD *)&v143[12] = v25;
  *(_WORD *)&v143[14] = epi16;
  *(_WORD *)v143 = -2;
  *(_WORD *)&v143[18] = epi16;
  *(_QWORD *)&v143[28] = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
  *(_DWORD *)&v143[36] = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
  *(_DWORD *)&v143[24] = *a2;
  *(_DWORD *)&v143[20] = 4 - (v27 != 1);
  v23 = *(_QWORD *)&v143[32];
  v22 = *(__m128i *)v143;
LABEL_18:
  *(_WORD *)&v143[16] = 22;
  v135[0] = v26;
  v28 = v25;
  *(_DWORD *)(a1 - 320) = v25;
  *(_DWORD *)(a1 - 316) = v27;
  *(_DWORD *)(a1 - 300) = 1;
  if ( !memcmp_0(&v143[24], &GUID_00000003_0000_0010_8000_00aa00389b71, 0x10uLL) )
  {
    *(_DWORD *)(a1 - 300) = 3;
  }
  *(float *)(a1 - 252) = (float)v26;
  *(_DWORD *)(a1 - 308) = epi16;
  *(_DWORD *)(a1 - 304) = GetBitsPerSample((const struct tWAVEFORMATEX *)v143);
  v29 = 0;
  LODWORD(InitialSize) = 0;
  v30 = ULongLongToULong(v14 * v28, (unsigned int *)&InitialSize);
  started = v30;
  if ( v30 < 0 )
  {
    v31 = (unsigned int)v30;
    v20 = 599LL;
LABEL_141:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v31);
    goto LABEL_142;
  }
  v32 = 0;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v32 = InitialSize;
  }
  v138 = v32;
  v33 = (unsigned int)InitialSize;
  v34 = AERTCreateZoneHeap((unsigned int)InitialSize);
  *(_QWORD *)(a1 - 264) = v34;
  if ( !v34 )
  {
    started = -2147024882;
    v20 = 606LL;
    goto LABEL_140;
  }
  v36 = AE_ALLOCATE_SAFEMULT(v35, v33, v34, (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *(_QWORD *)(a1 - 296) = v36;
  if ( !v36 )
  {
    started = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      615LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    v39 = *(void **)(a1 - 264);
    if ( v39 )
    {
      AERTDestroyZoneHeap(v39, v37, v38);
      *(_QWORD *)(a1 - 264) = 0LL;
    }
    goto LABEL_142;
  }
  v40 = *(_DWORD *)(a1 - 320);
  if ( a3 % v40 )
  {
    a3 += v40 - a3 % v40;
  }
  *(_DWORD *)(a1 - 256) = a3;
  *(_DWORD *)(a1 - 312) = v14;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v41 = a3 / v40 / (unsigned int)v14 + 3;
    if ( (unsigned int)v41 < 0x19 )
    {
      v41 = 25LL;
    }
  }
  else
  {
    v41 = 0LL;
  }
  LODWORD(v141) = v41;
  v42 = 0;
  v137 = 0;
  if ( a8 )
  {
    if ( *(_DWORD *)(a1 + 56) == 1 )
    {
      v42 = a3 / v40 / a5 + 3;
      if ( v42 < 0x19 )
      {
        v42 = 25;
      }
    }
    v137 = v42;
  }
  LODWORD(InitialSize) = 0;
  v135[1] = 0;
  if ( !a8 )
  {
    v43 = ULongLongToULong(v41 << 6, (unsigned int *)&InitialSize);
    started = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        675LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)(unsigned int)v43);
      v46 = *(void **)(a1 - 264);
      if ( v46 )
      {
        AERTDestroyZoneHeap(v46, v44, v45);
        *(_QWORD *)(a1 - 264) = 0LL;
      }
      goto LABEL_142;
    }
    if ( (int)InitialSize + 512 < (unsigned int)InitialSize )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        676LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
      goto LABEL_136;
    }
    v47 = InitialSize + 1535;
    if ( (int)InitialSize + 1535 < (unsigned int)(InitialSize + 512) )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        677LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
      goto LABEL_136;
    }
    goto LABEL_65;
  }
  v50 = ULongLongToULong((unsigned __int64)v42 << 6, &v135[1]);
  started = v50;
  if ( v50 >= 0 )
  {
    if ( v135[1] + 512 < v135[1] )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        684LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
LABEL_136:
      v133 = *(void **)(a1 - 264);
      if ( v133 )
      {
        AERTDestroyZoneHeap(v133, v48, v49);
        *(_QWORD *)(a1 - 264) = 0LL;
      }
      goto LABEL_142;
    }
    if ( v135[1] + 1535 < v135[1] + 512 )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        685LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
      goto LABEL_136;
    }
    v21 = (v135[1] + 1535) & 0xFFFFFC00;
    v55 = ULongLongToULong(v51, (unsigned int *)&InitialSize);
    started = v55;
    if ( v55 >= 0 )
    {
      if ( (unsigned int)InitialSize + v21 < (unsigned int)InitialSize )
      {
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          689LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        goto LABEL_136;
      }
      v47 = InitialSize + (v21 | 0x3FF);
      if ( v47 < (unsigned int)InitialSize + v21 )
      {
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          690LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        goto LABEL_136;
      }
LABEL_65:
      v59 = v47 & 0xFFFFFC00;
      v60 = 0;
      LODWORD(InitialSize) = 0;
      v139 = 0;
      if ( a9 )
      {
        v61 = HNSTIME_TO_FRAMES_DOUBLE_SAFE(a9, v135[0], (unsigned int *)&InitialSize);
        started = v61;
        if ( v61 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            701LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v61);
          v65 = *(void **)(a1 - 264);
          if ( v65 )
          {
            AERTDestroyZoneHeap(v65, v63, v64);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        v66 = ULongLongToULong((unsigned int)InitialSize * v62, (unsigned int *)&InitialSize);
        started = v66;
        if ( v66 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            702LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v66);
          v72 = *(void **)(a1 - 264);
          if ( v72 )
          {
            AERTDestroyZoneHeap(v72, v70, v71);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        if ( *(_DWORD *)(a1 + 56) == v68 )
        {
          v60 = (unsigned int)InitialSize / v67 / a5 + 3;
          if ( v60 < v69 )
          {
            v60 = v69;
          }
        }
        v135[1] = v60;
        v73 = ULongLongToULong((unsigned __int64)v60 << 6, &v139);
        started = v73;
        if ( v73 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            709LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v73);
          v76 = *(void **)(a1 - 264);
          if ( v76 )
          {
            AERTDestroyZoneHeap(v76, v74, v75);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        v77 = v59 + v139;
        if ( v59 + v139 < v139 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            710LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          goto LABEL_136;
        }
        v78 = a3 + v77;
        if ( a3 + v77 < v77 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            711LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          goto LABEL_136;
        }
        v29 = v78 + v138;
        if ( v78 + v138 < v78 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            712LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          goto LABEL_97;
        }
        v79 = v78 + v138;
        v60 = InitialSize;
      }
      else
      {
        v135[1] = 0;
        v79 = 0;
      }
      v82 = (void *)AERTGetDLLRTHeap();
      v84 = (void *)AE_ALLOCATE_SAFEMULT(
                      v83,
                      0xE0uLL,
                      v82,
                      (__int64 (__fastcall *)(unsigned __int64, void *))AERTAllocate);
      *(_QWORD *)(a1 - 328) = v84;
      if ( !v84 )
      {
        started = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          716LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x8007000ELL);
        v85 = *(void **)(a1 - 264);
        if ( !v85 )
        {
          goto LABEL_142;
        }
        goto LABEL_91;
      }
      memset_0(v84, 0, 0xE0uLL);
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 152LL) = -1;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 172LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 176LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 144LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 148LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 - 328) + 136LL) = (unsigned int)(int)((double)(int)(a3 / *(_DWORD *)(a1 - 320))
                                                                     * 10000000.0
                                                                     / *(float *)(a1 - 252)
                                                                     + 0.5);
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 220LL) = 0;
      if ( a9 )
      {
        v135[0] = v79 + v60;
        if ( v79 + v60 < v79 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            768LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          v86 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v86, v87);
          *(_QWORD *)(a1 - 328) = 0LL;
          goto LABEL_97;
        }
LABEL_100:
        v136 = 0LL;
        v91 = a11;
        v92 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioProcessingObject **))(*(_QWORD *)a11 + 32LL);
        wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v136);
        v93 = v92(v91, v135[0], &v136);
        started = v93;
        if ( v93 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            778LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v93);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v136);
          v94 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v94, v95);
          *(_QWORD *)(a1 - 328) = 0LL;
          v98 = *(void **)(a1 - 264);
          if ( v98 )
          {
            AERTDestroyZoneHeap(v98, v96, v97);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        v140 = 0;
        v142 = 0LL;
        v99 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, unsigned int *, __int64 *))v136->lpVtbl->GetLatency)(
                v136,
                &v140,
                &v142);
        started = v99;
        if ( v99 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            783LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v99);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v136);
          v100 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v100, v101);
          *(_QWORD *)(a1 - 328) = 0LL;
          v104 = *(void **)(a1 - 264);
          if ( v104 )
          {
            AERTDestroyZoneHeap(v104, v102, v103);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        if ( v140 < v135[0] )
        {
          started = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            785LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x8007000ELL);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v136);
          v105 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v105, v106);
          *(_QWORD *)(a1 - 328) = 0LL;
          v109 = *(void **)(a1 - 264);
          if ( v109 )
          {
            AERTDestroyZoneHeap(v109, v107, v108);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        **(_DWORD **)(a1 - 328) = 224;
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 132LL) = v141;
        v110 = *(_QWORD *)(a1 - 328);
        if ( a8 )
        {
          v111 = v137;
          *(_DWORD *)(v110 + 132) = v137;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 144LL) = v111;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 152LL) = 512;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 156LL) = v21;
        }
        else
        {
          *(_DWORD *)(v110 + 156) = 512;
        }
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 160LL) = v59;
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 164LL) = v59 + a3;
        v112 = v59 + v138 + a3;
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 168LL) = v112;
        if ( a9 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 148LL) = v135[1];
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 172LL) = v29;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 176LL) = v29 + InitialSize;
        }
        if ( (a7 & 0x40000) != 0 )
        {
          v113 = a12;
          if ( a12 )
          {
            v114 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a12 + 32LL);
            wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)(a1 + 16));
            v115 = v114(v113, a1 + 16);
            started = v115;
            if ( v115 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                817LL,
                (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
                (const char *)(unsigned int)v115);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v136);
              v116 = (void *)AERTGetDLLRTHeap();
              AERTFree(*(PVOID *)(a1 - 328), v116, v117);
              *(_QWORD *)(a1 - 328) = 0LL;
              v120 = *(void **)(a1 - 264);
              if ( v120 )
              {
                AERTDestroyZoneHeap(v120, v118, v119);
                *(_QWORD *)(a1 - 264) = 0LL;
              }
              goto LABEL_142;
            }
            *(_QWORD *)(a1 + 24) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16));
            goto LABEL_129;
          }
          InitialSize = 0LL;
          p_InitialSize = &InitialSize;
          v149 = 0LL;
          v150 = 1;
          v145 = a1 - 360;
          v146 = 0LL;
          v147 = 1;
          v121 = a6;
          started = StartALPCHandleServer(
                      (struct EventHandleReceivedHandler *)((a1 + 8) & -(__int64)(a1 != 424)),
                      a6,
                      &v146,
                      &v149);
          wil::details::out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>::~out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>((__int64)&v145);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_InitialSize);
          if ( (started & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              825LL,
              (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
              (const char *)started);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&InitialSize);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v136);
            v122 = (void *)AERTGetDLLRTHeap();
            AERTFree(*(PVOID *)(a1 - 328), v122, v123);
            *(_QWORD *)(a1 - 328) = 0LL;
            v126 = *(void **)(a1 - 264);
            if ( v126 )
            {
              AERTDestroyZoneHeap(v126, v124, v125);
              *(_QWORD *)(a1 - 264) = 0LL;
            }
            goto LABEL_142;
          }
          StringCchCopyW((unsigned __int16 *)(*(_QWORD *)(a1 - 328) + 4LL), 0x40uLL, (unsigned __int16 *)InitialSize);
          *(_DWORD *)(a1 + 44) = v121;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&InitialSize);
        }
LABEL_129:
        v127 = *(_QWORD *)(a1 - 328);
        *(__m128i *)(v127 + 180) = v22;
        *(_OWORD *)(v127 + 196) = *(_OWORD *)&v143[16];
        *(_QWORD *)(v127 + 212) = v23;
        v128 = v142;
        *(_QWORD *)(a1 - 344) = v142;
        *(_DWORD *)v128 = 2;
        *(_DWORD *)(v128 + 4) = v135[0];
        v129 = *(_OWORD **)(a1 - 328);
        *(_OWORD *)(v128 + 204) = *v129;
        *(_OWORD *)(v128 + 220) = v129[1];
        *(_OWORD *)(v128 + 236) = v129[2];
        *(_OWORD *)(v128 + 252) = v129[3];
        *(_OWORD *)(v128 + 268) = v129[4];
        *(_OWORD *)(v128 + 284) = v129[5];
        *(_OWORD *)(v128 + 300) = v129[6];
        *(_OWORD *)(v128 + 316) = v129[7];
        *(_OWORD *)(v128 + 332) = v129[8];
        *(_OWORD *)(v128 + 348) = v129[9];
        *(_OWORD *)(v128 + 364) = v129[10];
        *(_OWORD *)(v128 + 380) = v129[11];
        *(_OWORD *)(v128 + 396) = v129[12];
        *(_OWORD *)(v128 + 412) = v129[13];
        memset_0((void *)(v128 + 8), 0, 0xC0uLL);
        *(_QWORD *)(a1 - 336) = v128 + 8;
        WerRegisterMemoryBlock((PVOID)(v128 + 8), 0xC0u);
        v130 = *(_QWORD *)(a1 - 328);
        *(_QWORD *)(a1 - 288) = v142 + *(unsigned int *)(v130 + 156);
        if ( a8 )
        {
          *(_QWORD *)(a1 - 272) = v142 + *(unsigned int *)(v130 + 152);
        }
        *(_DWORD *)(*(_QWORD *)(a1 - 336) + 180LL) = -1;
        if ( a9 )
        {
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 - 336) + 180LL), v112);
          *(_QWORD *)(a1 - 280) = v142 + *(unsigned int *)(*(_QWORD *)(a1 - 336) + 180LL);
        }
        *(_DWORD *)(v128 + 200) = 1162888004;
        wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)(a1 - 352), v136);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(
          (__int64 *)&v136,
          a13);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(
          (__int64 *)(a1 + 16),
          a14);
        *(_DWORD *)(a1 - 368) = 1;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v136);
        started = 0;
        goto LABEL_142;
      }
      v88 = a3 + v138;
      if ( a3 + v138 >= a3 )
      {
        v135[0] = v88 + v59;
        if ( v88 + v59 >= v88 )
        {
          goto LABEL_100;
        }
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          773LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        v131 = (void *)AERTGetDLLRTHeap();
        AERTFree(*(PVOID *)(a1 - 328), v131, v132);
        *(_QWORD *)(a1 - 328) = 0LL;
      }
      else
      {
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          772LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        v89 = (void *)AERTGetDLLRTHeap();
        AERTFree(*(PVOID *)(a1 - 328), v89, v90);
        *(_QWORD *)(a1 - 328) = 0LL;
      }
LABEL_97:
      v85 = *(void **)(a1 - 264);
      if ( !v85 )
      {
        goto LABEL_142;
      }
LABEL_91:
      AERTDestroyZoneHeap(v85, v80, v81);
      *(_QWORD *)(a1 - 264) = 0LL;
      goto LABEL_142;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      688LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)(unsigned int)v55);
    v58 = *(void **)(a1 - 264);
    if ( v58 )
    {
      AERTDestroyZoneHeap(v58, v56, v57);
      *(_QWORD *)(a1 - 264) = 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      683LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)(unsigned int)v50);
    v54 = *(void **)(a1 - 264);
    if ( v54 )
    {
      AERTDestroyZoneHeap(v54, v52, v53);
      *(_QWORD *)(a1 - 264) = 0LL;
    }
  }
LABEL_142:
  CSAutoLock<1>::~CSAutoLock<1>(&v144);
  return started;
}
