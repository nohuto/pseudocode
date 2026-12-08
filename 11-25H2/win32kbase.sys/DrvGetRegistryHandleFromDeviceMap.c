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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rax
  __int64 v22; // rbx
  int v23; // eax
  __int64 Pool2; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  NTSTATUS v27; // edi
  __int64 v28; // rbx
  int v29; // eax
  __int64 v30; // r15
  HANDLE result; // rax
  const WCHAR *v32; // rdx
  char *v33; // rbx
  unsigned __int16 k; // ax
  __int64 v35; // r8
  wchar_t *v36; // rbx
  __int64 v37; // rdi
  __int64 v38; // r12
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  const WCHAR *v41; // rdx
  __int64 v42; // rcx
  _DWORD *v43; // rax
  unsigned __int64 i; // rsi
  _DWORD *v45; // rax
  unsigned __int64 j; // rdi
  unsigned int v47; // eax
  __int64 v48; // rcx
  signed int Length; // r13d
  unsigned __int16 *v50; // rax
  unsigned __int16 *v51; // r12
  __int64 v52; // r10
  unsigned __int16 *v53; // rcx
  wchar_t *v54; // rax
  wchar_t *v55; // r15
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned __int16 *v65; // rax
  __int64 v66; // rcx
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  int v77; // eax
  unsigned __int16 *v78; // r13
  unsigned __int16 m; // ax
  unsigned __int16 *v80; // rbx
  unsigned __int16 *v81; // r13
  unsigned int v82; // r12d
  unsigned int v83; // edi
  unsigned __int16 *Str1; // [rsp+40h] [rbp-C0h]
  unsigned __int8 Str1a; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v89; // [rsp+60h] [rbp-A0h]
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  ULONG CreateOptions; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v92; // [rsp+78h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING Destination; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp-38h] BYREF
  ULONG v97; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v98; // [rsp+D0h] [rbp-30h]
  HANDLE v99; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *v100; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v101; // [rsp+E8h] [rbp-18h]
  __int64 v102; // [rsp+F0h] [rbp-10h]
  unsigned __int16 *v103; // [rsp+F8h] [rbp-8h]
  unsigned int *v104; // [rsp+100h] [rbp+0h]
  __int64 v105; // [rsp+108h] [rbp+8h]
  NTSTATUS *v106; // [rsp+110h] [rbp+10h]
  __m128i BackTrace[10]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v108[10]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 v109[152]; // [rsp+260h] [rbp+160h] BYREF

  v6 = a2;
  v106 = a6;
  v8 = a1;
  v104 = (unsigned int *)a3;
  v101 = a1;
  Handle = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v9 = 0;
  v92 = a4;
  v10 = 0LL;
  v11 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v109, 0, sizeof(v109));
  v16 = *(_QWORD *)(W32GetSessionState(v13, v12, v14, v15) + 88);
  v105 = v16;
  WdLogSingleEntry3(5LL, (__int64)v8, v6, a3);
  WdLogGlobalForLineNumber = 2077;
  if ( v92 && !a5 )
  {
    v27 = STATUS_INVALID_PARAMETER;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v16 + 2920) )
  {
    v56 = *(_QWORD *)(W32GetSessionState(v18, v17, v19, v20) + 88);
    if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v58, v57, v59) )
    {
      if ( *(_QWORD *)(v56 + 2936) )
      {
        v60 = *(_QWORD *)(W32GetUserGdiSessionState(v18) + 40);
        if ( PsGetCurrentProcess(v62, v61, v63, v64) != v60
          && !UserIsCurrentProcessDwm(v18, v17, v19)
          && (*((_DWORD *)v8 + 40) & 0x4000000) != 0 )
        {
          v65 = v109;
          v66 = 2LL;
          do
          {
            v65 += 64;
            v67 = *(_OWORD *)v8;
            v68 = *((_OWORD *)v8 + 1);
            v8 += 64;
            *((_OWORD *)v65 - 8) = v67;
            v69 = *((_OWORD *)v8 - 6);
            *((_OWORD *)v65 - 7) = v68;
            v70 = *((_OWORD *)v8 - 5);
            *((_OWORD *)v65 - 6) = v69;
            v71 = *((_OWORD *)v8 - 4);
            *((_OWORD *)v65 - 5) = v70;
            v72 = *((_OWORD *)v8 - 3);
            *((_OWORD *)v65 - 4) = v71;
            v73 = *((_OWORD *)v8 - 2);
            *((_OWORD *)v65 - 3) = v72;
            v74 = *((_OWORD *)v8 - 1);
            *((_OWORD *)v65 - 2) = v73;
            *((_OWORD *)v65 - 1) = v74;
            --v66;
          }
          while ( v66 );
          v75 = *((_OWORD *)v8 + 1);
          *(_OWORD *)v65 = *(_OWORD *)v8;
          v76 = *((_OWORD *)v8 + 2);
          v8 = v109;
          *((_OWORD *)v65 + 1) = v75;
          v101 = v109;
          *((_OWORD *)v65 + 2) = v76;
          StringCchCopyW(v109, 0x20uLL, (size_t *)(v16 + 2944));
          *(_DWORD *)&v109[80] &= ~0x4000000u;
        }
      }
    }
  }
  if ( (*((_DWORD *)v8 + 40) & 8) != 0 )
  {
    v42 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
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
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v17, v19);
    v9 = 1;
  }
  UserSessionState = W32GetUserSessionState(v18, v17);
  v17 = 512LL;
  v22 = UserSessionState + 59520;
  v23 = *(_DWORD *)(UserSessionState + 59520);
  if ( !v23 )
  {
    goto LABEL_5;
  }
  if ( v23 != 1 )
  {
    if ( v23 == 2 )
    {
      if ( (*(_DWORD *)(v22 + 80) & 0x706D7447) != 0x706D7447 )
      {
LABEL_5:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v22 + 112));
        }
        goto LABEL_7;
      }
      v43 = (_DWORD *)(v22 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v22 + 84) )
        {
          goto LABEL_5;
        }
        if ( *v43 == 1886221383 )
        {
          break;
        }
        ++v43;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'pmtG');
      if ( !Pool2 )
      {
        v11 = 0LL;
        goto LABEL_15;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v22 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v22, Pool2, i, BackTrace) )
        {
          v11 = (char *)Pool2;
          goto LABEL_8;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v22,
                  (unsigned __int64 *)Pool2,
                  i,
                  BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_7;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v22 + 136));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
    v11 = 0LL;
    goto LABEL_15;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v22,
          0x706D7447u) )
  {
    v11 = 0LL;
    goto LABEL_15;
  }
  v39 = ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'pmtG');
  Pool2 = (__int64)v39;
  if ( !v39
    || (_InterlockedIncrement64((volatile signed __int64 *)(v22 + 112)),
        *v39 = 1886221383LL,
        Pool2 = (__int64)(v39 + 2),
        v39 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(volatile signed __int32 **)(v22 + 8),
      0x706D7447uLL);
  }
