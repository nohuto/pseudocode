/*
 * XREFs of VidSchInitializeAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0_VIDSCH_GLOBAL@@QEAA@XZ
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0DAGBGJFG@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@K$07$0DAGBGJFG@@@QEAAPEAKI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@U_VIDSCH_INDEPENDENT_FLIP_STATE@@$00$0DJGBGJFG@@@QEAAPEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@I@Z
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     Feature_GraphicsKernel2602BugFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_GraphicsKernel2611BugFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     VidSchiCreateNode
 *     VidSchiInitializeNode
 *     VidSchiReadGlobalConfiguration
 *     VidSchiRequestSchedulerStatus
 *     VidSchTerminateAdapter
 */

_VIDSCH_GLOBAL *__fastcall VidSchInitializeAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r14
  _VIDSCH_GLOBAL *Pool2; // rax
  _VIDSCH_GLOBAL *v10; // rdi
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  __int64 v19; // r15
  unsigned __int64 v20; // rbx
  int v21; // ecx
  __int64 v22; // rbx
  int v23; // eax
  SIZE_T v24; // rbx
  PVOID v25; // rax
  unsigned int v26; // r13d
  __int64 v27; // rcx
  __int64 v28; // r8
  const wchar_t *v29; // r9
  PVOID v30; // rax
  PVOID v31; // rax
  PVOID v32; // rax
  char *v33; // rbx
  __int64 v34; // r15
  char *v35; // rbx
  __int64 v36; // r15
  PEX_TIMER Timer; // rax
  NTSTATUS v38; // eax
  SIZE_T v39; // rbx
  int v40; // edx
  NTSTATUS v41; // eax
  SIZE_T v42; // rbx
  __int64 v43; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v45; // edx
  unsigned int v46; // r15d
  _DWORD *v47; // rax
  _QWORD *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  _QWORD *v51; // rbx
  unsigned int v52; // ebx
  __int64 v53; // r13
  PVOID v54; // rax
  __int64 v55; // rbx
  __int64 v56; // r12
  __int64 v57; // r14
  _SLIST_HEADER *v58; // rcx
  __int64 v59; // r12
  __int64 v60; // rbx
  __int64 v61; // r14
  _SLIST_HEADER *v62; // rcx
  unsigned __int64 v63; // rbx
  __int64 v64; // rax
  bool v65; // cf
  SIZE_T v66; // rax
  _QWORD *v67; // rax
  _QWORD *v68; // rdx
  __int64 v69; // rcx
  unsigned int v70; // r12d
  __int64 v71; // rbx
  PVOID v72; // rax
  unsigned int v73; // edx
  __int64 v74; // rcx
  __int64 v75; // r8
  unsigned int i; // edx
  __int64 v77; // rax
  _QWORD *v78; // rcx
  unsigned int v79; // ebx
  unsigned int v80; // eax
  unsigned int v81; // r12d
  int v82; // eax
  _QWORD *Node; // rax
  _QWORD *v84; // rcx
  SIZE_T v85; // r15
  __int64 *v86; // rcx
  unsigned int v87; // r8d
  __int64 *v88; // rdx
  unsigned int v89; // r12d
  _QWORD *v90; // rax
  _QWORD *v91; // rcx
  __int64 *v92; // rcx
  unsigned int v93; // r8d
  __int64 *v94; // rdx
  NTSTATUS v95; // eax
  int v96; // eax
  NTSTATUS v97; // eax
  SIZE_T v98; // rbx
  _QWORD *v99; // rcx
  _QWORD *v100; // rax
  __int64 Flags; // [rsp+20h] [rbp-E0h]
  SIZE_T Size; // [rsp+28h] [rbp-D8h]
  int v104; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE ThreadHandle; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-70h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-38h]
  int v109; // [rsp+D0h] [rbp-30h]
  __int64 v110; // [rsp+D8h] [rbp-28h]
  __int128 v111; // [rsp+E0h] [rbp-20h]
  __int128 v112; // [rsp+F0h] [rbp-10h]
  _BYTE v113[80]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v114; // [rsp+160h] [rbp+60h] BYREF
  __int64 v115; // [rsp+178h] [rbp+78h]

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 375;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"NULL pointer in pDxgAdapter, returning NULL.",
      375LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v115 = v8;
  Pool2 = (_VIDSCH_GLOBAL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1BC0uLL, '0aiV');
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 393;
    return 0LL;
  }
  v10 = _VIDSCH_GLOBAL::_VIDSCH_GLOBAL(Pool2);
  *(_DWORD *)v10 = 811690326;
  *((_DWORD *)v10 + 1) = *(_DWORD *)(v8 + 240);
  *((_QWORD *)v10 + 1) = a1;
  *((_QWORD *)v10 + 2) = v8;
  *((_QWORD *)v10 + 3) = a2;
  *((_DWORD *)v10 + 8) = *(_DWORD *)(v8 + 2484);
  *((_DWORD *)v10 + 9) = 7;
  *((_QWORD *)v10 + 855) = a3;
  KeQueryPerformanceCounter((PLARGE_INTEGER)v10 + 359);
  v11 = *(_DWORD *)(v8 + 1904);
  *((_DWORD *)v10 + 10) = v11;
  if ( !v11 )
  {
    *((_DWORD *)v10 + 10) = 1;
    *((_BYTE *)v10 + 50) = 1;
  }
  if ( *(_BYTE *)(v8 + 2991) )
  {
    *((_BYTE *)v10 + 51) = 1;
  }
  *((_BYTE *)v10 + 45) = (*(_DWORD *)(v8 + 2512) & 2) != 0;
  *((_BYTE *)v10 + 44) = *(_BYTE *)(v8 + 2986);
  *((_BYTE *)v10 + 46) = (*(_DWORD *)(v8 + 2512) & 0x10) != 0;
  *((_BYTE *)v10 + 47) = (*(_DWORD *)(v8 + 2508) & 0x10) != 0;
  *((_BYTE *)v10 + 48) = (*(_DWORD *)(v8 + 2512) & 0x20) == 0;
  *((_BYTE *)v10 + 49) = (*(_DWORD *)(v8 + 2512) & 0x40) != 0;
  *((_BYTE *)v10 + 53) = (**(_DWORD **)(v8 + 3056) & 0x40) != 0;
  *((_BYTE *)v10 + 7060) = *(_QWORD *)(v8 + 1728) != 0LL;
  *((_BYTE *)v10 + 7061) = *(_QWORD *)(v8 + 1768) != 0LL;
  *((_BYTE *)v10 + 7064) = (**(_DWORD **)(v8 + 3056) & 0x20000000) != 0;
  *((_BYTE *)v10 + 7062) = (**(_DWORD **)(v8 + 3056) & 0x40000000) != 0;
  *((_BYTE *)v10 + 7063) = (*(_DWORD *)(*(_QWORD *)(v8 + 3056) + 4LL) & 2) != 0;
  *((_BYTE *)v10 + 7065) = **(int **)(v8 + 3056) < 0;
  *((_BYTE *)v10 + 7068) = 1;
  *((_BYTE *)v10 + 7072) = (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() != 0;
  v12 = 14;
  if ( ((*(_DWORD *)(v8 + 2512) >> 7) & 0xF) != 0 && ((*(_DWORD *)(v8 + 2512) >> 7) & 0xFu) < 0xE )
  {
    v12 = (*(_DWORD *)(v8 + 2512) >> 7) & 0xF;
  }
  *((_DWORD *)v10 + 61) = v12;
  *((_DWORD *)v10 + 38) = *(_DWORD *)(v8 + 2992);
  *((_BYTE *)v10 + 156) = *(_BYTE *)(v8 + 3097) != 0;
  *((_DWORD *)v10 + 40) = *(_DWORD *)(v8 + 3020);
  if ( (**(_DWORD **)(v8 + 3056) & 0x100000) != 0 )
  {
    v13 = *(_DWORD *)(v8 + 3028);
    *((_DWORD *)v10 + 15) = v13;
    if ( !v13 )
    {
      *((_DWORD *)v10 + 15) = 1;
      v13 = 1;
    }
    *((_DWORD *)v10 + 16) = *(_DWORD *)(v8 + 3032);
    *((_BYTE *)v10 + 59) = v13 > 1;
  }
  else
  {
    *((_DWORD *)v10 + 15) = 1;
  }
  v14 = 0;
  *((_BYTE *)v10 + 7056) = *(_BYTE *)(v8 + 3116) != 0;
  *((_BYTE *)v10 + 2468) = (*(_DWORD *)(v8 + 3024) & 0x10) != 0;
  *((_QWORD *)v10 + 333) = SharedUserData.TickCountQuad;
  v15 = *(_DWORD *)(v8 + 296);
  *(_QWORD *)((char *)v10 + 76) = v15;
  if ( v15 )
  {
    v16 = 0LL;
    v17 = v15;
    do
    {
      v18 = *(unsigned __int16 *)(v16 + *(_QWORD *)(v8 + 3040));
      v16 += 344LL;
      v14 += v18;
      *((_DWORD *)v10 + 20) = v14;
      --v17;
    }
    while ( v17 );
  }
  v19 = (unsigned int)(v14 + *((_DWORD *)v10 + 19));
  *((_DWORD *)v10 + 21) = v19;
  v20 = (unsigned __int64)(v19 + 63) >> 6;
  if ( (unsigned int)v19 <= 8 )
  {
    *((_QWORD *)v10 + 86) = (char *)v10 + 696;
    if ( (_DWORD)v19 )
    {
      memset((char *)v10 + 696, 0, 8LL * (unsigned int)v19);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v19 < 8 )
    {
LABEL_132:
      WdLogSingleEntry1(1LL, v8);
      v29 = L"Failed to allocate memory for the node arrays";
      Size = 0LL;
      WdLogGlobalForLineNumber = 524;
      goto LABEL_133;
    }
    *((_QWORD *)v10 + 86) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v19, '0aiV');
  }
  *((_DWORD *)v10 + 190) = v19;
  if ( !*((_QWORD *)v10 + 86)
    || !NonPagedPoolZeroedArray<unsigned long,8,811690326>::AllocateElements((PVOID *)v10 + 352, *((_DWORD *)v10 + 21))
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v10 + 64, v20)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v10 + 70, v20)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v10 + 76, v20)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v10 + 82, v20) )
  {
    goto LABEL_132;
  }
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)v10 + 31, *((PULONG64 *)v10 + 64), *((unsigned int *)v10 + 21));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)v10 + 34, *((PULONG64 *)v10 + 70), *((unsigned int *)v10 + 21));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)v10 + 37, *((PULONG64 *)v10 + 76), *((unsigned int *)v10 + 21));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)v10 + 40, *((PULONG64 *)v10 + 82), *((unsigned int *)v10 + 21));
  v21 = 31;
  v22 = *((unsigned int *)v10 + 19);
  if ( *(_DWORD *)(v8 + 2504) < 0x1Fu )
  {
    v21 = *(_DWORD *)(v8 + 2504);
  }
  v23 = *((_DWORD *)v10 + 698);
  *((_DWORD *)v10 + 716) = v21;
  v24 = 8 * v22;
  *((_DWORD *)v10 + 698) = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(2 * *(_DWORD *)(v8 + 2508))) & 0x10;
  v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, '0aiV');
  v26 = 0;
  *((_QWORD *)v10 + 40) = v25;
  if ( !v25 )
  {
    WdLogSingleEntry1(1LL, v8);
    v29 = L"Failed to allocate memory for paging contexts";
    Size = 0LL;
    WdLogGlobalForLineNumber = 547;
LABEL_133:
    Flags = v8;
    goto LABEL_134;
  }
  v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v10 + 19), '0aiV');
  *((_QWORD *)v10 + 41) = v30;
  if ( !v30 )
  {
    WdLogSingleEntry1(1LL, v8);
    v29 = L"Failed to allocate memory for paging HW contexts";
    Size = 0LL;
    WdLogGlobalForLineNumber = 555;
    goto LABEL_133;
  }
  v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v10 + 19), '0aiV');
  *((_QWORD *)v10 + 42) = v31;
  if ( !v31 )
  {
    WdLogSingleEntry1(1LL, v8);
    v29 = L"Failed to allocate memory for paging HW queues";
    Size = 0LL;
    WdLogGlobalForLineNumber = 563;
    goto LABEL_133;
  }
  v32 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, '0aiV');
  *((_QWORD *)v10 + 43) = v32;
  if ( !v32 )
  {
    WdLogSingleEntry1(1LL, v8);
    v29 = L"Failed to allocate memory for VPR paging contexts";
    Size = 0LL;
    WdLogGlobalForLineNumber = 573;
    goto LABEL_133;
  }
  *((_DWORD *)v10 + 92) = 0;
  VidSchiReadGlobalConfiguration((__int64)v10);
  *((_DWORD *)v10 + 699) = (*((_DWORD *)v10 + 698) & 0x10 | 8u) >> 3;
  *((_DWORD *)v10 + 700) = 5;
  if ( !*((_DWORD *)v10 + 701) && (*(_DWORD *)(v8 + 2508) & 0x40) == 0 )
  {
    *((_DWORD *)v10 + 701) = 1;
  }
  if ( !*((_DWORD *)v10 + 702) )
  {
    *((_DWORD *)v10 + 702) = (*(_DWORD *)(*((_QWORD *)v10 + 2) + 3052LL) >= 2400) + 1;
  }
  ExInitializeResourceLite((PERESOURCE)((char *)v10 + 1240));
  ExInitializeResourceLite((PERESOURCE)((char *)v10 + 1032));
  ExInitializeResourceLite((PERESOURCE)((char *)v10 + 1136));
  ExInitializeResourceLite((PERESOURCE)((char *)v10 + 1344));
  ExInitializeResourceLite((PERESOURCE)((char *)v10 + 376));
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 248);
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 251);
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 249);
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 250);
  v33 = (char *)v10 + 1448;
  v34 = 4LL;
  do
  {
    *(_OWORD *)v33 = 0LL;
    *((_OWORD *)v33 + 1) = 0LL;
    *((_OWORD *)v33 + 2) = 0LL;
    *((_QWORD *)v33 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)v33, SynchronizationEvent, 0);
    v33 += 56;
    --v34;
  }
  while ( v34 );
  v35 = (char *)v10 + 1672;
  v36 = 4LL;
  do
  {
    *(_OWORD *)v35 = 0LL;
    *((_OWORD *)v35 + 1) = 0LL;
    *((_OWORD *)v35 + 2) = 0LL;
    *((_QWORD *)v35 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)v35, SynchronizationEvent, 0);
    v35 += 56;
    --v36;
  }
  while ( v36 );
  Timer = ExAllocateTimer((PEXT_CALLBACK)VidSchiWorkerThreadTimerCallback, v10, 4u);
  *((_QWORD *)v10 + 24) = Timer;
  if ( !Timer )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 698;
