/*
 * XREFs of RIMRegisterForInputWithCallbacks
 * Callers:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     RIMRegisterForInputEx
 * Callees:
 *     ?RawInputManagerObjectUsed@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     CreateKernelSemaphore
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreate
 *     RawInputManagerObjectResolveHandle
 *     rimCheckForRegistrationConflicts
 *     RIMCheckPressureDefaultSetting
 *     rimConvertUserToKernelEventHandle
 *     rimConvertUserToKernelSemaphoreHandle
 *     rimConvertUserToKernelTimerHandle
 *     RIMDiscoverDevicesOfInputType
 *     RIMDiscoverSpecificDevice
 *     RIMIDEAdoptOrphanedRimDevs
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnregisterForInput
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDd
 */

__int64 __fastcall RIMRegisterForInputWithCallbacks(
        unsigned int a1,
        ULONG64 a2,
        unsigned int a3,
        WCHAR *a4,
        __int64 a5,
        void *a6,
        void *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        HANDLE *a13)
{
  char v15; // r12
  __int64 UserSessionState; // rax
  char v17; // bl
  __int64 v18; // rax
  char v19; // bl
  char v20; // r14
  __int64 v21; // rax
  char v22; // bl
  char v23; // r12
  __int64 v24; // rax
  char v25; // bl
  char v26; // r14
  __int64 v27; // rax
  char v28; // bl
  __int64 v29; // rax
  char v30; // bl
  char v31; // r14
  __int64 v32; // rax
  int v34; // eax
  _KSEMAPHORE *KernelSemaphore; // r15
  char *v36; // rcx
  unsigned int i; // r14d
  __int64 v38; // rax
  char **v39; // rbx
  __int64 v40; // r13
  int v41; // r14d
  int v42; // r13d
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r13
  char *v48; // r15
  unsigned int v49; // r9d
  __int128 *v50; // rdx
  GUID **v51; // rcx
  char *v52; // r10
  _DWORD *v53; // r13
  signed __int64 v54; // r11
  signed __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rax
  unsigned __int64 v60; // rax
  __int64 v61; // rax
  _BOOL8 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r9
  unsigned int j; // eax
  const volatile void *v66; // rdx
  const UNICODE_STRING *v67; // rax
  ULONG64 v68; // rax
  int v69; // ecx
  WCHAR *v70; // rdx
  ULONG64 v71; // r8
  char *v72; // rcx
  __int128 *v73; // rbx
  _QWORD *v74; // rdx
  char **v75; // r12
  char v76; // bl
  char v77; // r15
  __int64 v78; // rax
  PVOID TableContext; // [rsp+20h] [rbp-158h]
  __int64 v80; // [rsp+28h] [rbp-150h]
  __int64 v81; // [rsp+30h] [rbp-148h]
  __int64 v82; // [rsp+38h] [rbp-140h]
  char v83; // [rsp+60h] [rbp-118h]
  char v84; // [rsp+60h] [rbp-118h]
  char v85; // [rsp+60h] [rbp-118h]
  int v86; // [rsp+68h] [rbp-110h]
  bool v87; // [rsp+70h] [rbp-108h]
  unsigned int v88; // [rsp+74h] [rbp-104h]
  int v90; // [rsp+80h] [rbp-F8h]
  _KSEMAPHORE *Buffer; // [rsp+88h] [rbp-F0h]
  HANDLE v92; // [rsp+90h] [rbp-E8h] BYREF
  PVOID Object; // [rsp+98h] [rbp-E0h] BYREF
  unsigned int v94; // [rsp+A0h] [rbp-D8h]
  _KSEMAPHORE *v95; // [rsp+A8h] [rbp-D0h]
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-C8h] BYREF
  unsigned int v97; // [rsp+C0h] [rbp-B8h]
  HANDLE *v98; // [rsp+C8h] [rbp-B0h]
  void *v99; // [rsp+D0h] [rbp-A8h]
  const UNICODE_STRING *p_DestinationString; // [rsp+D8h] [rbp-A0h]
  HANDLE Handle; // [rsp+E0h] [rbp-98h] BYREF
  HANDLE v102; // [rsp+E8h] [rbp-90h] BYREF
  HANDLE v103; // [rsp+F0h] [rbp-88h] BYREF
  UNICODE_STRING SourceString; // [rsp+F8h] [rbp-80h] BYREF
  ULONG64 v105; // [rsp+108h] [rbp-70h]
  WCHAR *v106; // [rsp+110h] [rbp-68h]
  __int128 v107; // [rsp+118h] [rbp-60h] BYREF
  __int64 v108; // [rsp+128h] [rbp-50h]

  *(_QWORD *)&SourceString.Length = a4;
  v88 = a3;
  v97 = a1;
  v105 = a2;
  v106 = a4;
  v99 = a6;
  Object = a7;
  *(_QWORD *)&DestinationString.Length = a8;
  v98 = a13;
  Handle = (HANDLE)-1LL;
  v102 = (HANDLE)-1LL;
  v103 = (HANDLE)-1LL;
  v92 = (HANDLE)-1LL;
  v107 = 0LL;
  v108 = 0LL;
  v87 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v83 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v83,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xBu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    a3 = v88;
  }
  if ( (a1 & 0xFFFFFFC0) != 0 )
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v84 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v17,
        v84,
        *(void **)(v18 + 20520),
        2u,
        1u,
        0xCu,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
        a1);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 20520),
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    if ( !a1 || ((a1 - 1) & a1) != 0 || a3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_qDd(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 20520),
          (__int64)TableContext,
          v80,
          v81,
          v82);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 20520),
          4u,
          1u,
          0xFu,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      return 3221225485LL;
    }
  }
  else if ( a3 )
  {
    if ( (a1 & 0x20) == 0 )
    {
      v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v85 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v28,
          v85,
          *(void **)(v29 + 20520),
          2u,
          1u,
          0x10u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
          a1,
          v88);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v30 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 20520),
          4u,
          1u,
          0x11u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      return 3221225485LL;
    }
    if ( a12 )
    {
      v34 = rimCheckForRegistrationConflicts(a1, (__int64)&WPP_RECORDER_INITIALIZED);
      if ( v34 == 1 )
      {
        return 3221225506LL;
      }
      v87 = v34 == 0;
    }
  }
  KernelSemaphore = CreateKernelSemaphore(0, -1);
  v95 = KernelSemaphore;
  if ( !KernelSemaphore )
  {
    return 3221225495LL;
  }
  Buffer = CreateKernelSemaphore(0, 0x7FFFFFFF);
  if ( !Buffer )
  {
    v36 = (char *)KernelSemaphore;
    goto LABEL_68;
  }
  for ( i = 0; ; ++i )
  {
    if ( i > 2 )
    {
      v41 = rimConvertUserToKernelEventHandle(v99, &Handle);
      v42 = rimConvertUserToKernelTimerHandle(Object, &v102);
      v43 = rimConvertUserToKernelSemaphoreHandle(*(void **)&DestinationString.Length, &v103);
      if ( v41 >= 0 )
      {
        if ( v42 >= 0 && v43 >= 0 )
        {
          KeEnterCriticalRegion();
          v41 = RawInputManagerObjectCreate(a12 != 0, v44, v45, v46, &v92);
          KeLeaveCriticalRegion();
          v47 = 3LL;
          if ( v41 < 0 )
          {
            goto LABEL_156;
          }
          Object = 0LL;
          v41 = RawInputManagerObjectResolveHandle((char *)v92, 3u, 1, &Object);
          v86 = v41;
          if ( v41 >= 0 )
          {
            v48 = (char *)Object;
            *((_QWORD *)Object + 9) = v92;
            *((_WORD *)v48 + 40) = 0;
            v48[82] = 0;
            *((_DWORD *)v48 + 21) = v97;
            *((_QWORD *)v48 + 15) = a5;
            *((_QWORD *)v48 + 13) = 0LL;
            *((_QWORD *)v48 + 14) = 0LL;
            *((_QWORD *)v48 + 95) = 0LL;
            *((_QWORD *)v48 + 96) = 0LL;
            *((_QWORD *)v48 + 53) = 0LL;
            *((_DWORD *)v48 + 102) = 0;
            *((_QWORD *)v48 + 52) = 0LL;
            *((_QWORD *)v48 + 55) = v48 + 432;
            *((_QWORD *)v48 + 54) = v48 + 432;
            *((_QWORD *)v48 + 57) = v48 + 448;
            *((_QWORD *)v48 + 56) = v48 + 448;
            RIMCheckPressureDefaultSetting((__int64)v48);
            *((_DWORD *)v48 + 264) = a12 == 0;
            *((_QWORD *)v48 + 133) = v95;
            *((_DWORD *)v48 + 268) = 0;
            v95 = 0LL;
            *((_QWORD *)v48 + 137) = Buffer;
            *((_DWORD *)v48 + 276) = 0;
            Buffer = 0LL;
            v49 = 0;
            v50 = &v107;
            v51 = &off_140269A80;
            v52 = v48 + 248;
            v53 = v48 + 296;
            v54 = v48 - (char *)&off_140269A80;
            v55 = v48 - (char *)&v107;
            do
            {
              *(_OWORD *)((char *)v51 + v54 + 128) = *(_OWORD *)v51;
              *(_OWORD *)((char *)v51 + v54 + 144) = *((_OWORD *)v51 + 1);
              *(_QWORD *)((char *)v50 + v55 + 224) = 0LL;
              *(_QWORD *)((char *)v50 + v55 + 312) = *(_QWORD *)v50;
              *v53 = 0;
              *(_QWORD *)v50 = 0LL;
              *((_DWORD *)v52 + 2) = v49;
              *(_QWORD *)v52 = v48;
              ++v49;
              ++v53;
              v51 += 4;
              v50 = (__int128 *)((char *)v50 + 8);
              v52 += 16;
            }
            while ( v49 <= 2 );
            *((_QWORD *)v48 + 42) = v102;
            *((_QWORD *)v48 + 50) = a9;
            *((_QWORD *)v48 + 43) = Handle;
            v48[392] = v87;
            v48[393] = 0;
            *((_QWORD *)v48 + 44) = 0LL;
            *((_QWORD *)v48 + 45) = 0LL;
            *((_QWORD *)v48 + 46) = v103;
            *((_QWORD *)v48 + 48) = v48 + 376;
            *((_QWORD *)v48 + 47) = v48 + 376;
            v48[776] = 0;
            *((_QWORD *)v48 + 113) = 0LL;
            v56 = ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *((_QWORD *)v48 + 112) = (v56 + ((unsigned __int64)(500 * gliQpcFreq.QuadPart - v56) >> 1)) >> 9;
            v57 = ((unsigned __int64)(5000 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *((_QWORD *)v48 + 116) = (v57 + ((unsigned __int64)(5000 * gliQpcFreq.QuadPart - v57) >> 1)) >> 9;
            *((_QWORD *)v48 + 103) = a10;
            *((_QWORD *)v48 + 104) = a11;
            *((_WORD *)v48 + 356) = 0;
            *(_QWORD *)(v48 + 716) = 1LL;
            *((_QWORD *)v48 + 100) = 0LL;
            *((_QWORD *)v48 + 92) = v48 + 728;
            *((_QWORD *)v48 + 91) = v48 + 728;
            *((_QWORD *)v48 + 94) = v48 + 744;
            *((_QWORD *)v48 + 93) = v48 + 744;
            *((_QWORD *)v48 + 99) = v48 + 784;
            *((_QWORD *)v48 + 98) = v48 + 784;
            *((_QWORD *)v48 + 102) = v48 + 808;
            *((_QWORD *)v48 + 101) = v48 + 808;
            *((_QWORD *)v48 + 136) = v48 + 1080;
            *((_QWORD *)v48 + 135) = v48 + 1080;
            RtlInitializeGenericTableAvl(
              (PRTL_AVL_TABLE)v48 + 9,
              rimUserMemAllocNodeCompare,
              rimUserMemAllocNodeAlloc,
              (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
              0LL);
            v59 = v88;
            *((_DWORD *)v48 + 22) = v88;
            v47 = 3LL;
            if ( v88 )
            {
              if ( a2 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 460);
                v59 = v88;
              }
              *(_QWORD *)&DestinationString.Length = v59;
              v60 = 4 * v59;
              if ( v60 > 0xFFFFFFFF )
              {
                v41 = -1073741811;
                v86 = -1073741811;
              }
              else
              {
                v61 = Win32AllocPoolZInitImpl(256LL, (unsigned int)v60, 1885435218LL);
                *((_QWORD *)v48 + 12) = v61;
                v62 = a12 != 0;
                if ( !v61 )
                {
                  v41 = -1073741801;
                  v86 = -1073741801;
LABEL_103:
                  v67 = (const UNICODE_STRING *)a2;
                  goto LABEL_104;
                }
                if ( a12 )
                {
                  for ( j = 0; ; j = v94 + 1 )
                  {
                    v94 = j;
                    if ( j >= v88 )
                    {
                      break;
                    }
                    v66 = (const volatile void *)(*(_QWORD *)&SourceString.Length + 4LL * j);
                    if ( (unsigned __int64)v66 >= MmUserProbeAddress )
                    {
                      v66 = (const volatile void *)MmUserProbeAddress;
                    }
                    RtlCopyVolatileMemory((volatile void *)(*((_QWORD *)v48 + 12) + 4LL * j), v66, 4uLL);
                  }
                  v67 = (const UNICODE_STRING *)a2;
                  v62 = a12 != 0;
LABEL_104:
                  if ( !v67 )
                  {
                    if ( v41 >= 0 && !v48[392] )
                    {
                      RIMDiscoverDevicesOfInputType((_DRIVER_OBJECT **)v48, v62, v58);
                    }
                    RIMIDEAdoptOrphanedRimDevs(v48, v62);
                    goto LABEL_138;
                  }
                  SourceString = 0LL;
                  p_DestinationString = 0LL;
                  DestinationString = 0LL;
                  if ( !v62 )
                  {
                    p_DestinationString = v67;
LABEL_125:
                    if ( v41 >= 0 )
                    {
                      RIMLockExclusive((PULONG_PTR)v48 + 13);
                      v41 = RIMDiscoverSpecificDevice((struct RawInputManagerObject *)v48, p_DestinationString);
                      RIMUnlockExclusive((unsigned __int64 *)v48 + 13);
                      if ( v41 < 0 )
                      {
                        if ( *((_QWORD *)v48 + 12) )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 560);
                        }
                        v72 = (char *)*((_QWORD *)v48 + 52);
                        if ( v72 )
                        {
                          GreDeleteFastMutex(v72);
                          *((_QWORD *)v48 + 52) = 0LL;
                        }
                        *((_QWORD *)v48 + 42) = -1LL;
                        *((_QWORD *)v48 + 43) = -1LL;
                        *((_QWORD *)v48 + 46) = -1LL;
                      }
                    }
                    if ( DestinationString.Buffer )
                    {
                      GreDeleteFastMutex((char *)DestinationString.Buffer);
                    }
LABEL_138:
                    InputTraceLogging::RIM::RawInputManagerObjectUsed((const struct RawInputManagerObject *)v48);
                    ObfDereferenceObject(v48);
                    KernelSemaphore = v95;
                    goto LABEL_142;
                  }
                  v68 = a2;
                  if ( a2 >= MmUserProbeAddress )
                  {
                    v68 = MmUserProbeAddress;
                  }
                  v69 = *(_DWORD *)v68;
                  v90 = *(_DWORD *)v68;
                  *(_DWORD *)&SourceString.Length = *(_DWORD *)v68;
                  v70 = *(WCHAR **)(v68 + 8);
                  SourceString.Buffer = v70;
                  if ( ((unsigned __int8)v70 & 1) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  v71 = (ULONG64)v70 + (unsigned __int16)v69 + 2;
                  if ( v71 <= (unsigned __int64)v70 || v71 >= MmUserProbeAddress )
                  {
                    ExRaiseAccessViolation();
                  }
                  if ( (unsigned __int16)v69 > HIWORD(v90) )
                  {
                    if ( (v69 & 1) == 0 )
                    {
                      goto LABEL_123;
                    }
                  }
                  else if ( (v69 & 1) == 0 )
                  {
                    if ( (_WORD)v69 )
                    {
                      DestinationString.MaximumLength = v69;
                      DestinationString.Length = v69;
                      v106 = (WCHAR *)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v69, 1886221394LL);
                      DestinationString.Buffer = v106;
                      if ( v106 )
                      {
                        RtlCopyUnicodeString(&DestinationString, &SourceString);
                        p_DestinationString = &DestinationString;
                      }
                      v41 = v86;
                    }
                    else
                    {
                      v41 = -1073741801;
                    }
                    v48 = (char *)Object;
                    goto LABEL_125;
                  }
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 523);
LABEL_123:
                  ExRaiseAccessViolation();
                }
                v63 = 0LL;
                v58 = *(_QWORD *)&DestinationString.Length;
                v64 = *(_QWORD *)&SourceString.Length;
                do
                {
                  *(_DWORD *)(v63 + *((_QWORD *)v48 + 12)) = *(_DWORD *)(v64 + v63);
                  v63 += 4LL;
                  --v58;
                }
                while ( v58 );
              }
            }
            v62 = a12 != 0;
            goto LABEL_103;
          }
LABEL_142:
          if ( v41 >= 0 )
          {
            v73 = &v107;
            do
            {
              if ( *(_QWORD *)v73 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 627);
              }
              v73 = (__int128 *)((char *)v73 + 8);
              --v47;
            }
            while ( v47 );
            if ( KernelSemaphore )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 630);
            }
            if ( Buffer )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 631);
            }
            if ( a12 )
            {
              v74 = v98;
              if ( (unsigned __int64)v98 >= MmUserProbeAddress )
              {
                v74 = (_QWORD *)MmUserProbeAddress;
              }
              *v74 = v92;
            }
            else
            {
              *v98 = v92;
            }