LABEL_7:
  v11 = (char *)Pool2;
  if ( !Pool2 )
  {
LABEL_15:
    v27 = STATUS_INSUFFICIENT_RESOURCES;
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
      v27 = STATUS_OBJECT_PATH_NOT_FOUND;
      goto LABEL_16;
    }
    DestinationString.Buffer = (PWCH)Pool2;
    *(_DWORD *)&DestinationString.Length = 33423360;
    RtlAppendUnicodeToString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Terminal Server\\Video\\");
    v41 = L"vgastub";
    if ( *(_QWORD *)(v16 + 2896) )
    {
      v41 = *(const WCHAR **)(v16 + 2896);
    }
    RtlAppendUnicodeToString(&DestinationString, v41);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v27 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v27 < 0 )
  {
LABEL_90:
    WdLogSingleEntry1(5LL, v27);
    WdLogGlobalForLineNumber = 2622;
    goto LABEL_16;
  }
  v28 = W32GetUserSessionState(v26, v25) + 59520;
  v29 = *(_DWORD *)v28;
  if ( !*(_DWORD *)v28 )
  {
LABEL_12:
    v89 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'pmtG');
    v30 = v89;
    if ( v89 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v28 + 112));
    }
    goto LABEL_14;
  }
  if ( v29 != 1 )
  {
    if ( v29 != 2 )
    {
LABEL_112:
      v10 = 0LL;
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(v28 + 80) & 0x706D7447) == 0x706D7447 )
    {
      v45 = (_DWORD *)(v28 + 48);
      for ( j = 0LL; ; ++j )
      {
        if ( j >= *(unsigned int *)(v28 + 84) )
        {
          goto LABEL_12;
        }
        if ( *v45 == 1886221383 )
        {
          break;
        }
        ++v45;
      }
      v89 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'pmtG');
      v30 = v89;
      if ( !v89 )
      {
        goto LABEL_15;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v28 + 128));
      memset(v108, 0, sizeof(v108));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)v108, 0LL);
      if ( (unsigned __int64)(v30 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v28, v30, j, v108) )
        {
          v10 = (char *)v30;
          goto LABEL_27;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v28,
                  (unsigned __int64 *)v30,
                  j,
                  v108) )
      {
        v30 += 16LL;
        v89 = v30;
        goto LABEL_14;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v28 + 136));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v30);
      goto LABEL_112;
    }
    goto LABEL_12;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v28,
          0x706D7447u) )
  {
    goto LABEL_15;
  }
  v40 = ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'pmtG');
  v89 = (__int64)v40;
  v30 = (__int64)v40;
  if ( !v40
    || (_InterlockedIncrement64((volatile signed __int64 *)(v28 + 112)),
        v30 = (__int64)(v40 + 2),
        *v40 = 1886221383LL,
        v89 = (__int64)(v40 + 2),
        v40 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(volatile signed __int32 **)(v28 + 8),
      0x706D7447uLL);
  }