LABEL_135:
    VidSchTerminateAdapter(v10);
    return 0LL;
  }
  *((_QWORD *)v10 + 45) = (char *)v10 + 352;
  *((_QWORD *)v10 + 44) = (char *)v10 + 352;
  InitializeSListHead((PSLIST_HEADER)v10 + 127);
  *((_QWORD *)v10 + 257) = (char *)v10 + 2048;
  *((_QWORD *)v10 + 256) = (char *)v10 + 2048;
  *((_QWORD *)v10 + 238) = (char *)v10 + 1896;
  *((_QWORD *)v10 + 237) = (char *)v10 + 1896;
  *((_QWORD *)v10 + 240) = (char *)v10 + 1912;
  *((_QWORD *)v10 + 239) = (char *)v10 + 1912;
  *((_QWORD *)v10 + 242) = (char *)v10 + 1928;
  *((_QWORD *)v10 + 241) = (char *)v10 + 1928;
  *((_QWORD *)v10 + 244) = (char *)v10 + 1944;
  *((_QWORD *)v10 + 243) = (char *)v10 + 1944;
  *((_QWORD *)v10 + 425) = (char *)v10 + 3392;
  *((_QWORD *)v10 + 424) = (char *)v10 + 3392;
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 426);
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 427);
  *((_QWORD *)v10 + 246) = (char *)v10 + 1960;
  *((_QWORD *)v10 + 245) = (char *)v10 + 1960;
  *((_QWORD *)v10 + 111) = (char *)v10 + 880;
  *((_QWORD *)v10 + 110) = (char *)v10 + 880;
  *((_QWORD *)v10 + 388) = (char *)v10 + 3096;
  *((_QWORD *)v10 + 387) = (char *)v10 + 3096;
  *((_QWORD *)v10 + 113) = (char *)v10 + 896;
  *((_QWORD *)v10 + 112) = (char *)v10 + 896;
  *((_QWORD *)v10 + 115) = (char *)v10 + 912;
  *((_QWORD *)v10 + 114) = (char *)v10 + 912;
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 340);
  ExInitializeResourceLite((PERESOURCE)((char *)v10 + 3112));
  KeInitializeEvent((PRKEVENT)v10 + 134, SynchronizationEvent, 0);
  *((_QWORD *)v10 + 313) = VidSchiControlVSyncThread;
  *((_QWORD *)v10 + 337) = VidSchiDeferredVisibilityThread;
  *((_QWORD *)v10 + 314) = v10;
  *((_QWORD *)v10 + 311) = 0LL;
  *((_QWORD *)v10 + 338) = v8;
  *((_QWORD *)v10 + 335) = 0LL;
  v38 = ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)((char *)v10 + 6928),
          0LL,
          0LL,
          NonPagedPoolNx,
          0,
          0x28uLL,
          '0aiV',
          0);
  if ( v38 < 0 )
  {
    v39 = v38;
    WdLogSingleEntry2(1LL, (__int64)v10, v38);
    v29 = L"VidSchGlobal 0x%I64x: Failed to initialize LiveDumpTaskLookasideList with Status = 0x%I64x";
    Size = v39;
    Flags = (__int64)v10;
    WdLogGlobalForLineNumber = 762;
LABEL_134:
    DxgkLogInternalTriageEvent(v27, 0x40000LL, v28, (__int64)v29, Flags, Size, 0LL, 0LL);
    goto LABEL_135;
  }
  *((_QWORD *)v10 + 864) = (char *)v10 + 6904;
  *((_QWORD *)v10 + 863) = (char *)v10 + 6904;
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 858);
  *((_QWORD *)v10 + 862) = v10;
  *((_QWORD *)v10 + 861) = VidSchiProcessAsyncLiveDump;
  *((_QWORD *)v10 + 859) = 0LL;
  KeInitializeEvent((PRKEVENT)((char *)v10 + 7024), SynchronizationEvent, 0);
  *((_QWORD *)v10 + 470) = (char *)v10 + 3752;
  *((_QWORD *)v10 + 469) = (char *)v10 + 3752;
  *((_QWORD *)v10 + 472) = (char *)v10 + 3768;
  *((_QWORD *)v10 + 471) = (char *)v10 + 3768;
  v40 = *((_DWORD *)v10 + 19);
  *((_BYTE *)v10 + 7048) = 1;
  v41 = ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)((char *)v10 + 928),
          0LL,
          0LL,
          NonPagedPoolNx,
          0,
          *((_DWORD *)v10 + 38) * ((v40 << 6) + ((8 * v40 + 231) & 0xFFFFFFF8)) + 656 + 8 * v40,
          '8aiV',
          0);
  if ( v41 < 0 )
  {
    v42 = v41;
    WdLogSingleEntry2(1LL, (__int64)v10, v41);
    v29 = L"VidSchGlobal 0x%I64x: Failed to initialize PhtDataLookasideList 0x%I64x. Status=";
    Size = v42;
    Flags = (__int64)v10;
    WdLogGlobalForLineNumber = 792;
    goto LABEL_134;
  }
  v43 = *((_QWORD *)v10 + 2);
  *((_BYTE *)v10 + 1024) = 1;
  *((_BYTE *)v10 + 7059) = 0;
  *((_BYTE *)v10 + 7067) = (*(_DWORD *)(v43 + 2512) & 0x1000) != 0;
  *((_BYTE *)v10 + 7070) = (unsigned int)Feature_GraphicsKernel2602BugFixes__private_IsEnabledDeviceUsageNoInline() != 0;
  IsEnabledDeviceUsageNoInline = Feature_GraphicsKernel2611BugFixes__private_IsEnabledDeviceUsageNoInline();
  v45 = *((_DWORD *)v10 + 10);
  *((_BYTE *)v10 + 7058) = 1;
  v46 = 0;
  *((_BYTE *)v10 + 7071) = IsEnabledDeviceUsageNoInline != 0;
  if ( v45 )
  {
    while ( 1 )
    {
      v47 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x144B0uLL, '9aiV');
      *((_QWORD *)v10 + v46 + 429) = v47;
      if ( !v47 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 822;
        goto LABEL_135;
      }
      *v47 = 962685270;
      *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + 44488LL) = -1;
      *(_BYTE *)(*((_QWORD *)v10 + v46 + 429) + 78948LL) = 1;
      *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + 83092LL) = 1;
      *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + 24LL) = v46;
      if ( *((_BYTE *)v10 + 7058) )
      {
        v48 = operator new(0x1068uLL, 0x39616956u, POOL_FLAG_NON_PAGED);
        v51 = v48;
        if ( v48 )
        {
          v48[11] = 0LL;
          *v48 = &LinearFitT<256>::`vftable';
          v48[12] = 0LL;
          v48[4] = 0x3FF0000000000000LL;
          LinearFitT<256>::Reset((void (***)(void))v48, v49, v50);
          v51[11] = 1LL;
          *v51 = &VIDSCH_VSYNC_SMOOTHER::`vftable';
        }
        else
        {
          v51 = 0LL;
        }
        *(_QWORD *)(*((_QWORD *)v10 + v46 + 429) + 44408LL) = v51;
        if ( !*(_QWORD *)(*((_QWORD *)v10 + v46 + 429) + 44408LL) )
        {
          WdLogSingleEntry0(1LL);
          v29 = L"failed to allocate VSyncSmoother.";
          Size = 0LL;
          WdLogGlobalForLineNumber = 836;
          Flags = 836LL;
          goto LABEL_134;
        }
      }
      v52 = 0;
      if ( *((_DWORD *)v10 + 38) )
      {
        break;
      }
