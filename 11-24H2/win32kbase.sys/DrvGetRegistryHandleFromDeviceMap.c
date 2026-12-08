/*
 * XREFs of ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 * Callers:
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     DrvEnumDisplayDevices
 *     DrvGetDisplayDriverParameters
 *     DrvSetPruneFlag
 *     DrvUpdateDisplayDriverParameters
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Win32FreePoolImpl@@YAXPEAX@Z
 *     __security_check_cookie
 *     _wcsnicmp
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 *     toupper
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 *     wcschr
 *     wcsstr
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

HANDLE __fastcall DrvGetRegistryHandleFromDeviceMap(
        unsigned __int16 *a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        NTSTATUS *a6)
{
  __int64 v6; // rbx
  unsigned __int16 *v8; // r13
  int v9; // r12d
  char *v10; // r14
  char *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rbx
  int v18; // eax
  __int64 Pool2; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  NTSTATUS v22; // edi
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // r15
  HANDLE result; // rax
  const WCHAR *v27; // rdx
  char *v28; // rbx
  unsigned __int16 k; // ax
  __int64 v30; // r8
  wchar_t *v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // r12
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  const WCHAR *v36; // rdx
  __int64 v37; // rcx
  _DWORD *v38; // rax
  unsigned __int64 i; // rsi
  _DWORD *v40; // rax
  unsigned __int64 j; // rdi
  unsigned int v42; // eax
  __int64 v43; // rcx
  signed int Length; // r13d
  unsigned __int16 *v45; // rax
  unsigned __int16 *v46; // r12
  __int64 v47; // r10
  unsigned __int16 *v48; // rcx
  wchar_t *v49; // rax
  wchar_t *v50; // r15
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // r8
  unsigned __int16 *v61; // rax
  __int64 v62; // rcx
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  int v73; // eax
  unsigned __int16 *v74; // r13
  unsigned __int16 m; // ax
  unsigned __int16 *v76; // rbx
  unsigned __int16 *v77; // r13
  unsigned int v78; // r12d
  unsigned int v79; // edi
  unsigned __int16 *Str1; // [rsp+40h] [rbp-C0h]
  unsigned __int8 Str1a; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v85; // [rsp+60h] [rbp-A0h]
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  ULONG CreateOptions; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v88; // [rsp+78h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING Destination; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp-38h] BYREF
  ULONG v93; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v94; // [rsp+D0h] [rbp-30h]
  HANDLE v95; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *v96; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v97; // [rsp+E8h] [rbp-18h]
  __int64 v98; // [rsp+F0h] [rbp-10h]
  unsigned __int16 *v99; // [rsp+F8h] [rbp-8h]
  unsigned int *v100; // [rsp+100h] [rbp+0h]
  __int64 v101; // [rsp+108h] [rbp+8h]
  NTSTATUS *v102; // [rsp+110h] [rbp+10h]
  __m128i BackTrace[10]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v104[10]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 v105[152]; // [rsp+260h] [rbp+160h] BYREF

  v6 = a2;
  v102 = a6;
  v8 = a1;
  v100 = (unsigned int *)a3;
  v97 = a1;
  Handle = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v9 = 0;
  v88 = a4;
  v10 = 0LL;
  v11 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v105, 0, sizeof(v105));
  v13 = *(_QWORD *)(W32GetSessionState(v12) + 88);
  v101 = v13;
  WdLogSingleEntry3(5LL, (__int64)v8, v6, a3);
  WdLogGlobalForLineNumber = 2077;
  if ( v88 && !a5 )
  {
    v22 = STATUS_INVALID_PARAMETER;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v13 + 2920) )
  {
    v51 = *(_QWORD *)(W32GetSessionState(v15) + 88);
    if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v53, v52, v54) )
    {
      if ( *(_QWORD *)(v51 + 2936) )
      {
        v55 = *(_QWORD *)(W32GetUserGdiSessionState(v15) + 40);
        if ( PsGetCurrentProcess(v57, v56, v58, v59) != v55
          && !UserIsCurrentProcessDwm(v15, v14, v60)
          && (*((_DWORD *)v8 + 40) & 0x4000000) != 0 )
        {
          v61 = v105;
          v62 = 2LL;
          do
          {
            v61 += 64;
            v63 = *(_OWORD *)v8;
            v64 = *((_OWORD *)v8 + 1);
            v8 += 64;
            *((_OWORD *)v61 - 8) = v63;
            v65 = *((_OWORD *)v8 - 6);
            *((_OWORD *)v61 - 7) = v64;
            v66 = *((_OWORD *)v8 - 5);
            *((_OWORD *)v61 - 6) = v65;
            v67 = *((_OWORD *)v8 - 4);
            *((_OWORD *)v61 - 5) = v66;
            v68 = *((_OWORD *)v8 - 3);
            *((_OWORD *)v61 - 4) = v67;
            v69 = *((_OWORD *)v8 - 2);
            *((_OWORD *)v61 - 3) = v68;
            v70 = *((_OWORD *)v8 - 1);
            *((_OWORD *)v61 - 2) = v69;
            *((_OWORD *)v61 - 1) = v70;
            --v62;
          }
          while ( v62 );
          v71 = *((_OWORD *)v8 + 1);
          *(_OWORD *)v61 = *(_OWORD *)v8;
          v72 = *((_OWORD *)v8 + 2);
          v8 = v105;
          *((_OWORD *)v61 + 1) = v71;
          v97 = v105;
          *((_OWORD *)v61 + 2) = v72;
          StringCchCopyW(v105, 0x20uLL, (size_t *)(v13 + 2944));
          *(_DWORD *)&v105[80] &= ~0x4000000u;
        }
      }
    }
  }
  if ( (*((_DWORD *)v8 + 40) & 8) != 0 )
  {
    v37 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
    if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
    {
      Str1a = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
        Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        Str1a,
        3,
        (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v37, v14);
    v9 = 1;
  }
  UserSessionState = W32GetUserSessionState(v15, v14);
  v14 = 512LL;
  v17 = UserSessionState + 59520;
  v18 = *(_DWORD *)(UserSessionState + 59520);
  if ( !v18 )
  {
    goto LABEL_5;
  }
  if ( v18 != 1 )
  {
    if ( v18 == 2 )
    {
      if ( (*(_DWORD *)(v17 + 80) & 0x706D7447) != 0x706D7447 )
      {
LABEL_5:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v17 + 112));
        }
        goto LABEL_7;
      }
      v38 = (_DWORD *)(v17 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v17 + 84) )
        {
          goto LABEL_5;
        }
        if ( *v38 == 1886221383 )
        {
          break;
        }
        ++v38;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'pmtG');
      if ( !Pool2 )
      {
        v11 = 0LL;
        goto LABEL_15;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v17 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v17, Pool2, i, BackTrace) )
        {
          v11 = (char *)Pool2;
          goto LABEL_8;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v17,
                  (unsigned __int64 *)Pool2,
                  i,
                  BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_7;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v17 + 136));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
    v11 = 0LL;
    goto LABEL_15;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v17,
          0x706D7447u) )
  {
    v11 = 0LL;
    goto LABEL_15;
  }
  v34 = ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'pmtG');
  Pool2 = (__int64)v34;
  if ( !v34
    || (_InterlockedIncrement64((volatile signed __int64 *)(v17 + 112)),
        *v34 = 1886221383LL,
        Pool2 = (__int64)(v34 + 2),
        v34 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v17 + 8),
      0x706D7447uLL);
  }
LABEL_7:
  v11 = (char *)Pool2;
  if ( !Pool2 )
  {
LABEL_15:
    v22 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_16;
  }
LABEL_8:
  if ( (*((_DWORD *)v8 + 40) & 0x4000000) == 0 || v9 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\DeviceMap\\Video");
  }
  else
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      v22 = STATUS_OBJECT_PATH_NOT_FOUND;
      goto LABEL_16;
    }
    DestinationString.Buffer = (PWCH)Pool2;
    *(_DWORD *)&DestinationString.Length = 33423360;
    RtlAppendUnicodeToString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Terminal Server\\Video\\");
    v36 = L"vgastub";
    if ( *(_QWORD *)(v13 + 2896) )
    {
      v36 = *(const WCHAR **)(v13 + 2896);
    }
    RtlAppendUnicodeToString(&DestinationString, v36);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v22 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v22 < 0 )
  {
LABEL_90:
    WdLogSingleEntry1(5LL, v22);
    WdLogGlobalForLineNumber = 2622;
    goto LABEL_16;
  }
  v23 = W32GetUserSessionState(v21, v20) + 59520;
  v24 = *(_DWORD *)v23;
  if ( !*(_DWORD *)v23 )
  {
LABEL_12:
    v85 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'pmtG');
    v25 = v85;
    if ( v85 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v23 + 112));
    }
    goto LABEL_14;
  }
  if ( v24 != 1 )
  {
    if ( v24 != 2 )
    {
LABEL_112:
      v10 = 0LL;
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(v23 + 80) & 0x706D7447) == 0x706D7447 )
    {
      v40 = (_DWORD *)(v23 + 48);
      for ( j = 0LL; ; ++j )
      {
        if ( j >= *(unsigned int *)(v23 + 84) )
        {
          goto LABEL_12;
        }
        if ( *v40 == 1886221383 )
        {
          break;
        }
        ++v40;
      }
      v85 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'pmtG');
      v25 = v85;
      if ( !v85 )
      {
        goto LABEL_15;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v23 + 128));
      memset(v104, 0, sizeof(v104));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v104, 0LL);
      if ( (unsigned __int64)(v25 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v23, v25, j, v104) )
        {
          v10 = (char *)v25;
          goto LABEL_27;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v23,
                  (unsigned __int64 *)v25,
                  j,
                  v104) )
      {
        v25 += 16LL;
        v85 = v25;
        goto LABEL_14;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v23 + 136));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v25);
      goto LABEL_112;
    }
    goto LABEL_12;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v23,
          0x706D7447u) )
  {
    goto LABEL_15;
  }
  v35 = ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'pmtG');
  v85 = (__int64)v35;
  v25 = (__int64)v35;
  if ( !v35
    || (_InterlockedIncrement64((volatile signed __int64 *)(v23 + 112)),
        v25 = (__int64)(v35 + 2),
        *v35 = 1886221383LL,
        v85 = (__int64)(v35 + 2),
        v35 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v23 + 8),
      0x706D7447uLL);
  }
LABEL_14:
  v10 = (char *)v25;
  if ( !v25 )
  {
    goto LABEL_15;
  }
LABEL_27:
  if ( (*((_DWORD *)v8 + 40) & 0x4000000) == 0 || v9 )
  {
    v27 = v8;
  }
  else
  {
    v27 = L"\\Device\\Video0";
  }
  RtlInitUnicodeString(&DestinationString, v27);
  v22 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, (PVOID)v25, 0x200u, &ResultLength);
  if ( v22 < 0 )
  {
    goto LABEL_90;
  }
  v28 = (char *)(v25 + *(unsigned int *)(v25 + 8));
  CreateOptions = 0;
  Destination = 0LL;
  if ( a2 != 3 )
  {
    for ( k = *(_WORD *)v28; *(_WORD *)v28; k = *(_WORD *)v28 )
    {
      *(_WORD *)v28 = toupper(k);
      v28 += 2;
    }
    v96 = wcsstr((const wchar_t *)(v25 + *(unsigned int *)(v25 + 8)), L"\\CONTROL\\");
    v31 = v96;
    if ( !v96 )
    {
      v31 = wcsstr((const wchar_t *)(v25 + *(unsigned int *)(v25 + 8)), L"\\SERVICES");
      v96 = v31;
    }
    v32 = -1LL;
    if ( !v88 )
    {
LABEL_36:
      if ( v100 )
      {
        do
        {
          ++v32;
        }
        while ( v31[v32] );
        StringCchPrintfW(
          &v31[v32],
          512 - ((unsigned int)(((__int64)v31 - v25) >> 1) >> 1) - (unsigned int)v32,
          L"\\Mon%08X",
          *v100);
      }
      *(_DWORD *)&Destination.Length = 33423360;
      Destination.Buffer = (PWCH)(v25 + 512);
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet");
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        if ( (*((_DWORD *)v8 + 40) & 0x800000) != 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\Control\\UnitedVideo");
          v33 = RtlIsStateSeparationEnabled() != 0;
LABEL_39:
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          if ( a2 == 2 )
          {
            ObjectAttributes.SecurityDescriptor = *(PVOID *)(v101 + 1736);
            ObjectAttributes.SecurityQualityOfService = 0LL;
            v22 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v33, 0LL);
            if ( v22 >= 0 )
            {
              while ( 1 )
              {
                v49 = wcschr(v31 + 1, 0x5Cu);
                v50 = v49;
                if ( v49 )
                {
                  *v49 = 0;
                }
                RtlAppendUnicodeToString(&Destination, v31);
                if ( Handle )
                {
                  ZwClose(Handle);
                }
                v22 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v33, 0LL);
                if ( v22 < 0 )
                {
                  break;
                }
                if ( !v50 )
                {
                  goto LABEL_16;
                }
                v31 = v50;
                *v50 = 92;
              }
            }
            Handle = 0LL;
          }
          else
          {
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            RtlAppendUnicodeToString(&Destination, v31);
            v22 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
            if ( v22 >= 0 )
            {
              goto LABEL_16;
            }
            v22 = STATUS_DEVICE_CONFIGURATION_ERROR;
          }
          goto LABEL_90;
        }
        RtlAppendUnicodeToString(&Destination, L"\\Hardware Profiles\\Current\\System\\CurrentControlSet");
      }
      LODWORD(v33) = CreateOptions;
      goto LABEL_39;
    }
    Str1 = v88;
    v42 = a5 - 1;
    if ( a5 - 1 > 0x1F )
    {
      v42 = 31;
    }
    v43 = -1LL;
    v94 = v42;
    v95 = 0LL;
    do
    {
      ++v43;
    }
    while ( *(_WORD *)(v25 + *(unsigned int *)(v25 + 8) + 2 * v43) );
    v98 = (int)v43;
    if ( (unsigned __int64)(2LL * (int)v43 + 12) > 0x66 )
    {
      Length = 2 * v43 + 12;
    }
    else
    {
      Length = 102;
    }
    v45 = (unsigned __int16 *)PALLOCMEM((unsigned int)Length, 1936876615LL, v30);
    v99 = v45;
    v46 = v45;
    if ( !v45 )
    {
LABEL_88:
      v8 = v97;
      *Str1 = 0;
      goto LABEL_36;
    }
    memset(v45, 0, Length);
    StringCchCopyW(v46, (unsigned __int64)Length >> 1, (size_t *)(v25 + *(unsigned int *)(v25 + 8)));
    v48 = &v46[v98 - 1];
    if ( v48 > v46 )
    {
      while ( *v48 != 92 )
      {
        if ( --v48 <= v46 )
        {
          goto LABEL_86;
        }
      }
    }
    else
    {
LABEL_86:
      if ( *v48 != 92 )
      {
LABEL_87:
        GreDeleteFastMutex((char *)v46);
        goto LABEL_88;
      }
    }
    StringCchCopyW(v48 + 1, v47 - v98, (size_t *)L"Video");
    RtlInitUnicodeString(&DestinationString, v46);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&v95, KEY_READ, &ObjectAttributes) >= 0 )
    {
      v93 = 0;
      RtlInitUnicodeString(&DestinationString, L"Service");
      memset(v46, 0, Length);
      if ( ZwQueryValueKey(v95, &DestinationString, KeyValueFullInformation, v46, Length, &v93) >= 0 )
      {
        v74 = (unsigned __int16 *)((char *)v46 + *((unsigned int *)v46 + 2));
        for ( m = *v74; *v74; m = *v74 )
        {
          *v74++ = toupper(m);
        }
        v76 = Str1;
        v77 = (unsigned __int16 *)((char *)v46 + *((unsigned int *)v46 + 2));
        v78 = v94;
        v79 = v94;
        while ( v78-- )
        {
          if ( !*v77 )
          {
            break;
          }
          *v76++ = *v77++;
          if ( v78 == v79 - 3 && !wcsnicmp(Str1, L"VGA", 3uLL) )
          {
            break;
          }
        }
        v25 = v85;
        v32 = -1LL;
        v46 = v99;
        Str1 = v76;
        v31 = v96;
      }
      ZwClose(v95);
    }
    goto LABEL_87;
  }
  if ( v88 )
  {
    v73 = StringCchCopyNW((char *)v88, a5, v28, 0x7FuLL);
    v14 = 0x80000000LL;
    if ( (int)(v73 + 0x80000000) >= 0 && v73 != -2147024774 )
    {
      v22 = STATUS_INVALID_PARAMETER;
    }
  }
LABEL_16:
  if ( v102 )
  {
    *v102 = v22;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v11 )
  {
    Win32FreePoolImpl(v11, v14);
  }
  if ( v10 )
  {
    Win32FreePoolImpl(v10, v14);
  }
  WdLogSingleEntry1(5LL, v22);
  result = Handle;
  WdLogGlobalForLineNumber = 2646;
  return result;
}
