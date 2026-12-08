/*
 * XREFs of DpiGdoDispatchInternalIoctl
 * Callers:
 *     DpiDispatchInternalIoctl
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmCanAddPresentPathToClientVidPn@@YAJQEAXIIPEAE@Z
 *     ?DmmGetCurrentIntegerVSyncFromClientVidPnSource@@YAJPEAXIPEAIPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DmmIsPresentPathInClientVidPnTopology@@YAJQEAXIIPEAE@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiFdoIsPostDevice
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetAllMonitorDevicesFromSessionView
 *     DxgkPowerOnOffMonitor
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkUseAdapterViewInCurrentSession
 *     memset
 */

__int64 __fastcall DpiGdoDispatchInternalIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 v4; // r14
  __int64 v5; // rbx
  _DWORD *UserBuffer; // r12
  NTSTATUS CurrentIntegerVSyncFromClientVidPnSource; // edi
  __int64 Length; // r9
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  __int64 v10; // r15
  __int64 v11; // r8
  bool v12; // zf
  int CurrentProcessSessionId; // r12d
  int v14; // eax
  int v15; // eax
  char *v16; // rsi
  int v17; // eax
  NTSTATUS AllMonitorDevicesFromSessionView; // eax
  char v19; // r13
  int v20; // edi
  unsigned int v21; // ecx
  unsigned int v22; // edi
  char *Pool2; // rax
  unsigned int v24; // edx
  unsigned int v25; // r13d
  __int64 v26; // r8
  __int64 *v27; // rdi
  char *v28; // r13
  char v29; // r12
  int v30; // esi
  _QWORD *v31; // rcx
  bool v32; // al
  unsigned int v33; // r8d
  int v34; // edx
  DXGADAPTER *v35; // rcx
  unsigned int v36; // edx
  DXGADAPTER *v37; // rcx
  int v38; // eax
  int v39; // eax
  PIRP v40; // rcx
  __int64 v42; // [rsp+20h] [rbp-48h]
  __int64 v43; // [rsp+28h] [rbp-40h]
  unsigned int v44; // [rsp+30h] [rbp-38h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v45; // [rsp+34h] [rbp-34h] BYREF
  size_t Size; // [rsp+38h] [rbp-30h]
  _DWORD *v47; // [rsp+40h] [rbp-28h]
  _QWORD v48[4]; // [rsp+48h] [rbp-20h] BYREF
  struct _DEVICE_OBJECT *v49; // [rsp+B0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+B8h] [rbp+50h]
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v51; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int8 v52; // [rsp+C8h] [rbp+60h] BYREF

  Irp = a2;
  v49 = (struct _DEVICE_OBJECT *)a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  UserBuffer = a2->UserBuffer;
  CurrentIntegerVSyncFromClientVidPnSource = STATUS_NOT_SUPPORTED;
  v47 = UserBuffer;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 64LL);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2301967 )
  {
    LODWORD(v49) = -1;
    LOBYTE(v48[0]) = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor(
      (CDisplayScenarioContextScope *)v48,
      (const struct _GUID *)&Parameters->ReadMode,
      0x46u,
      0);
    v39 = DxgkPowerOnOffMonitor(
            *(struct _DEVICE_OBJECT **)(v10 + 24),
            1u,
            (unsigned int *)&v49,
            Parameters,
            1,
            (GUID *)v48[1]);
    CurrentIntegerVSyncFromClientVidPnSource = v39;
    if ( v39 < 0 )
    {
      WdLogSingleEntry1(2LL, v39);
      WdLogGlobalForLineNumber = 1363;
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v48);
    goto LABEL_71;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2301979 )
  {
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2301983 )
    {
      *(_QWORD *)(v4 + 184) = *(_QWORD *)&Parameters->NamedPipeType;
      Parameters->InboundQuota = *(unsigned __int8 *)(v10 + 1156);
      Parameters->DefaultTimeout.QuadPart = *(_QWORD *)(v10 + 152);
      *(_DWORD *)&Parameters->TimeoutSpecified = 0;
      if ( !*(_DWORD *)(v4 + 156) && DpiFdoIsPostDevice(*(_QWORD *)(v4 + 32)) )
      {
        *(_DWORD *)&Parameters->TimeoutSpecified = 0x20000000;
      }
      CurrentIntegerVSyncFromClientVidPnSource = 0;
      v5 = 40LL;
      goto LABEL_71;
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2301995 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2302003 )
      {
        if ( (unsigned int)Length >= 0x20 && UserBuffer )
        {
          CurrentIntegerVSyncFromClientVidPnSource = 0;
          v5 = 32LL;
          *UserBuffer = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 24LL);
          UserBuffer[1] = *(_DWORD *)(v4 + 156);
          *((_QWORD *)UserBuffer + 1) = *(_QWORD *)(v10 + 4032);
          *((_QWORD *)UserBuffer + 2) = *(_QWORD *)(*(_QWORD *)(v10 + 4032) + 412LL);
          *((_QWORD *)UserBuffer + 3) = *(_QWORD *)(*(_QWORD *)(v10 + 4032) + 4876LL);
          goto LABEL_71;
        }
      }
      else
      {
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2302019 )
        {
          goto LABEL_71;
        }
        if ( (unsigned int)Length >= 8 && UserBuffer )
        {
          LODWORD(v49) = 0;
          v51 = D3DDDI_VSSLO_UNINITIALIZED;
          CurrentIntegerVSyncFromClientVidPnSource = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
          if ( CurrentIntegerVSyncFromClientVidPnSource >= 0 )
          {
            CurrentIntegerVSyncFromClientVidPnSource = DmmGetCurrentIntegerVSyncFromClientVidPnSource(
                                                         *(ADAPTER_DISPLAY ***)(v10 + 4032),
                                                         *(_DWORD *)(v4 + 156),
                                                         (unsigned int *)&v49,
                                                         &v51);
            DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v11);
            if ( CurrentIntegerVSyncFromClientVidPnSource < 0 )
            {
              WdLogSingleEntry1(3LL, *(unsigned int *)(v4 + 156));
              WdLogGlobalForLineNumber = 1409;
            }
            else
            {
              v12 = v51 == D3DDDI_VSSLO_PROGRESSIVE;
              *UserBuffer = (_DWORD)v49;
              *((_BYTE *)UserBuffer + 4) = v12;
            }
          }
          goto LABEL_71;
        }
      }