LABEL_67:
      v54 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xCuLL, '9aiV');
      *((_QWORD *)v10 + v46 + 839) = v54;
      if ( !v54 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 869;
        goto LABEL_135;
      }
      InitializeSListHead((PSLIST_HEADER)(*((_QWORD *)v10 + v46 + 429) + 44848LL));
      v55 = 0LL;
      v56 = 0LL;
      v57 = 64LL;
      do
      {
        *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + v55 + 44864) = 929130838;
        v58 = (_SLIST_HEADER *)*((_QWORD *)v10 + v46 + 429);
        ExpInterlockedPushEntrySList(v58 + 2803, (PSLIST_ENTRY)&v58[v56 + 2805]);
        v56 += 33LL;
        v55 += 528LL;
        --v57;
      }
      while ( v57 );
      *(_QWORD *)(*((_QWORD *)v10 + v46 + 429) + 78960LL) = 0LL;
      *(_WORD *)(*((_QWORD *)v10 + v46 + 429) + 83088LL) = 0;
      InitializeSListHead((PSLIST_HEADER)(*((_QWORD *)v10 + v46 + 429) + 78976LL));
      v59 = 0LL;
      v60 = 0LL;
      v61 = 64LL;
      do
      {
        *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + v60 + 78992) = 1650551126;
        v62 = (_SLIST_HEADER *)*((_QWORD *)v10 + v46 + 429);
        ExpInterlockedPushEntrySList(v62 + 4936, (PSLIST_ENTRY)&v62[v59 + 4938]);
        v59 += 4LL;
        v60 += 64LL;
        --v61;
      }
      while ( v61 );
      v8 = v115;
      *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + 128LL) = *((_DWORD *)v10 + 60);
      v63 = *(unsigned int *)(*((_QWORD *)v10 + v46 + 429) + 128LL);
      v64 = 112 * v63;
      if ( !is_mul_ok(v63, 0x70uLL) )
      {
        v64 = -1LL;
      }
      v65 = __CFADD__(v64, 8LL);
      v66 = v64 + 8;
      if ( v65 )
      {
        v66 = -1LL;
      }
      v67 = operator new[](v66, 0x61616956u, POOL_FLAG_NON_PAGED);
      v26 = 0;
      if ( v67 )
      {
        *v67 = v63;
        v68 = v67 + 1;
      }
      else
      {
        v68 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)v10 + v46 + 429) + 136LL) = v68;
      v69 = *((_QWORD *)v10 + v46 + 429);
      if ( !*(_QWORD *)(v69 + 136) )
      {
        WdLogSingleEntry1(1LL, v46);
        v29 = L"Failed to allocate FlipQueuesHistory buffer for VidPnSourceId: 0x%I64x";
        Size = 0LL;
        Flags = v46;
        WdLogGlobalForLineNumber = 904;
        goto LABEL_134;
      }
      v70 = 0;
      if ( *(_DWORD *)(v69 + 128) )
      {
        while ( 1 )
        {
          v71 = *(_QWORD *)(v69 + 136) + 112LL * v70;
          v72 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v10 + 38), '9aiV');
          *(_QWORD *)(v71 + 72) = v72;
          if ( !v72 )
          {
            break;
          }
          v69 = *((_QWORD *)v10 + v46 + 429);
          if ( ++v70 >= *(_DWORD *)(v69 + 128) )
          {
            v26 = 0;
            goto LABEL_84;
          }
        }
        WdLogSingleEntry0(1LL);
        v29 = L"Failed to allocate memory for FlipQueueHistoryEntry's PlanePresentId";
        Size = 0LL;
        WdLogGlobalForLineNumber = 2413;
        Flags = 2413LL;
        goto LABEL_134;
      }
