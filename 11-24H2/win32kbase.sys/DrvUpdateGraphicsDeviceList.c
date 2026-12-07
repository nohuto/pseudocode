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
  __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  const wchar_t *v20; // r9
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // r14
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // r9d
  __int64 result; // rax
  NTSTATUS DeviceObjectPointer; // eax
  bool v32; // zf
  PDEVICE_OBJECT v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  NTSTATUS Status; // ebx
  _DEVICE_OBJECT *v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  PIRP v41; // r14
  __int64 v42; // rcx
  _DEVICE_OBJECT *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 UserSessionState; // rax
  __int64 v47; // rax
  _DEVICE_OBJECT *v48; // rbx
  __int64 v49; // r8
  unsigned __int16 *v50; // rax
  HANDLE RegistryHandleFromDeviceMap; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 DxgkWin32kInterface; // rax
  int v56; // eax
  unsigned int v57; // eax
  wchar_t *v58; // rcx
  int PruneFlag; // eax
  unsigned int v60; // edx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 SessionState; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  _FILE_OBJECT *v66; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  HANDLE v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  int v72; // eax
  unsigned int v73; // eax
  PVOID Environment; // [rsp+28h] [rbp-E0h]
  char v75; // [rsp+58h] [rbp-B0h]
  NTSTATUS updated; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v77; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+68h] [rbp-A0h]
  __int64 v79; // [rsp+70h] [rbp-98h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v81; // [rsp+80h] [rbp-88h] BYREF
  unsigned int Information; // [rsp+84h] [rbp-84h] BYREF
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp-78h] BYREF
  __int64 v85; // [rsp+98h] [rbp-70h] BYREF
  PVOID P; // [rsp+A0h] [rbp-68h] BYREF
  __int128 OutputBuffer; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v88; // [rsp+B8h] [rbp-50h]
  __int64 v89; // [rsp+C8h] [rbp-40h]
  __int128 v90; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v91; // [rsp+E0h] [rbp-28h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-18h] BYREF
  _KEVENT Event; // [rsp+100h] [rbp-8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+118h] [rbp+10h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+128h] [rbp+20h] BYREF
  __int64 v96; // [rsp+160h] [rbp+58h]
  int v97; // [rsp+168h] [rbp+60h]
  __int64 v98; // [rsp+170h] [rbp+68h]
  __int128 v99; // [rsp+178h] [rbp+70h]
  __int128 v100; // [rsp+188h] [rbp+80h]
  wchar_t Str1[56]; // [rsp+198h] [rbp+90h] BYREF

  v3 = (int)a1;
  LODWORD(v79) = 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  IsConsoleConnection = UserIsConsoleConnection(a1, a2, a3);
  P = 0LL;
  v89 = 0LL;
  v5 = 1;
  updated = 0;
  v6 = 0LL;
  DeviceRegKey = 0LL;
  OutputBuffer = 0LL;
  Information = 0;
  v88 = 0LL;
  v78 = v3;
  v7 = v3;
  WdLogSingleEntry2(4LL, v3, IsConsoleConnection);
  v8 = 0;
  WdLogGlobalForLineNumber = 9309;
  v75 = 0;
  v10 = *(_QWORD *)(W32GetSessionState(v9) + 88);
  if ( IsConsoleConnection )
  {
    v11 = *(_DWORD *)(v10 + 1244);
    v12 = *(unsigned int *)(v10 + 1240);
    v13 = *(_QWORD *)(v10 + 1208);
    v14 = *(_QWORD *)(v10 + 1192);
    v15 = *(_DWORD *)(v10 + 1180);
  }
  else
  {
    v11 = *(_DWORD *)(v10 + 1252);
    v12 = *(unsigned int *)(v10 + 1248);
    v13 = *(_QWORD *)(v10 + 1200);
    v14 = *(_QWORD *)(v10 + 1184);
    v15 = *(_DWORD *)(v10 + 1176);
  }
  *(_DWORD *)(v10 + 1084) = v15;
  *(_QWORD *)(v10 + 1096) = v14;
  *(_QWORD *)(v10 + 1104) = v13;
  *(_DWORD *)(v10 + 1088) = v12;
  *(_DWORD *)(v10 + 1092) = v11;
  if ( IsConsoleConnection )
  {
    LODWORD(v85) = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v79;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultData = &v85;
    v96 = 0LL;
    QueryTable.DefaultLength = 4;
    v97 = 0;
    v98 = 0LL;
    v99 = 0LL;
    v100 = 0LL;
    RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( (unsigned int)UserIsWddmConnectedSession(v12, v13, v14) )
  {
    v81 = 0;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v53);
    v56 = (*(__int64 (__fastcall **)(unsigned int *, __int64 *))(DxgkWin32kInterface + 768))(&v81, &v79);
    updated = v56;
    if ( v56 < 0 )
    {
      WdLogSingleEntry1(2LL, v56);
      LODWORD(v79) = *(_DWORD *)(v10 + 1084);
      WdLogGlobalForLineNumber = 9371;
    }
    v57 = *(_DWORD *)(v10 + 1084);
    v17 = v81;
    if ( v81 > v57 )
    {
      *(_DWORD *)(v10 + 1084) = v81;
      v57 = v17;
    }
    if ( (unsigned int)v79 >= v57 + 16 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v16);
    }
    goto LABEL_5;
  }
  if ( !UserIsDisconnectConnection(v53, v52, v54) )
  {
    LODWORD(v79) = *(_DWORD *)(v10 + 2856) - 1;
  }
  if ( *(_DWORD *)(v10 + 2920) )
  {
    updated = DrvUpdateRemoteAdapterInfo(0LL);
    if ( updated < 0 )
    {
      return 0LL;
    }
  }