LABEL_172:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v76 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v76 = 0;
            }
            v77 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v76 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v78 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v76,
                v77,
                *(void **)(v78 + 20520),
                4u,
                1u,
                0x14u,
                (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
                v41);
            }
            return (unsigned int)v41;
          }
LABEL_156:
          v75 = (char **)&v107;
          do
          {
            if ( *v75 )
            {
              GreDeleteFastMutex(*v75);
            }
            ++v75;
            --v47;
          }
          while ( v47 );
          if ( KernelSemaphore )
          {
            GreDeleteFastMutex((char *)KernelSemaphore);
          }
          if ( Buffer )
          {
            GreDeleteFastMutex((char *)Buffer);
          }
          if ( Handle != (HANDLE)-1LL )
          {
            ZwClose(Handle);
          }
          if ( v102 != (HANDLE)-1LL )
          {
            ZwClose(v102);
          }
          if ( v103 != (HANDLE)-1LL )
          {
            ZwClose(v103);
          }
          if ( v92 != (HANDLE)-1LL )
          {
            ObCloseHandle(v92, 1);
          }
          goto LABEL_172;
        }
        v41 = v43;
        if ( v42 < 0 )
        {
          v41 = v42;
        }
      }
      v47 = 3LL;
      goto LABEL_142;
    }
    v38 = Win32AllocPoolZInitImpl(64LL, 0x68uLL, 1668301138LL);
    *((_QWORD *)&v107 + i) = v38;
    if ( !v38 )
    {
      break;
    }
  }
  v39 = (char **)&v107;
  v40 = 3LL;
  do
  {
    if ( *v39 )
    {
      GreDeleteFastMutex(*v39);
    }
    ++v39;
    --v40;
  }
  while ( v40 );
  GreDeleteFastMutex((char *)KernelSemaphore);
  v36 = (char *)Buffer;
LABEL_68:
  GreDeleteFastMutex(v36);
  return 3221225495LL;
}