LABEL_84:
      v45 = *((_DWORD *)v10 + 10);
      if ( ++v46 >= v45 )
      {
        goto LABEL_92;
      }
    }
    while ( 1 )
    {
      v53 = 304LL * v52;
      *(_DWORD *)(*((_QWORD *)v10 + v46 + 429) + v53 + 188) = -1;
      if ( !*((_BYTE *)v10 + 59) )
      {
        *(_QWORD *)(*((_QWORD *)v10 + v46 + 429) + v53 + 432) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, '9aiV');
        if ( !*(_QWORD *)(*((_QWORD *)v10 + v46 + 429) + v53 + 432) )
        {
          break;
        }
      }
      if ( ++v52 >= *((_DWORD *)v10 + 38) )
      {
        goto LABEL_67;
      }
    }
    WdLogSingleEntry0(1LL);
    v27 = 0LL;
    v29 = L"failed to allocate VSYNC DPC Log.";
    Size = 0LL;
    Flags = 854LL;
    WdLogGlobalForLineNumber = 854;
    goto LABEL_134;
  }
LABEL_92:
  v73 = *((_DWORD *)v10 + 38) * v45;
  if ( !v73 )
  {
    v73 = 1;
  }
  if ( !NonPagedPoolZeroedArray<_VIDSCH_INDEPENDENT_FLIP_STATE,1,962685270>::AllocateElements((PVOID *)v10 + 445, v73) )
  {
    _InterlockedAdd(&gVidSchLowResourceAccumulated, 1u);
    WdLogSingleEntry1(6LL, 925LL);
    WdLogGlobalForLineNumber = 925;
    DxgkLogInternalTriageEvent(
      v74,
      262145LL,
      v75,
      (__int64)L"Couldn't allocate memory for IndependentFlipState.",
      925LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_135;
  }
  for ( i = 0; i < *((_DWORD *)v10 + 932); v78[17] = v78 + 17 )
  {
    v77 = i++;
    v78 = (_QWORD *)(*((_QWORD *)v10 + 445) + 160 * v77);
    v78[16] = v78 + 15;
    v78[15] = v78 + 15;
    v78[18] = v78 + 17;
  }
  *((_DWORD *)v10 + 936) = -1;
  v79 = 0;
  v80 = *((_DWORD *)v10 + 19);
  v81 = 0;
  *((_QWORD *)v10 + 467) = 1LL;
  if ( v80 )
  {
    while ( 1 )
    {
      v82 = *(unsigned __int16 *)(344LL * v81 + *(_QWORD *)(v8 + 3040));
      LODWORD(v115) = v82;
      *((_BYTE *)v10 + v81 + 88) = v79;
      if ( v82 )
      {
        break;
      }
LABEL_109:
      v80 = *((_DWORD *)v10 + 19);
      ++v81;
      v26 = 0;
      if ( v81 >= v80 )
      {
        goto LABEL_110;
      }
    }
    while ( 1 )
    {
      Node = VidSchiCreateNode((__int64)v10, v81, v26, v79);
      v84 = (_QWORD *)*((_QWORD *)v10 + 86);
      v85 = v79;
      if ( v79 < *((_DWORD *)v10 + 190) )
      {
        v84 += v79;
      }
      *v84 = Node;
      v86 = (__int64 *)*((_QWORD *)v10 + 86);
      v87 = *((_DWORD *)v10 + 190);
      v88 = &v86[v79];
      if ( v79 >= v87 )
      {
        v88 = (__int64 *)*((_QWORD *)v10 + 86);
      }
      if ( !*v88 )
      {
        break;
      }
      if ( v79 < v87 )
      {
        v86 += v79;
      }
      if ( (int)VidSchiInitializeNode(*v86) < 0 )
      {
        goto LABEL_135;
      }
      ++v79;
      if ( ++v26 >= (unsigned int)v115 )
      {
        goto LABEL_109;
      }
    }
    WdLogSingleEntry2(1LL, v8, v79);
    WdLogGlobalForLineNumber = 952;
    goto LABEL_127;
  }
LABEL_110:
  v89 = 0;
  if ( v80 )
  {
    while ( 1 )
    {
      v90 = VidSchiCreateNode((__int64)v10, v89, 0x7FFFu, v79);
      v91 = (_QWORD *)*((_QWORD *)v10 + 86);
      v85 = v79;
      if ( v79 < *((_DWORD *)v10 + 190) )
      {
        v91 += v79;
      }
      *v91 = v90;
      v92 = (__int64 *)*((_QWORD *)v10 + 86);
      v93 = *((_DWORD *)v10 + 190);
      v94 = &v92[v79];
      if ( v79 >= v93 )
      {
        v94 = (__int64 *)*((_QWORD *)v10 + 86);
      }
      if ( !*v94 )
      {
        break;
      }
      if ( v79 < v93 )
      {
        v92 += v79;
      }
      if ( (int)VidSchiInitializeNode(*v92) < 0 )
      {
        goto LABEL_135;
      }
      ++v79;
      if ( ++v89 >= *((_DWORD *)v10 + 19) )
      {
        goto LABEL_120;
      }
    }
    WdLogSingleEntry2(1LL, v8, v79);
    WdLogGlobalForLineNumber = 973;
LABEL_127:
    Size = v85;
    v29 = L"Creating node failed";
    goto LABEL_133;
  }
LABEL_120:
  v104 = 1;
  v114 = 0;
  QueryTable.Name = L"PageFaultDebugMode";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.EntryContext = &v114;
  QueryTable.Flags = 288;
  QueryTable.DefaultData = &v104;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v108 = 0LL;
  v109 = 0;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v95 = RtlQueryRegistryValuesEx(
          0,
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
          &QueryTable,
          0LL,
          0LL);
  if ( v95 < 0 )
  {
    v114 = 1;
    WdLogSingleEntry1(3LL, v95);
    WdLogGlobalForLineNumber = 1012;
  }
  v96 = v114;
  if ( v114 > 1 )
  {
    WdLogSingleEntry1(3LL, v114);
    v96 = 1;
    WdLogGlobalForLineNumber = 1017;
    v114 = 1;
  }
  g_PageFaultDebugMode = v96;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ThreadHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v97 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)VidSchiWorkerThread,
          v10);
  if ( v97 < 0 )
  {
    v98 = v97;
    WdLogSingleEntry2(1LL, v8, v97);
    v29 = L"Creating system worker thread failed";
    Size = v98;
    WdLogGlobalForLineNumber = 1045;
    goto LABEL_133;
  }
  VidSchiRequestSchedulerStatus((__int64)v10, 1, 1);
  ObfReferenceObject(*((PVOID *)v10 + 21));
  ZwClose(ThreadHandle);
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
    (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v113,
    (struct _EX_PUSH_LOCK *const)&gAdapterListLock);
  v99 = (_QWORD *)qword_140082928;
  v100 = (_QWORD *)((char *)v10 + 3792);
  if ( *(PVOID **)qword_140082928 != &gAdapterListHead )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v10 + 475) = qword_140082928;
  *v100 = &gAdapterListHead;
  *v99 = v100;
  qword_140082928 = (__int64)v10 + 3792;
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v113);
  return v10;
}