LABEL_5:
  while ( !UserIsDisconnectConnection(v17, v16, v18) && *(_DWORD *)(v10 + 1084) <= (unsigned int)v79 )
  {
    if ( !v7 )
    {
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 9430;
      return 0LL;
    }
    if ( (unsigned int)UserIsWddmConnectedSession(v17, v16, v19) )
    {
      if ( IsConsoleConnection )
      {
        v21 = StringCchPrintfW(Str1, 50LL, L"\\Device\\Video%d", *(unsigned int *)(v10 + 1084));
        goto LABEL_11;
      }
      v20 = L"RemoteVideo";
    }
    else
    {
      v20 = *(const wchar_t **)(v10 + 2912);
    }
    LODWORD(Environment) = *(_DWORD *)(v10 + 1084);
    v21 = StringCchPrintfW(Str1, 50LL, L"\\Device\\%s%d", v20, Environment);
LABEL_11:
    if ( v21 < 0 )
    {
      return 0LL;
    }
    v22 = *(_QWORD *)(v10 + 1096);
    if ( IsConsoleConnection )
    {
      v23 = *(_QWORD *)(v10 + 1208);
    }
    else
    {
      v23 = *(_QWORD *)(v10 + 1200);
    }
    while ( v22 )
    {
      if ( !wcsncmp(Str1, (const wchar_t *)v22, 0x40uLL) )
      {
        goto LABEL_41;
      }
      if ( v22 == v23 )
      {
        break;
      }
      v22 = *(_QWORD *)(v22 + 128);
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
      if ( *(_DWORD *)(W32GetUserSessionState(v17, v16) + 56280) || *(_DWORD *)(v10 + 2856) != 1 )
      {
        DeviceObjectPointer = updated;
LABEL_79:
        WdLogSingleEntry1(5LL, DeviceObjectPointer);
        WdLogGlobalForLineNumber = 9592;
LABEL_41:
        ++*(_DWORD *)(v10 + 1084);
LABEL_42:
        v8 = v75;
LABEL_43:
        v7 = v78;
        continue;
      }
      v66 = *(_FILE_OBJECT **)(v10 + 2864);
      FileObject = v66;
      if ( !v66 || (DeviceObject = IoGetRelatedDeviceObject(v66), !FileObject) || !DeviceObject )
      {
        v8 = v75;
        updated = STATUS_OBJECT_NAME_NOT_FOUND;
        goto LABEL_106;
      }
      updated = 0;
      FileObject = 0LL;
    }
    v32 = v6 == 0;
    if ( !v6 )
    {
      v6 = PALLOCMEM(0x130uLL, 1986291527LL, v18);
      v32 = v6 == 0;
    }
    v8 = v75;
    v7 = v78;
    if ( !v32 )
    {
      v33 = DeviceObject;
      *(_QWORD *)(v6 + 136) = DeviceObject;
      v35 = *(unsigned __int16 *)(W32GetUserSessionState(v33, v16) + 56328);
      *(_WORD *)(v6 + 216) = v35;
      *(_QWORD *)(v6 + 264) = 0LL;
      if ( !IsConsoleConnection )
      {
        *(_DWORD *)(v6 + 160) |= 0x4000000u;
      }
      *(_QWORD *)(v6 + 224) = FileObject;
      if ( !IsConsoleConnection && !*(_DWORD *)(W32GetUserSessionState(v35, v34) + 56280)
        || (*(_DWORD *)(v6 + 252) = 0, !IsConsoleConnection) )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v35, v34) + 56280) )
        {
          *(_QWORD *)(v6 + 240) = 0xFFFFFFFFLL;
          *(_QWORD *)(v6 + 232) = 0LL;
          *(_DWORD *)(v6 + 248) = *(_DWORD *)(v10 + 1084);
          goto LABEL_67;
        }
      }
      v89 = 0LL;
      *(_QWORD *)&OutputBuffer = v6;
      *((_QWORD *)&OutputBuffer + 1) = VideoPortCallout;
      Status = STATUS_NOT_IMPLEMENTED;
      v88 = 0LL;
      v37 = *(_DEVICE_OBJECT **)(v6 + 136);
      IoStatusBlock = 0LL;
      memset(&Event, 0, sizeof(Event));
      if ( v37 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v41 = IoBuildDeviceIoControlRequest(
                0x23201Fu,
                v37,
                &OutputBuffer,
                0x28u,
                &OutputBuffer,
                0x28u,
                1u,
                &Event,
                &IoStatusBlock);
        if ( v41 )
        {
          if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v39, v38, v40) )
          {
            CurrentStackLocation = v41->Tail.Overlay.CurrentStackLocation;
            CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(W32GetSessionState(v42) + 88) + 2864LL);
          }
          Status = IofCallDriver(v37, v41);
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
          if ( (_DWORD)v88 )
          {
            *(_DWORD *)(v6 + 160) |= 0x40000000u;
          }
          if ( (v89 & 0xC0000001) != 0 )
          {
            updated = STATUS_NOT_SUPPORTED;
            WdLogSingleEntry2(5LL, (unsigned int)v89, -1073741637LL);
            WdLogGlobalForLineNumber = 9673;
            goto LABEL_40;
          }
          if ( (v89 & 0x20000000) != 0 )
          {
            *(_DWORD *)(v6 + 160) |= 0x100000u;
          }
          v43 = *(_DEVICE_OBJECT **)(v6 + 136);
          *(_QWORD *)(v6 + 144) = *((_QWORD *)&v88 + 1);
          *(_DWORD *)(v6 + 248) = 0;
          v90 = 0LL;
          v91 = 0LL;
          updated = GreDeviceIoControlImpl(v43, 0x232033u, 0LL, 0, &v90, 0x20u, &Information, 1u, 1);
          if ( updated >= 0 )
          {
            if ( (_DWORD)v90 != 2 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 9720;
            }
            UserSessionState = W32GetUserSessionState(v45, v44);
            if ( *(_QWORD *)(UserSessionState + 56272) == *((_QWORD *)&v91 + 1) )
            {
              v47 = *((_QWORD *)&v90 + 1);
              if ( *((_QWORD *)&v90 + 1) )
              {
                *(_DWORD *)(v6 + 160) |= 0x800000u;
                *(_QWORD *)(v6 + 232) = v47;
                *(_DWORD *)(v6 + 248) = DWORD1(v90);
                *(_QWORD *)(v6 + 240) = v91;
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
            v48 = (_DEVICE_OBJECT *)*((_QWORD *)P + 1);
            ExFreePoolWithTag(P, 0);
            updated = IoOpenDeviceRegistryKey(v48, 2u, 0x2000000u, &DeviceRegKey);
            if ( updated >= 0 )
            {
              DrvGetDeviceConfigurationInformation((PVOID)v6, (WCHAR *)DeviceRegKey, 1);
              ZwClose(DeviceRegKey);
            }
            ObfDereferenceObject(v48);
          }
          swprintf_s((wchar_t *)v6, 0x20uLL, Str1);
          ++*(_DWORD *)(v10 + 1084);
          if ( updated >= 0
            || (v68 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v6, 0, 0LL, 0LL, 0, &updated),
                DeviceRegKey = v68,
                updated >= 0)
            && (DrvGetDeviceConfigurationInformation((PVOID)v6, (WCHAR *)v68, 0), ZwClose(DeviceRegKey), updated >= 0) )
          {
            if ( !*(_QWORD *)(v6 + 208) )
            {
              v50 = (unsigned __int16 *)PALLOCNOZ(0x20uLL, 1936876615LL, v49);
              *(_QWORD *)(v6 + 208) = v50;
              if ( v50 )
              {
                RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap(
                                                (unsigned __int16 *)v6,
                                                0,
                                                0LL,
                                                v50,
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
          v58 = (wchar_t *)(v6 + 64);
          if ( (*(_DWORD *)(v6 + 160) & 8) != 0 )
          {
            ++*(_DWORD *)(v10 + 1092);
            swprintf_s(v58, 0x20uLL, L"\\\\.\\DISPLAYV%d");
          }
          else
          {
            ++*(_DWORD *)(v10 + 1088);
            swprintf_s(v58, 0x20uLL, L"\\\\.\\DISPLAY%d");
          }
          PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v6);
          v60 = *(_DWORD *)(v6 + 160) & 0xFFF7FFFF;
          if ( !PruneFlag )
          {
            v60 = *(_DWORD *)(v6 + 160) | 0x80000;
          }
          *(_DWORD *)(v6 + 160) = v60;
          if ( (unsigned int)bSetDeviceSessionUsage(v6, 1) )
          {
            if ( !IsConsoleConnection )
            {
              goto LABEL_108;
            }
          }
          else
          {
            if ( IsConsoleConnection || *(_DWORD *)(W32GetUserSessionState(v17, v16) + 56280) )
            {
              DrvCleanupOneGraphicsDevice(v6);
              v6 = 0LL;
              goto LABEL_42;
            }
LABEL_108:
            if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16) + 56280) )
            {
              v69 = *(_QWORD *)(W32GetSessionState(v65) + 88);
              *(_QWORD *)(v6 + 272) = 0LL;
              v70 = *(_DWORD *)(v69 + 2920) ? *(_QWORD *)(v69 + 2924) : 0LL;
              *(_QWORD *)(v6 + 288) = v70;
              *(_QWORD *)(v6 + 296) = 0LL;
              LOBYTE(v77) = 0;
              v71 = DxDdGetDxgkWin32kInterface(0LL);
              if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, __int64 *))(v71 + 392))(
                     v6 + 272,
                     v6 + 288,
                     v6 + 296,
                     v6 + 280,
                     &v77) >= 0 )
              {
                v72 = *(_DWORD *)(v6 + 164);
                if ( (_BYTE)v77 )
                {
                  v73 = v72 | 4;
                }
                else
                {
                  v73 = v72 & 0xFFFFFFFB;
                }
                *(_DWORD *)(v6 + 164) = v73;
                DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)v6);
              }
            }
            if ( !*(_DWORD *)(W32GetUserSessionState(v65, v64) + 56280) && updated < 0 )
            {
              DrvCleanupOneGraphicsDevice(v6);
              --*(_DWORD *)(v10 + 1088);
              v5 = 0;
              v8 = v75;
LABEL_103:
              v6 = 0LL;
              goto LABEL_43;
            }
          }
          v61 = v10 + 1104;
          if ( *(_QWORD *)(v10 + 1096) )
          {
            *(_QWORD *)(*(_QWORD *)v61 + 128LL) = v6;
            v61 = v10 + 1104;
          }
          else
          {
            *(_QWORD *)(v10 + 1096) = v6;
          }
          *(_QWORD *)v61 = v6;
          if ( (*(_DWORD *)(v6 + 160) & 0x800000) != 0 )
          {
            DrvAddAdapterLuid(*(struct _LUID *)(v6 + 240));
          }
          v8 = 1;
          v75 = 1;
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
    if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16) + 56280) )
    {
      SessionState = W32GetSessionState(v62);
      DrvUpdateRemoteDriverFlags((struct tagREMOTE_CONTEXT *)(*(_QWORD *)(SessionState + 88) + 2856LL));
    }
  }
  if ( (unsigned int)DrvSetDisconnectedGraphicsDevice(IsConsoleConnection) )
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
    DrvSortGraphicsDeviceList(v24);
  }
  v25 = *(_DWORD *)(v10 + 1084);
  v26 = *(_QWORD *)(v10 + 1096);
  v27 = *(_QWORD *)(v10 + 1104);
  v28 = *(_DWORD *)(v10 + 1088);
  v29 = *(_DWORD *)(v10 + 1092);
  if ( IsConsoleConnection )
  {
    *(_DWORD *)(v10 + 1180) = v25;
    *(_QWORD *)(v10 + 1192) = v26;
    *(_QWORD *)(v10 + 1208) = v27;
    *(_DWORD *)(v10 + 1240) = v28;
    *(_DWORD *)(v10 + 1244) = v29;
  }
  else
  {
    *(_DWORD *)(v10 + 1176) = v25;
    *(_QWORD *)(v10 + 1184) = v26;
    *(_QWORD *)(v10 + 1200) = v27;
    *(_DWORD *)(v10 + 1248) = v28;
    *(_DWORD *)(v10 + 1252) = v29;
    if ( !(unsigned int)VerifyRemoteVidPnSourceIdsAreValid(v26) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10060;
    }
  }
  v78 = (unsigned int)Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState;
  if ( (Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState & 0x10) == 0 )
  {
    LODWORD(v78) = Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor,
      Feature_RestrictXpdm_Block3rdPartyDrivers__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v78,
      3,
      (__int64)&Feature_RestrictXpdm_Block3rdPartyDrivers__private_descriptor);
  }
  WdLogSingleEntry1(5LL, v5);
  result = (unsigned int)v5;
  WdLogGlobalForLineNumber = 10086;
  return result;
}