LABEL_13:
      CurrentIntegerVSyncFromClientVidPnSource = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_71;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 8 || !Parameters )
    {
      goto LABEL_13;
    }
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(
                                CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2301995,
                                a2,
                                CurrentStackLocation,
                                Length,
                                v42,
                                v43);
    if ( Parameters->NamedPipeType == 1 )
    {
      v14 = *(_DWORD *)(v4 + 192);
      if ( v14 != -1 && v14 != CurrentProcessSessionId )
      {
        WdLogSingleEntry1(3LL, -1073741637LL);
        WdLogGlobalForLineNumber = 976;
LABEL_29:
        Parameters->ReadMode = 0;
        goto LABEL_30;
      }
      if ( (int)DxgkUseAdapterViewInCurrentSession((struct _LUID *)(v10 + 2696), *(_DWORD *)(v4 + 156), 1) < 0 )
      {
        goto LABEL_29;
      }
      *(_DWORD *)(v4 + 192) = CurrentProcessSessionId;
    }
    else
    {
      v15 = DxgkUseAdapterViewInCurrentSession((struct _LUID *)(v10 + 2696), *(_DWORD *)(v4 + 156), 0);
      if ( *(_DWORD *)(v4 + 192) != CurrentProcessSessionId )
      {
        WdLogSingleEntry1(3LL, v15);
        WdLogGlobalForLineNumber = 1013;
        goto LABEL_29;
      }
      *(_DWORD *)(v4 + 192) = -1;
    }
    Parameters->ReadMode = 1;
