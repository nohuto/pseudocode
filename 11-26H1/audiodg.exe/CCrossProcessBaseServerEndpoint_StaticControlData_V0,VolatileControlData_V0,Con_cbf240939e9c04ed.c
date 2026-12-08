/*
 * XREFs of ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessServerInputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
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

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCrossProcessBaseServerEndpoint<StaticControlData_V0,VolatileControlData_V0,ControlData_V0>::Initialize(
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
  int v21; // r13d
  __m128i v22; // xmm6
  __int64 v23; // xmm7_8
  unsigned __int16 epi16; // bx
  unsigned __int16 v25; // r8
  signed int v26; // r12d
  unsigned __int16 v27; // cx
  __int64 v28; // rdi
  int v29; // eax
  unsigned __int64 v30; // r9
  int v31; // eax
  unsigned __int64 v32; // rbx
  PVOID v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  void *v38; // rcx
  unsigned int v39; // r10d
  __int64 v40; // rcx
  unsigned int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  void *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  unsigned int v48; // r14d
  int v49; // eax
  unsigned __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  void *v53; // rcx
  int v54; // eax
  int v55; // r9d
  __int64 v56; // rdx
  __int64 v57; // r8
  void *v58; // rcx
  unsigned int v59; // r14d
  unsigned int v60; // edi
  __int64 v61; // r12
  int v62; // eax
  __int64 v63; // r10
  __int64 v64; // rdx
  __int64 v65; // r8
  void *v66; // rcx
  int v67; // eax
  unsigned int v68; // r10d
  int v69; // r11d
  __int64 v70; // rdx
  __int64 v71; // r8
  void *v72; // rcx
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // r8
  void *v76; // rcx
  unsigned int v77; // ecx
  unsigned int v78; // eax
  void *v79; // rcx
  unsigned int v80; // ebx
  __int64 v81; // rdx
  __int64 v82; // r8
  void *v83; // rax
  __int64 v84; // rcx
  void *v85; // rax
  unsigned int v86; // r12d
  void *v87; // rax
  __int64 v88; // r8
  unsigned int v89; // eax
  void *v90; // rax
  __int64 v91; // r8
  __int64 v92; // rdi
  __int64 (__fastcall *v93)(__int64, _QWORD, struct IAudioProcessingObject **); // rbx
  int v94; // eax
  void *v95; // rax
  __int64 v96; // r8
  __int64 v97; // rdx
  __int64 v98; // r8
  void *v99; // rcx
  int v100; // eax
  void *v101; // rax
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // r8
  void *v105; // rcx
  void *v106; // rax
  __int64 v107; // r8
  __int64 v108; // rdx
  __int64 v109; // r8
  void *v110; // rcx
  __int64 v111; // rax
  unsigned int v112; // ecx
  __int32 v113; // r15d
  __int64 v114; // r12
  __int64 v115; // rdi
  __int64 (__fastcall *v116)(__int64, __int64); // rbx
  int v117; // eax
  void *v118; // rax
  __int64 v119; // r8
  __int64 v120; // rdx
  __int64 v121; // r8
  void *v122; // rcx
  unsigned int v123; // edi
  void *v124; // rax
  __int64 v125; // r8
  __int64 v126; // rdx
  __int64 v127; // r8
  void *v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rbx
  _OWORD *v131; // rax
  __int64 v132; // rcx
  void *v133; // rax
  __int64 v134; // r8
  void *v135; // rcx
  unsigned int v137[2]; // [rsp+28h] [rbp-C1h] BYREF
  struct IAudioProcessingObject *v138; // [rsp+30h] [rbp-B9h] BYREF
  unsigned int v139; // [rsp+38h] [rbp-B1h]
  int v140; // [rsp+3Ch] [rbp-ADh]
  unsigned int v141; // [rsp+40h] [rbp-A9h]
  unsigned int v142; // [rsp+44h] [rbp-A5h] BYREF
  unsigned int v143; // [rsp+48h] [rbp-A1h] BYREF
  int v144; // [rsp+4Ch] [rbp-9Dh]
  __int64 v145; // [rsp+50h] [rbp-99h]
  __int64 pvAddress; // [rsp+58h] [rbp-91h] BYREF
  _BYTE pvAddress_8[40]; // [rsp+60h] [rbp-89h] BYREF
  _RTL_CRITICAL_SECTION *v148; // [rsp+88h] [rbp-61h] BYREF
  __int64 v149; // [rsp+90h] [rbp-59h] BYREF
  struct HandleSendReceiveServer *v150; // [rsp+98h] [rbp-51h] BYREF
  char v151; // [rsp+A0h] [rbp-49h]
  SIZE_T *p_InitialSize; // [rsp+A8h] [rbp-41h] BYREF
  unsigned __int16 *v153; // [rsp+B0h] [rbp-39h] BYREF
  char v154; // [rsp+B8h] [rbp-31h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+47h]
  SIZE_T InitialSize; // [rsp+138h] [rbp+4Fh] BYREF

  v14 = a4;
  v18 = (_RTL_CRITICAL_SECTION *)(a1 - 408);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 408));
  v148 = v18;
  if ( *(_DWORD *)(a1 - 368) == 1 )
  {
    started = -2005139440;
    v20 = 563LL;
LABEL_140:
    v30 = started;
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
  memset(pvAddress_8, 0, sizeof(pvAddress_8));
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
      *(__m128i *)pvAddress_8 = v22;
      *(_OWORD *)&pvAddress_8[16] = *((_OWORD *)a2 + 1);
      v23 = *((_QWORD *)a2 + 4);
      *(_QWORD *)&pvAddress_8[32] = v23;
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
  *(_WORD *)&pvAddress_8[2] = a2[1];
  v26 = *((_DWORD *)a2 + 1);
  *(_DWORD *)&pvAddress_8[4] = v26;
  *(_DWORD *)&pvAddress_8[8] = *((_DWORD *)a2 + 2);
  v25 = a2[6];
  *(_WORD *)&pvAddress_8[12] = v25;
  *(_WORD *)&pvAddress_8[14] = epi16;
  *(_WORD *)pvAddress_8 = -2;
  *(_WORD *)&pvAddress_8[18] = epi16;
  *(_QWORD *)&pvAddress_8[28] = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
  *(_DWORD *)&pvAddress_8[36] = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
  *(_DWORD *)&pvAddress_8[24] = *a2;
  *(_DWORD *)&pvAddress_8[20] = 4 - (v27 != 1);
  v23 = *(_QWORD *)&pvAddress_8[32];
  v22 = *(__m128i *)pvAddress_8;
LABEL_18:
  *(_WORD *)&pvAddress_8[16] = 22;
  v141 = v26;
  v28 = v25;
  *(_DWORD *)(a1 - 320) = v25;
  *(_DWORD *)(a1 - 316) = v27;
  *(_DWORD *)(a1 - 300) = 1;
  if ( !memcmp_0(&pvAddress_8[24], &GUID_00000003_0000_0010_8000_00aa00389b71, 0x10uLL) )
  {
    *(_DWORD *)(a1 - 300) = 3;
  }
  *(float *)(a1 - 252) = (float)v26;
  *(_DWORD *)(a1 - 308) = epi16;
  *(_DWORD *)(a1 - 304) = GetBitsPerSample((const struct tWAVEFORMATEX *)pvAddress_8);
  LODWORD(InitialSize) = 0;
  v29 = ULongLongToULong(v14 * v28, (unsigned int *)&InitialSize);
  started = v29;
  if ( v29 < 0 )
  {
    v30 = (unsigned int)v29;
    v20 = 599LL;
LABEL_141:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v30);
    goto LABEL_142;
  }
  v31 = 0;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v31 = InitialSize;
  }
  v140 = v31;
  v32 = (unsigned int)InitialSize;
  v33 = AERTCreateZoneHeap((unsigned int)InitialSize);
  *(_QWORD *)(a1 - 264) = v33;
  if ( !v33 )
  {
    started = -2147024882;
    v20 = 606LL;
    goto LABEL_140;
  }
  v35 = AE_ALLOCATE_SAFEMULT(v34, v32, v33, (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *(_QWORD *)(a1 - 296) = v35;
  if ( !v35 )
  {
    started = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      615LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    v38 = *(void **)(a1 - 264);
    if ( v38 )
    {
      AERTDestroyZoneHeap(v38, v36, v37);
      *(_QWORD *)(a1 - 264) = 0LL;
    }
    goto LABEL_142;
  }
  v39 = *(_DWORD *)(a1 - 320);
  if ( a3 % v39 )
  {
    a3 += v39 - a3 % v39;
  }
  *(_DWORD *)(a1 - 256) = a3;
  *(_DWORD *)(a1 - 312) = v14;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v40 = a3 / v39 / (unsigned int)v14 + 3;
    if ( (unsigned int)v40 < 0x19 )
    {
      v40 = 25LL;
    }
  }
  else
  {
    v40 = 0LL;
  }
  v144 = v40;
  v41 = 0;
  v139 = 0;
  if ( a8 )
  {
    if ( *(_DWORD *)(a1 + 56) == 1 )
    {
      v41 = a3 / v39 / a5 + 3;
      if ( v41 < 0x19 )
      {
        v41 = 25;
      }
    }
    v139 = v41;
  }
  LODWORD(InitialSize) = 0;
  LODWORD(v145) = 0;
  v137[0] = 0;
  if ( !a8 )
  {
    v42 = ULongLongToULong(v40 << 6, (unsigned int *)&InitialSize);
    started = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        675LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)(unsigned int)v42);
      v45 = *(void **)(a1 - 264);
      if ( v45 )
      {
        AERTDestroyZoneHeap(v45, v43, v44);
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
      goto LABEL_86;
    }
    v48 = InitialSize + 1535;
    if ( (int)InitialSize + 1535 < (unsigned int)(InitialSize + 512) )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        677LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
      goto LABEL_86;
    }
    goto LABEL_66;
  }
  v49 = ULongLongToULong((unsigned __int64)v41 << 6, v137);
  started = v49;
  if ( v49 >= 0 )
  {
    if ( v137[0] + 512 < v137[0] )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        684LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
      goto LABEL_86;
    }
    if ( v137[0] + 1535 < v137[0] + 512 )
    {
      started = -2147024362;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        685LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
        (const char *)0x80070216LL);
      goto LABEL_86;
    }
    LODWORD(v145) = (v137[0] + 1535) & 0xFFFFFC00;
    v54 = ULongLongToULong(v50, (unsigned int *)&InitialSize);
    started = v54;
    if ( v54 >= 0 )
    {
      if ( (int)InitialSize + v55 < (unsigned int)InitialSize )
      {
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          689LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        goto LABEL_86;
      }
      v48 = InitialSize + (v55 | 0x3FF);
      if ( v48 < (int)InitialSize + v55 )
      {
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          690LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        goto LABEL_86;
      }
LABEL_66:
      v59 = v48 & 0xFFFFFC00;
      v60 = 0;
      LODWORD(InitialSize) = 0;
      v142 = 0;
      v61 = a9;
      if ( a9 )
      {
        v62 = HNSTIME_TO_FRAMES_DOUBLE_SAFE(a9, v141, (unsigned int *)&InitialSize);
        started = v62;
        if ( v62 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            701LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v62);
          v66 = *(void **)(a1 - 264);
          if ( v66 )
          {
            AERTDestroyZoneHeap(v66, v64, v65);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        v67 = ULongLongToULong((unsigned int)InitialSize * v63, (unsigned int *)&InitialSize);
        started = v67;
        if ( v67 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            702LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v67);
          v72 = *(void **)(a1 - 264);
          if ( v72 )
          {
            AERTDestroyZoneHeap(v72, v70, v71);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        if ( *(_DWORD *)(a1 + 56) == v69 )
        {
          v60 = (unsigned int)InitialSize / v68 / a5 + 3;
          if ( v60 < 0x19 )
          {
            v60 = 25;
          }
        }
        v137[0] = v60;
        v73 = ULongLongToULong((unsigned __int64)v60 << 6, &v142);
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
        v77 = v142 + v59;
        if ( v142 + v59 < v142 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            710LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          goto LABEL_86;
        }
        v78 = v77 + a3;
        if ( v77 + a3 < v77 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            711LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
LABEL_86:
          v79 = *(void **)(a1 - 264);
          if ( !v79 )
          {
            goto LABEL_142;
          }
LABEL_87:
          AERTDestroyZoneHeap(v79, v46, v47);
          *(_QWORD *)(a1 - 264) = 0LL;
          goto LABEL_142;
        }
        v21 = v78 + v140;
        if ( v78 + v140 < v78 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            712LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          goto LABEL_136;
        }
        v80 = v78 + v140;
        v60 = InitialSize;
      }
      else
      {
        v137[0] = 0;
        v80 = 0;
      }
      v83 = (void *)AERTGetDLLRTHeap();
      v85 = (void *)AE_ALLOCATE_SAFEMULT(
                      v84,
                      0xDEuLL,
                      v83,
                      (__int64 (__fastcall *)(unsigned __int64, void *))AERTAllocate);
      *(_QWORD *)(a1 - 328) = v85;
      if ( !v85 )
      {
        started = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          716LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x8007000ELL);
        v79 = *(void **)(a1 - 264);
        if ( !v79 )
        {
          goto LABEL_142;
        }
        goto LABEL_87;
      }
      memset_0(v85, 0, 0xDEuLL);
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 152LL) = -1;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 172LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 176LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 144LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 - 328) + 148LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a1 - 328) + 136LL) = (unsigned int)(int)((double)(int)(a3 / *(_DWORD *)(a1 - 320))
                                                                     * 10000000.0
                                                                     / *(float *)(a1 - 252)
                                                                     + 0.5);
      if ( v61 )
      {
        v86 = v80 + v60;
        if ( v80 + v60 < v80 )
        {
          started = -2147024362;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            768LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x80070216LL);
          v87 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v87, v88);
          *(_QWORD *)(a1 - 328) = 0LL;
          goto LABEL_136;
        }
LABEL_101:
        v138 = 0LL;
        v92 = a11;
        v93 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioProcessingObject **))(*(_QWORD *)a11 + 32LL);
        wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v138);
        v94 = v93(v92, v86, &v138);
        started = v94;
        if ( v94 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            778LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v94);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v138);
          v95 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v95, v96);
          *(_QWORD *)(a1 - 328) = 0LL;
          v99 = *(void **)(a1 - 264);
          if ( v99 )
          {
            AERTDestroyZoneHeap(v99, v97, v98);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        v143 = 0;
        pvAddress = 0LL;
        v100 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, unsigned int *, __int64 *))v138->lpVtbl->GetLatency)(
                 v138,
                 &v143,
                 &pvAddress);
        started = v100;
        if ( v100 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            783LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)(unsigned int)v100);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v138);
          v101 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v101, v102);
          *(_QWORD *)(a1 - 328) = 0LL;
          v105 = *(void **)(a1 - 264);
          if ( v105 )
          {
            AERTDestroyZoneHeap(v105, v103, v104);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        if ( v143 < v86 )
        {
          started = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            785LL,
            (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
            (const char *)0x8007000ELL);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v138);
          v106 = (void *)AERTGetDLLRTHeap();
          AERTFree(*(PVOID *)(a1 - 328), v106, v107);
          *(_QWORD *)(a1 - 328) = 0LL;
          v110 = *(void **)(a1 - 264);
          if ( v110 )
          {
            AERTDestroyZoneHeap(v110, v108, v109);
            *(_QWORD *)(a1 - 264) = 0LL;
          }
          goto LABEL_142;
        }
        **(_DWORD **)(a1 - 328) = 222;
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 132LL) = v144;
        v111 = *(_QWORD *)(a1 - 328);
        if ( a8 )
        {
          v112 = v139;
          *(_DWORD *)(v111 + 132) = v139;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 144LL) = v112;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 152LL) = 512;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 156LL) = v145;
        }
        else
        {
          *(_DWORD *)(v111 + 156) = 512;
        }
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 160LL) = v59;
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 164LL) = v59 + a3;
        v113 = v59 + v140 + a3;
        *(_DWORD *)(*(_QWORD *)(a1 - 328) + 168LL) = v113;
        v114 = a9;
        if ( a9 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 148LL) = v137[0];
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 172LL) = v21;
          *(_DWORD *)(*(_QWORD *)(a1 - 328) + 176LL) = v21 + InitialSize;
        }
        if ( (a7 & 0x40000) != 0 )
        {
          v115 = a12;
          if ( a12 )
          {
            v116 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a12 + 32LL);
            wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)(a1 + 16));
            v117 = v116(v115, a1 + 16);
            started = v117;
            if ( v117 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                817LL,
                (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
                (const char *)(unsigned int)v117);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v138);
              v118 = (void *)AERTGetDLLRTHeap();
              AERTFree(*(PVOID *)(a1 - 328), v118, v119);
              *(_QWORD *)(a1 - 328) = 0LL;
              v122 = *(void **)(a1 - 264);
              if ( v122 )
              {
                AERTDestroyZoneHeap(v122, v120, v121);
                *(_QWORD *)(a1 - 264) = 0LL;
              }
              goto LABEL_142;
            }
            *(_QWORD *)(a1 + 24) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16));
            goto LABEL_130;
          }
          InitialSize = 0LL;
          p_InitialSize = &InitialSize;
          v153 = 0LL;
          v154 = 1;
          v149 = a1 - 360;
          v150 = 0LL;
          v151 = 1;
          v123 = a6;
          started = StartALPCHandleServer(
                      (struct EventHandleReceivedHandler *)((a1 + 8) & -(__int64)(a1 != 424)),
                      a6,
                      &v150,
                      &v153);
          wil::details::out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>::~out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>((__int64)&v149);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&p_InitialSize);
          if ( (started & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              825LL,
              (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
              (const char *)started);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&InitialSize);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v138);
            v124 = (void *)AERTGetDLLRTHeap();
            AERTFree(*(PVOID *)(a1 - 328), v124, v125);
            *(_QWORD *)(a1 - 328) = 0LL;
            v128 = *(void **)(a1 - 264);
            if ( v128 )
            {
              AERTDestroyZoneHeap(v128, v126, v127);
              *(_QWORD *)(a1 - 264) = 0LL;
            }
            goto LABEL_142;
          }
          StringCchCopyW((unsigned __int16 *)(*(_QWORD *)(a1 - 328) + 4LL), 0x40uLL, (unsigned __int16 *)InitialSize);
          *(_DWORD *)(a1 + 44) = v123;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&InitialSize);
        }
LABEL_130:
        v129 = *(_QWORD *)(a1 - 328);
        *(__m128i *)(v129 + 180) = v22;
        *(_OWORD *)(v129 + 196) = *(_OWORD *)&pvAddress_8[16];
        *(_QWORD *)(v129 + 212) = v23;
        v130 = pvAddress;
        *(_QWORD *)(a1 - 344) = pvAddress;
        v131 = *(_OWORD **)(a1 - 328);
        *(_OWORD *)(v130 + 200) = *v131;
        *(_OWORD *)(v130 + 216) = v131[1];
        *(_OWORD *)(v130 + 232) = v131[2];
        *(_OWORD *)(v130 + 248) = v131[3];
        *(_OWORD *)(v130 + 264) = v131[4];
        *(_OWORD *)(v130 + 280) = v131[5];
        *(_OWORD *)(v130 + 296) = v131[6];
        *(_OWORD *)(v130 + 312) = v131[7];
        *(_OWORD *)(v130 + 328) = v131[8];
        *(_OWORD *)(v130 + 344) = v131[9];
        *(_OWORD *)(v130 + 360) = v131[10];
        *(_OWORD *)(v130 + 376) = v131[11];
        *(_OWORD *)(v130 + 392) = v131[12];
        *(_OWORD *)(v130 + 406) = *(_OWORD *)((char *)v131 + 206);
        memset_0((void *)v130, 0, 0xC0uLL);
        *(_QWORD *)(a1 - 336) = v130;
        WerRegisterMemoryBlock((PVOID)v130, 0xC0u);
        v132 = *(_QWORD *)(a1 - 328);
        *(_QWORD *)(a1 - 288) = pvAddress + *(unsigned int *)(v132 + 156);
        if ( a8 )
        {
          *(_QWORD *)(a1 - 272) = pvAddress + *(unsigned int *)(v132 + 152);
        }
        *(_DWORD *)(*(_QWORD *)(a1 - 336) + 180LL) = -1;
        if ( v114 )
        {
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 - 336) + 180LL), v113);
          *(_QWORD *)(a1 - 280) = pvAddress + *(unsigned int *)(*(_QWORD *)(a1 - 336) + 180LL);
        }
        *(_DWORD *)(v130 + 192) = 1162888004;
        wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)(a1 - 352), v138);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(
          (__int64 *)&v138,
          a13);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(
          (__int64 *)(a1 + 16),
          a14);
        *(_DWORD *)(a1 - 368) = 1;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v138);
        started = 0;
        goto LABEL_142;
      }
      v89 = a3 + v140;
      if ( a3 + v140 >= a3 )
      {
        v86 = v89 + v59;
        if ( v89 + v59 >= v89 )
        {
          goto LABEL_101;
        }
        started = -2147024362;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          773LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
          (const char *)0x80070216LL);
        v133 = (void *)AERTGetDLLRTHeap();
        AERTFree(*(PVOID *)(a1 - 328), v133, v134);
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
        v90 = (void *)AERTGetDLLRTHeap();
        AERTFree(*(PVOID *)(a1 - 328), v90, v91);
        *(_QWORD *)(a1 - 328) = 0LL;
      }
LABEL_136:
      v135 = *(void **)(a1 - 264);
      if ( v135 )
      {
        AERTDestroyZoneHeap(v135, v81, v82);
        *(_QWORD *)(a1 - 264) = 0LL;
      }
      goto LABEL_142;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      688LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)(unsigned int)v54);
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
      (const char *)(unsigned int)v49);
    v53 = *(void **)(a1 - 264);
    if ( v53 )
    {
      AERTDestroyZoneHeap(v53, v51, v52);
      *(_QWORD *)(a1 - 264) = 0LL;
    }
  }
LABEL_142:
  CSAutoLock<1>::~CSAutoLock<1>(&v148);
  return started;
}