LABEL_14:
  v10 = (char *)v30;
  if ( !v30 )
  {
    goto LABEL_15;
  }
LABEL_27:
  if ( (*((_DWORD *)v8 + 40) & 0x4000000) == 0 || v9 )
  {
    v32 = v8;
  }
  else
  {
    v32 = L"\\Device\\Video0";
  }
  RtlInitUnicodeString(&DestinationString, v32);
  v27 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, (PVOID)v30, 0x200u, &ResultLength);
  if ( v27 < 0 )
  {
    goto LABEL_90;
  }
  v33 = (char *)(v30 + *(unsigned int *)(v30 + 8));
  CreateOptions = 0;
  Destination = 0LL;
  if ( a2 != 3 )
  {
    for ( k = *(_WORD *)v33; *(_WORD *)v33; k = *(_WORD *)v33 )
    {
      *(_WORD *)v33 = toupper(k);
      v33 += 2;
    }
    v100 = wcsstr((const wchar_t *)(v30 + *(unsigned int *)(v30 + 8)), L"\\CONTROL\\");
    v36 = v100;
    if ( !v100 )
    {
      v36 = wcsstr((const wchar_t *)(v30 + *(unsigned int *)(v30 + 8)), L"\\SERVICES");
      v100 = v36;
    }
    v37 = -1LL;
    if ( !v92 )
    {
LABEL_36:
      if ( v104 )
      {
        do
        {
          ++v37;
        }
        while ( v36[v37] );
        StringCchPrintfW(
          &v36[v37],
          512 - ((unsigned int)(((__int64)v36 - v30) >> 1) >> 1) - (unsigned int)v37,
          L"\\Mon%08X",
          *v104);
      }
      *(_DWORD *)&Destination.Length = 33423360;
      Destination.Buffer = (PWCH)(v30 + 512);
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\System\\CurrentControlSet");
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        if ( (*((_DWORD *)v8 + 40) & 0x800000) != 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\Control\\UnitedVideo");
          v38 = RtlIsStateSeparationEnabled() != 0;
LABEL_39:
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &Destination;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          if ( a2 == 2 )
          {
            ObjectAttributes.SecurityDescriptor = *(PVOID *)(v105 + 1736);
            ObjectAttributes.SecurityQualityOfService = 0LL;
            v27 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v38, 0LL);
            if ( v27 >= 0 )
            {
              while ( 1 )
              {
                v54 = wcschr(v36 + 1, 0x5Cu);
                v55 = v54;
                if ( v54 )
                {
                  *v54 = 0;
                }
                RtlAppendUnicodeToString(&Destination, v36);
                if ( Handle )
                {
                  ZwClose(Handle);
                }
                v27 = ZwCreateKey(&Handle, 0, &ObjectAttributes, 0, 0LL, v38, 0LL);
                if ( v27 < 0 )
                {
                  break;
                }
                if ( !v55 )
                {
                  goto LABEL_16;
                }
                v36 = v55;
                *v55 = 92;
              }
            }
            Handle = 0LL;
          }
          else
          {
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            RtlAppendUnicodeToString(&Destination, v36);
            v27 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
            if ( v27 >= 0 )
            {
              goto LABEL_16;
            }
            v27 = STATUS_DEVICE_CONFIGURATION_ERROR;
          }
          goto LABEL_90;
        }
        RtlAppendUnicodeToString(&Destination, L"\\Hardware Profiles\\Current\\System\\CurrentControlSet");
      }
      LODWORD(v38) = CreateOptions;
      goto LABEL_39;
    }
    Str1 = v92;
    v47 = a5 - 1;
    if ( a5 - 1 > 0x1F )
    {
      v47 = 31;
    }
    v48 = -1LL;
    v98 = v47;
    v99 = 0LL;
    do
    {
      ++v48;
    }
    while ( *(_WORD *)(v30 + *(unsigned int *)(v30 + 8) + 2 * v48) );
    v102 = (int)v48;
    if ( (unsigned __int64)(2LL * (int)v48 + 12) > 0x66 )
    {
      Length = 2 * v48 + 12;
    }
    else
    {
      Length = 102;
    }
    v50 = (unsigned __int16 *)PALLOCMEM((unsigned int)Length, 1936876615LL, v35);
    v103 = v50;
    v51 = v50;
    if ( !v50 )
    {
LABEL_88:
      v8 = v101;
      *Str1 = 0;
      goto LABEL_36;
    }
    memset(v50, 0, Length);
    StringCchCopyW(v51, (unsigned __int64)Length >> 1, (size_t *)(v30 + *(unsigned int *)(v30 + 8)));
    v53 = &v51[v102 - 1];
    if ( v53 > v51 )
    {
      while ( *v53 != 92 )
      {
        if ( --v53 <= v51 )
        {
          goto LABEL_86;
        }
      }
    }
    else
    {
LABEL_86:
      if ( *v53 != 92 )
      {
LABEL_87:
        GreDeleteFastMutex((char *)v51);
        goto LABEL_88;
      }
    }
    StringCchCopyW(v53 + 1, v52 - v102, (size_t *)L"Video");
    RtlInitUnicodeString(&DestinationString, v51);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&v99, KEY_READ, &ObjectAttributes) >= 0 )
    {
      v97 = 0;
      RtlInitUnicodeString(&DestinationString, L"Service");
      memset(v51, 0, Length);
      if ( ZwQueryValueKey(v99, &DestinationString, KeyValueFullInformation, v51, Length, &v97) >= 0 )
      {
        v78 = (unsigned __int16 *)((char *)v51 + *((unsigned int *)v51 + 2));
        for ( m = *v78; *v78; m = *v78 )
        {
          *v78++ = toupper(m);
        }
        v80 = Str1;
        v81 = (unsigned __int16 *)((char *)v51 + *((unsigned int *)v51 + 2));
        v82 = v98;
        v83 = v98;
        while ( v82-- )
        {
          if ( !*v81 )
          {
            break;
          }
          *v80++ = *v81++;
          if ( v82 == v83 - 3 && !wcsnicmp(Str1, L"VGA", 3uLL) )
          {
            break;
          }
        }
        v30 = v89;
        v37 = -1LL;
        v51 = v103;
        Str1 = v80;
        v36 = v100;
      }
      ZwClose(v99);
    }
    goto LABEL_87;
  }
  if ( v92 )
  {
    v77 = StringCchCopyNW((char *)v92, a5, v33, 0x7FuLL);
    v17 = 0x80000000LL;
    if ( (int)(v77 + 0x80000000) >= 0 && v77 != -2147024774 )
    {
      v27 = STATUS_INVALID_PARAMETER;
    }
  }
LABEL_16:
  if ( v106 )
  {
    *v106 = v27;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v11 )
  {
    Win32FreePoolImpl(v11, v17);
  }
  if ( v10 )
  {
    Win32FreePoolImpl(v10, v17);
  }
  WdLogSingleEntry1(5LL, v27);
  result = Handle;
  WdLogGlobalForLineNumber = 2646;
  return result;
}