LABEL_30:
    CurrentIntegerVSyncFromClientVidPnSource = 0;
    goto LABEL_71;
  }
  v44 = 0;
  LOBYTE(v51) = 0;
  v16 = 0LL;
  v17 = DxgkAcquireSessionModeChangeLock(0);
  CurrentIntegerVSyncFromClientVidPnSource = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 1043;
    goto LABEL_71;
  }
  AllMonitorDevicesFromSessionView = DxgkGetAllMonitorDevicesFromSessionView(
                                       (struct _LUID *)(v10 + 2696),
                                       *(_DWORD *)(v4 + 156),
                                       (bool *)&v51,
                                       &v44,
                                       0LL);
  CurrentIntegerVSyncFromClientVidPnSource = AllMonitorDevicesFromSessionView;
  if ( (int)(AllMonitorDevicesFromSessionView + 0x80000000) >= 0
    && AllMonitorDevicesFromSessionView != STATUS_BUFFER_OVERFLOW )
  {
    WdLogSingleEntry1(2LL, AllMonitorDevicesFromSessionView);
    WdLogGlobalForLineNumber = 1062;
LABEL_40:
    DxgkReleaseSessionModeChangeLock();
    goto LABEL_71;
  }
  v19 = v51;
  v20 = *(_DWORD *)(v10 + 3800);
  v21 = (_BYTE)v51 != D3DDDI_VSSLO_UNINITIALIZED ? v44 : 0;
  v12 = v21 + v20 == 0;
  v22 = v21 + v20;
  v44 = v22;
  if ( v12 )
  {
    goto LABEL_67;
  }
  v45 = D3DKMDT_VOT_HD15;
  v52 = 0;
  Size = 20 * (v22 + 1);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Size, 'trpD');
  v48[0] = Pool2;
  v16 = Pool2;
  if ( !Pool2 )
  {
    CurrentIntegerVSyncFromClientVidPnSource = STATUS_NO_MEMORY;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1122;
    goto LABEL_40;
  }
  memset(Pool2, 0, Size);
  if ( v19 )
  {
    v24 = *(_DWORD *)(v4 + 156);
    v44 = v22;
    CurrentIntegerVSyncFromClientVidPnSource = DxgkGetAllMonitorDevicesFromSessionView(
                                                 (struct _LUID *)(v10 + 2696),
                                                 v24,
                                                 (bool *)&v51,
                                                 &v44,
                                                 (__int64)v16);
    if ( CurrentIntegerVSyncFromClientVidPnSource < 0 )
    {
LABEL_46:
      ExFreePoolWithTag(v16, 0);
      goto LABEL_40;
    }
    v25 = v44;
  }
  else
  {
    v25 = 0;
  }
  KeEnterCriticalRegion();
  Size = v10 + 3440;
  ExAcquireResourceSharedLite((PERESOURCE)(v10 + 3440), 1u);
  CurrentIntegerVSyncFromClientVidPnSource = DpiAcquireCoreSyncAccessSafe(v49, 0);
  if ( CurrentIntegerVSyncFromClientVidPnSource < 0 )
  {
    ExReleaseResourceLite((PERESOURCE)Size);
    KeLeaveCriticalRegion();
    goto LABEL_46;
  }
  v27 = *(__int64 **)(v10 + 3784);
  v28 = &v16[20 * v25];
  if ( !*(_DWORD *)(v10 + 3800) )
  {
    goto LABEL_66;
  }
  v29 = v51;
  v30 = 0;
  while ( *v27 != *(_QWORD *)(v10 + 3784) )
  {
    if ( *((_DWORD *)v27 + 124) != 1 || *((_BYTE *)v27 + 510) != 1 )
    {
      goto LABEL_64;
    }
    v31 = *(_QWORD **)(v10 + 4032);
    v44 = *((_DWORD *)v27 + 126);
    DmmGetVideoOutputTechnology(v31, v44, &v45, 0LL);
    v32 = IsInternalVideoOutput(v45);
    v33 = v44;
    v28[16] = v32;
    v34 = *(_DWORD *)(v4 + 156);
    v35 = *(DXGADAPTER **)(v10 + 4032);
    v52 = 0;
    DmmIsPresentPathInClientVidPnTopology(v35, v34, v33, (bool *)&v52);
    if ( !v52 )
    {
      if ( !*((_BYTE *)v27 + 944) )
      {
        goto LABEL_64;
      }
      v36 = *(_DWORD *)(v4 + 156);
      v37 = *(DXGADAPTER **)(v10 + 4032);
      LOBYTE(v51) = 0;
      if ( (int)DmmCanAddPresentPathToClientVidPn(v37, v36, v44, (unsigned __int8 *)&v51) < 0 || !(_BYTE)v51 )
      {
        goto LABEL_64;
      }
      v38 = 0;
      goto LABEL_63;
    }
    if ( v29 )
    {
      v38 = 1;
LABEL_63:
      *(_DWORD *)v28 = v38 | 0x20000000;
      *((_DWORD *)v28 + 1) = v44;
      *((_QWORD *)v28 + 1) = *(_QWORD *)(v10 + 2696);
      v28 += 20;
    }
LABEL_64:
    v27 = (__int64 *)*v27;
    if ( (unsigned int)++v30 >= *(_DWORD *)(v10 + 3800) )
    {
      break;
    }
  }
  UserBuffer = v47;
  v16 = (char *)v48[0];
LABEL_66:
  DpiReleaseCoreSyncAccessSafe(v49, 0, v26);
  ExReleaseResourceLite((PERESOURCE)Size);
  KeLeaveCriticalRegion();
LABEL_67:
  DxgkReleaseSessionModeChangeLock();
  CurrentIntegerVSyncFromClientVidPnSource = 0;
  *(_QWORD *)UserBuffer = v16;
  v5 = 8LL;
LABEL_71:
  v40 = Irp;
  Irp->IoStatus.Status = CurrentIntegerVSyncFromClientVidPnSource;
  v40->IoStatus.Information = v5;
  IofCompleteRequest(v40, 1);
  return (unsigned int)CurrentIntegerVSyncFromClientVidPnSource;
}
