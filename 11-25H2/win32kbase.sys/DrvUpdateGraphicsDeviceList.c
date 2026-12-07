/*
 * XREFs of DrvUpdateGraphicsDeviceList
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvInitConsole
 *     DrvSetGraphicsDevices
 *     UpdateGraphicsDeviceList
 * Callees:
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?DrvSortGraphicsDeviceList@@YAXXZ
 *     ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvUpdateRemoteDriverFlags@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?VerifyRemoteVidPnSourceIdsAreValid@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bSetDeviceSessionUsage
 *     DrvCleanupOneGraphicsDevice
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 *     PALLOCNOZ
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingXddm
 *     wcsncmp
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall DrvUpdateGraphicsDeviceList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _BOOL8 IsConsoleConnection; // r12
  int v5; // r13d
  __int64 v6; // rsi
  __int64 v7; // r14
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r9
  const wchar_t *v24; // r9
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // r14
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 result; // rax
  NTSTATUS DeviceObjectPointer; // eax
  bool v39; // zf
  PDEVICE_OBJECT v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  NTSTATUS Status; // ebx
  _DEVICE_OBJECT *v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  PIRP v48; // r14
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  _DEVICE_OBJECT *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 UserSessionState; // rax
  __int64 v57; // rax
  _DEVICE_OBJECT *v58; // rbx
  __int64 v59; // r8
  unsigned __int16 *v60; // rax
  HANDLE RegistryHandleFromDeviceMap; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 DxgkWin32kInterface; // rax
  int v66; // eax
  unsigned int v67; // eax
  wchar_t *v68; // rcx
  int PruneFlag; // eax
  unsigned int v70; // edx
  __int64 v71; // r9
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 SessionState; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // r9
  _FILE_OBJECT *v83; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  HANDLE v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // r8
  __int64 v90; // r9
  int v91; // eax
  unsigned int v92; // eax
  PVOID Environment; // [rsp+28h] [rbp-E0h]
  char v94; // [rsp+58h] [rbp-B0h]
  NTSTATUS updated; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v96; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v97; // [rsp+68h] [rbp-A0h]
  __int64 v98; // [rsp+70h] [rbp-98h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v100; // [rsp+80h] [rbp-88h] BYREF
  unsigned int Information; // [rsp+84h] [rbp-84h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp-78h] BYREF
  __int64 v104; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h] BYREF
  __int128 OutputBuffer; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v107; // [rsp+B8h] [rbp-50h]
  __int64 v108; // [rsp+C8h] [rbp-40h]
  __int128 v109; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v110; // [rsp+E0h] [rbp-28h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-18h] BYREF
  _KEVENT Event; // [rsp+100h] [rbp-8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+118h] [rbp+10h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+128h] [rbp+20h] BYREF
  __int64 v115; // [rsp+160h] [rbp+58h]
  int v116; // [rsp+168h] [rbp+60h]
  __int64 v117; // [rsp+170h] [rbp+68h]
  __int128 v118; // [rsp+178h] [rbp+70h]
  __int128 v119; // [rsp+188h] [rbp+80h]
  wchar_t Str1[56]; // [rsp+198h] [rbp+90h] BYREF

  v3 = (int)a1;
  LODWORD(v98) = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  IsConsoleConnection = UserIsConsoleConnection(a1, a2, a3);
  P = 0LL;
  v108 = 0LL;
  v5 = 1;
  updated = 0;
  v6 = 0LL;
  DeviceRegKey = 0LL;
  OutputBuffer = 0LL;
  Information = 0;
  v107 = 0LL;
  v97 = v3;
  v7 = v3;
  WdLogSingleEntry2(4LL, v3, IsConsoleConnection);
  v8 = 0;
  WdLogGlobalForLineNumber = 9309;
  v94 = 0;
  v13 = *(_QWORD *)(W32GetSessionState(v10, v9, v11, v12) + 88);
  if ( IsConsoleConnection )
  {
    v14 = *(_DWORD *)(v13 + 1244);
    v15 = *(unsigned int *)(v13 + 1240);
    v16 = *(_QWORD *)(v13 + 1208);
    v17 = *(_QWORD *)(v13 + 1192);
    v18 = *(_DWORD *)(v13 + 1180);
  }
  else
  {
    v14 = *(_DWORD *)(v13 + 1252);
    v15 = *(unsigned int *)(v13 + 1248);
    v16 = *(_QWORD *)(v13 + 1200);
    v17 = *(_QWORD *)(v13 + 1184);
    v18 = *(_DWORD *)(v13 + 1176);
  }
  *(_DWORD *)(v13 + 1084) = v18;
  *(_QWORD *)(v13 + 1096) = v17;
  *(_QWORD *)(v13 + 1104) = v16;
  *(_DWORD *)(v13 + 1088) = v15;
  *(_DWORD *)(v13 + 1092) = v14;
  if ( IsConsoleConnection )
  {
    LODWORD(v104) = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v98;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultData = &v104;
    v115 = 0LL;
    QueryTable.DefaultLength = 4;
    v116 = 0;
    v117 = 0LL;
    v118 = 0LL;
    v119 = 0LL;
    RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( (unsigned int)UserIsWddmConnectedSession(v15, v16, v17) )
  {
    v100 = 0;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v63);
    v66 = (*(__int64 (__fastcall **)(unsigned int *, __int64 *))(DxgkWin32kInterface + 768))(&v100, &v98);
    updated = v66;
    if ( v66 < 0 )
    {
      WdLogSingleEntry1(2LL, v66);
      LODWORD(v98) = *(_DWORD *)(v13 + 1084);
      WdLogGlobalForLineNumber = 9371;
    }
    v67 = *(_DWORD *)(v13 + 1084);
    v20 = v100;
    if ( v100 > v67 )
    {
      *(_DWORD *)(v13 + 1084) = v100;
      v67 = v20;
    }
    if ( (unsigned int)v98 >= v67 + 16 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v20, v19, v21);
    }
    goto LABEL_5;
  }
  if ( !UserIsDisconnectConnection(v63, v62, v64) )
  {
    LODWORD(v98) = *(_DWORD *)(v13 + 2856) - 1;
  }
  if ( *(_DWORD *)(v13 + 2920) )
  {
    updated = DrvUpdateRemoteAdapterInfo(0LL, v19, v21, v82);
    if ( updated < 0 )
    {
      return 0LL;
    }
  }
LABEL_5:
  while ( !UserIsDisconnectConnection(v20, v19, v21) && *(_DWORD *)(v13 + 1084) <= (unsigned int)v98 )
  {
    if ( !v7 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 9430;
      return 0LL;
    }
    if ( (unsigned int)UserIsWddmConnectedSession(v20, v19, v22) )
    {
      if ( IsConsoleConnection )
      {
        v25 = StringCchPrintfW(Str1, 50LL, L"\\Device\\Video%d", *(unsigned int *)(v13 + 1084));
        goto LABEL_11;
      }
      v24 = L"RemoteVideo";
    }
    else
    {
      v24 = *(const wchar_t **)(v13 + 2912);
    }
    LODWORD(Environment) = *(_DWORD *)(v13 + 1084);
    v25 = StringCchPrintfW(Str1, 50LL, L"\\Device\\%s%d", v24, Environment);
LABEL_11:
    if ( v25 < 0 )
    {
      return 0LL;
    }
    v26 = *(_QWORD *)(v13 + 1096);
    if ( IsConsoleConnection )
    {
      v27 = *(_QWORD *)(v13 + 1208);
    }
    else
    {
      v27 = *(_QWORD *)(v13 + 1200);
    }
    while ( v26 )
    {
      if ( !wcsncmp(Str1, (const wchar_t *)v26, 0x40uLL) )
      {
        goto LABEL_41;
      }
      if ( v26 == v27 )
      {
        break;
      }
      v26 = *(_QWORD *)(v26 + 128);
    }
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, Str1);
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
    updated = DeviceObjectPointer;
    if ( DeviceObjectPointer < 0 )
    {
      if ( IsConsoleConnection )
      {
        goto LABEL_79;
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v20, v19) + 56280) || *(_DWORD *)(v13 + 2856) != 1 )
      {
        DeviceObjectPointer = updated;
LABEL_79:
        WdLogSingleEntry1(5LL, DeviceObjectPointer);
        WdLogGlobalForLineNumber = 9592;
LABEL_41:
        ++*(_DWORD *)(v13 + 1084);
LABEL_42:
        v8 = v94;
LABEL_43:
        v7 = v97;
        continue;
      }
      v83 = *(_FILE_OBJECT **)(v13 + 2864);
      FileObject = v83;
      if ( !v83 || (DeviceObject = IoGetRelatedDeviceObject(v83), !FileObject) || !DeviceObject )
      {
        v8 = v94;
        updated = STATUS_OBJECT_NAME_NOT_FOUND;
        goto LABEL_106;
      }
      updated = 0;
      FileObject = 0LL;
    }
    v39 = v6 == 0;
    if ( !v6 )
    {
      v6 = PALLOCMEM(0x130uLL, 1986291527LL, v21);
      v39 = v6 == 0;
    }
    v8 = v94;
    v7 = v97;
    if ( !v39 )
    {
      v40 = DeviceObject;
      *(_QWORD *)(v6 + 136) = DeviceObject;
      v42 = *(unsigned __int16 *)(W32GetUserSessionState(v40, v19) + 56328);
      *(_WORD *)(v6 + 216) = v42;
      *(_QWORD *)(v6 + 264) = 0LL;
      if ( !IsConsoleConnection )
      {
        *(_DWORD *)(v6 + 160) |= 0x4000000u;
      }
      *(_QWORD *)(v6 + 224) = FileObject;
      if ( !IsConsoleConnection && !*(_DWORD *)(W32GetUserSessionState(v42, v41) + 56280)
        || (*(_DWORD *)(v6 + 252) = 0, !IsConsoleConnection) )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v42, v41) + 56280) )
        {
          *(_QWORD *)(v6 + 240) = 0xFFFFFFFFLL;
          *(_QWORD *)(v6 + 232) = 0LL;
          *(_DWORD *)(v6 + 248) = *(_DWORD *)(v13 + 1084);
          goto LABEL_67;
        }
      }
      v108 = 0LL;
      *(_QWORD *)&OutputBuffer = v6;
      *((_QWORD *)&OutputBuffer + 1) = VideoPortCallout;
      Status = STATUS_NOT_IMPLEMENTED;
      v107 = 0LL;
      v44 = *(_DEVICE_OBJECT **)(v6 + 136);
      IoStatusBlock = 0LL;
      memset(&Event, 0, sizeof(Event));
      if ( v44 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v48 = IoBuildDeviceIoControlRequest(
                0x23201Fu,
                v44,
                &OutputBuffer,
                0x28u,
                &OutputBuffer,
                0x28u,
                1u,
                &Event,
                &IoStatusBlock);
        if ( v48 )
        {
          if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v46, v45, v47) )
          {
            CurrentStackLocation = v48->Tail.Overlay.CurrentStackLocation;
            CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(W32GetSessionState(v50, v49, v51, v52)
                                                                              + 88)
                                                                  + 2864LL);
          }
          Status = IofCallDriver(v44, v48);
          if ( Status == STATUS_PENDING )
          {
            while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
            {
              ;
            }
            Status = IoStatusBlock.Status;
          }
          Information = IoStatusBlock.Information;
        }
        updated = Status;
        if ( Status >= 0 )
        {
          if ( (_DWORD)v107 )
          {
            *(_DWORD *)(v6 + 160) |= 0x40000000u;
          }
          if ( (v108 & 0xC0000001) != 0 )
          {
            updated = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry2(5LL, (unsigned int)v108, -1073741637LL);
            WdLogGlobalForLineNumber = 9673;
            goto LABEL_40;
          }
          if ( (v108 & 0x20000000) != 0 )
          {
            *(_DWORD *)(v6 + 160) |= 0x100000u;
          }
          v53 = *(_DEVICE_OBJECT **)(v6 + 136);
          *(_QWORD *)(v6 + 144) = *((_QWORD *)&v107 + 1);
          *(_DWORD *)(v6 + 248) = 0;
          v109 = 0LL;
          v110 = 0LL;
          updated = GreDeviceIoControlImpl(v53, 0x232033u, 0LL, 0, &v109, 0x20u, &Information, 1u, 1);
          if ( updated >= 0 )
          {
            if ( (_DWORD)v109 != 2 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9720;
            }
            UserSessionState = W32GetUserSessionState(v55, v54);
            if ( *(_QWORD *)(UserSessionState + 56272) == *((_QWORD *)&v110 + 1) )
            {
              v57 = *((_QWORD *)&v109 + 1);
              if ( *((_QWORD *)&v109 + 1) )
              {
                *(_DWORD *)(v6 + 160) |= 0x800000u;
                *(_QWORD *)(v6 + 232) = v57;
                *(_DWORD *)(v6 + 248) = DWORD1(v109);
                *(_QWORD *)(v6 + 240) = v110;
                goto LABEL_67;
              }
            }
LABEL_40:
            DrvCleanupOneGraphicsDevice(v6);
            v6 = 0LL;
            goto LABEL_41;
          }
          if ( !IsConsoleConnection )
          {
            goto LABEL_40;
          }
LABEL_67:
          updated = DrvForceChildDeviceReenumeration(DeviceObject, (struct _DEVICE_RELATIONS **)&P);
          if ( updated >= 0 )
          {
            v58 = (_DEVICE_OBJECT *)*((_QWORD *)P + 1);
            ExFreePoolWithTag(P, 0);
            updated = IoOpenDeviceRegistryKey(v58, 2u, 0x2000000u, &DeviceRegKey);
            if ( updated >= 0 )
            {
              DrvGetDeviceConfigurationInformation((PVOID)v6, (WCHAR *)DeviceRegKey, 1);
              ZwClose(DeviceRegKey);
            }
            ObfDereferenceObject(v58);
          }
          swprintf_s((wchar_t *)v6, 0x20uLL, Str1);
          ++*(_DWORD *)(v13 + 1084);
          if ( updated >= 0
            || (v85 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v6, 0, 0LL, 0LL, 0, &updated),
                DeviceRegKey = v85,
                updated >= 0)
            && (DrvGetDeviceConfigurationInformation((PVOID)v6, (WCHAR *)v85, 0), ZwClose(DeviceRegKey), updated >= 0) )
          {
            if ( !*(_QWORD *)(v6 + 208) )
            {
              v60 = (unsigned __int16 *)PALLOCNOZ(0x20uLL, 1936876615LL, v59);
              *(_QWORD *)(v6 + 208) = v60;
              if ( v60 )
              {
                RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap(
                                                (unsigned __int16 *)v6,
                                                0,
                                                0LL,
                                                v60,
                                                0x10u,
                                                &updated);
                DeviceRegKey = RegistryHandleFromDeviceMap;
                if ( RegistryHandleFromDeviceMap )
                {
                  ZwClose(RegistryHandleFromDeviceMap);
                }
              }
              else
              {
                updated = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
          }
          v68 = (wchar_t *)(v6 + 64);
          if ( (*(_DWORD *)(v6 + 160) & 8) != 0 )
          {
            ++*(_DWORD *)(v13 + 1092);
            swprintf_s(v68, 0x20uLL, L"\\\\.\\DISPLAYV%d");
          }
          else
          {
            ++*(_DWORD *)(v13 + 1088);
            swprintf_s(v68, 0x20uLL, L"\\\\.\\DISPLAY%d");
          }
          PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v6);
          v70 = *(_DWORD *)(v6 + 160) & 0xFFF7FFFF;
          if ( !PruneFlag )
          {
            v70 = *(_DWORD *)(v6 + 160) | 0x80000;
          }
          *(_DWORD *)(v6 + 160) = v70;
          if ( (unsigned int)bSetDeviceSessionUsage(v6, 1) )
          {
            if ( !IsConsoleConnection )
            {
              goto LABEL_108;
            }
          }
          else
          {
            if ( IsConsoleConnection || *(_DWORD *)(W32GetUserSessionState(v20, v19) + 56280) )
            {
              DrvCleanupOneGraphicsDevice(v6);
              v6 = 0LL;
              goto LABEL_42;
            }
LABEL_108:
            if ( !*(_DWORD *)(W32GetUserSessionState(v20, v19) + 56280) )
            {
              v86 = *(_QWORD *)(W32GetSessionState(v79, v78, v80, v81) + 88);
              *(_QWORD *)(v6 + 272) = 0LL;
              v87 = *(_DWORD *)(v86 + 2920) ? *(_QWORD *)(v86 + 2924) : 0LL;
              *(_QWORD *)(v6 + 288) = v87;
              *(_QWORD *)(v6 + 296) = 0LL;
              LOBYTE(v96) = 0;
              v88 = DxDdGetDxgkWin32kInterface(0LL);
              if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, __int64 *))(v88 + 392))(
                     v6 + 272,
                     v6 + 288,
                     v6 + 296,
                     v6 + 280,
                     &v96) >= 0 )
              {
                v91 = *(_DWORD *)(v6 + 164);
                if ( (_BYTE)v96 )
                {
                  v92 = v91 | 4;
                }
                else
                {
                  v92 = v91 & 0xFFFFFFFB;
                }
                *(_DWORD *)(v6 + 164) = v92;
                DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)v6, 164LL, v89, v90);
              }
            }
            if ( !*(_DWORD *)(W32GetUserSessionState(v79, v78) + 56280) && updated < 0 )
            {
              DrvCleanupOneGraphicsDevice(v6);
              --*(_DWORD *)(v13 + 1088);
              v5 = 0;
              v8 = v94;
LABEL_103:
              v6 = 0LL;
              goto LABEL_43;
            }
          }
          v72 = v13 + 1104;
          if ( *(_QWORD *)(v13 + 1096) )
          {
            *(_QWORD *)(*(_QWORD *)v72 + 128LL) = v6;
            v72 = v13 + 1104;
          }
          else
          {
            *(_QWORD *)(v13 + 1096) = v6;
          }
          *(_QWORD *)v72 = v6;
          if ( (*(_DWORD *)(v6 + 160) & 0x800000) != 0 )
          {
            DrvAddAdapterLuid(*(struct _LUID *)(v6 + 240), v19, v21, v71);
          }
          v8 = 1;
          v94 = 1;
          goto LABEL_103;
        }
      }
      else
      {
        Status = STATUS_INVALID_HANDLE;
        updated = STATUS_INVALID_HANDLE;
      }
      WdLogSingleEntry1(5LL, Status);
      WdLogGlobalForLineNumber = 9653;
      goto LABEL_40;
    }
  }
  if ( !IsConsoleConnection )
  {
LABEL_106:
    if ( !*(_DWORD *)(W32GetUserSessionState(v20, v19) + 56280) )
    {
      SessionState = W32GetSessionState(v73, v19, v22, v23);
      DrvUpdateRemoteDriverFlags((struct tagREMOTE_CONTEXT *)(*(_QWORD *)(SessionState + 88) + 2856LL), v75, v76, v77);
    }
  }
  if ( (unsigned int)DrvSetDisconnectedGraphicsDevice(IsConsoleConnection, v19, v22, v23) )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 10033;
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 10036;
  }
  if ( v8 )
  {
    DrvSortGraphicsDeviceList(v29, v28, v30, v31);
  }
  v32 = *(_DWORD *)(v13 + 1084);
  v33 = *(_QWORD *)(v13 + 1096);
  v34 = *(_QWORD *)(v13 + 1104);
  v35 = *(unsigned int *)(v13 + 1088);
  v36 = *(unsigned int *)(v13 + 1092);
  if ( IsConsoleConnection )
  {
    *(_DWORD *)(v13 + 1180) = v32;
    *(_QWORD *)(v13 + 1192) = v33;
    *(_QWORD *)(v13 + 1208) = v34;
    *(_DWORD *)(v13 + 1240) = v35;
    *(_DWORD *)(v13 + 1244) = v36;
  }
  else
  {
    *(_DWORD *)(v13 + 1176) = v32;
    *(_QWORD *)(v13 + 1184) = v33;
    *(_QWORD *)(v13 + 1200) = v34;
    *(_DWORD *)(v13 + 1248) = v35;
    *(_DWORD *)(v13 + 1252) = v36;
    if ( !(unsigned int)VerifyRemoteVidPnSourceIdsAreValid(v33, v34, v35, v36) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10060;
    }
  }
  v97 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
  if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
  {
    LODWORD(v97) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
      Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v97,
      3,
      (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
  }
  WdLogSingleEntry1(5LL, v5);
  result = (unsigned int)v5;
  WdLogGlobalForLineNumber = 10086;
  return result;
}
