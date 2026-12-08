/*
 * XREFs of DpiPdoDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiPdoHandleOpmIoctls
 *     DpiPdoSetDevicePower
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline
 *     Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqqqq_EtwWriteTransfer
 *     McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer
 */

__int64 __fastcall DpiPdoDispatchInternalIoctl(__int64 a1, _IRP *a2)
{
  __int64 VideoOutputTechnology; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v6; // rsi
  _QWORD *UserBuffer; // r12
  unsigned int Length; // ecx
  unsigned int Options; // edx
  struct _DEVICE_OBJECT *v10; // r8
  unsigned int LowPart; // r13d
  LARGE_INTEGER *Parameters; // r14
  __int64 v13; // rax
  _QWORD *DeviceExtension; // rdi
  unsigned __int64 Information; // rdi
  PIRP v16; // rsi
  int v18; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r8
  DXGADAPTER *v27; // rbx
  __int64 v28; // rsi
  MONITOR_MGR *v29; // rdi
  __int64 v30; // r8
  unsigned int v31; // edx
  _QWORD *v32; // rcx
  int SourceConnectedToTargetInClientVidPn; // eax
  __int64 v34; // r8
  int CurrentWireFormatAndColorSpace; // eax
  DXGADAPTER *v36; // rbx
  __int64 v37; // rsi
  MONITOR_MGR *v38; // rdi
  bool v39; // zf
  __int64 v40; // rcx
  __int64 (__fastcall *v41)(__int64, _QWORD, __int64, __int64, PLARGE_INTEGER, ULONG, LONG, _DWORD, _QWORD *); // rax
  __int64 HighPart; // r9
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 (__fastcall *v45)(_QWORD, __int64, __int64, __int64, LARGE_INTEGER); // rax
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // rdx
  NTSTATUS v49; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  void *v53; // [rsp+28h] [rbp-D8h]
  void *v54; // [rsp+28h] [rbp-D8h]
  ULONG v55; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v56; // [rsp+30h] [rbp-D0h]
  LONG v57; // [rsp+30h] [rbp-D0h]
  __int64 v58; // [rsp+38h] [rbp-C8h]
  __int64 v59; // [rsp+40h] [rbp-C0h]
  unsigned int v60; // [rsp+88h] [rbp-78h]
  unsigned int v61; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v62; // [rsp+90h] [rbp-70h]
  unsigned __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v64; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v65[16]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v66[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGMONITOR *v67[3]; // [rsp+C8h] [rbp-38h] BYREF
  DXGMONITOR *v68[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v69; // [rsp+150h] [rbp+50h] BYREF
  PIRP Irp; // [rsp+158h] [rbp+58h]
  LARGE_INTEGER Interval; // [rsp+160h] [rbp+60h] BYREF
  ULONG pSessionId; // [rsp+168h] [rbp+68h] BYREF

  Irp = a2;
  pSessionId = 0;
  v63 = 0LL;
  LODWORD(VideoOutputTechnology) = -1073741637;
  IoGetRequestorSessionId(a2, &pSessionId);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(a1 + 64);
  UserBuffer = a2->UserBuffer;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v10 = *(struct _DEVICE_OBJECT **)(v6 + 32);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Parameters = (LARGE_INTEGER *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v13 = *(int *)(v6 + 496);
  DeviceExtension = v10->DeviceExtension;
  LODWORD(v69) = Length;
  v60 = Options;
  if ( (_DWORD)v13 != 1 )
  {
    WdLogSingleEntry3(2LL, -1073741637LL, v13, LowPart);
    WdLogGlobalForLineNumber = 1270;
    goto LABEL_3;
  }
  if ( LowPart <= 0x232493 )
  {
    switch ( LowPart )
    {
      case 0x232493u:
LABEL_17:
        v16 = Irp;
        v18 = DpiPdoHandleOpmIoctls(a1, Irp);
        Information = v16->IoStatus.Information;
        LODWORD(VideoOutputTechnology) = v18;
        goto LABEL_5;
      case 0x232407u:
        LODWORD(v69) = 0;
        if ( UserBuffer )
        {
          if ( Length >= 0x28 )
          {
            LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
            if ( (int)VideoOutputTechnology >= 0 )
            {
              *UserBuffer = DeviceExtension[504];
              UserBuffer[1] = DeviceExtension[337];
              *((_DWORD *)UserBuffer + 4) = *(_DWORD *)(v6 + 504);
              *((_DWORD *)UserBuffer + 6) = *(_DWORD *)(*(_QWORD *)(v6 + 936) + 68LL);
              *((_BYTE *)UserBuffer + 28) = *(_BYTE *)(*(_QWORD *)(v6 + 936) + 66LL);
              *((_DWORD *)UserBuffer + 8) = UserBuffer[4] & 0xFFFFFFFE | (*(_DWORD *)(DeviceExtension[5] + 28LL) >= 0x7006u);
              VideoOutputTechnology = (int)DmmGetVideoOutputTechnology(
                                             (_QWORD *)DeviceExtension[504],
                                             *(_DWORD *)(v6 + 504),
                                             (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v69,
                                             0LL);
              DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v26);
              if ( (int)VideoOutputTechnology >= 0 )
              {
                Information = 40LL;
                *((_DWORD *)UserBuffer + 5) = (_DWORD)v69;
                LODWORD(VideoOutputTechnology) = 0;
                goto LABEL_4;
              }
              WdLogSingleEntry1(2LL, VideoOutputTechnology);
              WdLogGlobalForLineNumber = 1340;
            }
          }
          else
          {
            LODWORD(VideoOutputTechnology) = -1073741789;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 1299;
          }
        }
        else
        {
          LODWORD(VideoOutputTechnology) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 1288;
        }
        goto LABEL_3;
      case 0x23242Fu:
        if ( Parameters )
        {
          if ( Options >= 4 )
          {
            KeEnterCriticalRegion();
            if ( *(_BYTE *)(v6 + 484) )
            {
              DpiCheckForOutstandingD3Requests(v6);
            }
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 168), 1u);
            LODWORD(VideoOutputTechnology) = DpiPdoSetDevicePower((PDEVICE_OBJECT)a1, Parameters->LowPart, 0);
            if ( *(_BYTE *)(v6 + 484) )
            {
              DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
            KeLeaveCriticalRegion();
          }
          else
          {
            LODWORD(VideoOutputTechnology) = -1073741789;
            WdLogSingleEntry1(2LL, -1073741789LL);
            WdLogGlobalForLineNumber = 1783;
          }
        }
        else
        {
          LODWORD(VideoOutputTechnology) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 1772;
        }
        goto LABEL_3;
    }
    if ( LowPart != 2303031 )
    {
      if ( LowPart == 2303043 )
      {
        if ( DeviceExtension[391] )
        {
          if ( Parameters )
          {
            if ( Options >= 0x10 )
            {
              if ( (unsigned int)(Parameters->HighPart - 1) > 0x3F )
              {
                LODWORD(VideoOutputTechnology) = -1073741811;
                WdLogSingleEntry1(2LL, -1073741811LL);
                WdLogGlobalForLineNumber = 1391;
              }
              else
              {
                LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
                if ( (int)VideoOutputTechnology >= 0 )
                {
                  DxgkAcquireAdapterOpmI2CSync(DeviceExtension[504]);
                  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 936) + 72LL), Executive, 0, 0, 0LL);
                  DxgkAcquireAdapterDdiSync(DeviceExtension[504], 1);
                  if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
                    && bTracingEnabled
                    && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    McTemplateK0pxqqqq_EtwWriteTransfer(
                      v23,
                      *((unsigned int *)DeviceExtension + 772),
                      *(unsigned int *)(v6 + 504),
                      *(_QWORD *)(v6 + 48),
                      DeviceExtension[337],
                      *(_DWORD *)(v6 + 504),
                      *((_DWORD *)DeviceExtension + 772),
                      2303047,
                      0);
                  }
                  VideoOutputTechnology = ((int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, LARGE_INTEGER))DeviceExtension[391])(
                                            *(_QWORD *)(v6 + 48),
                                            *(unsigned int *)(v6 + 504),
                                            Parameters->LowPart,
                                            (unsigned int)Parameters->HighPart,
                                            Parameters[1]);
                  if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
                    && bTracingEnabled
                    && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    LODWORD(v59) = VideoOutputTechnology;
                    LODWORD(v58) = 2303043;
                    LODWORD(v56) = *((_DWORD *)DeviceExtension + 772);
                    LODWORD(v53) = *(_DWORD *)(v6 + 504);
                    McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer(
                      v24,
                      Parameters[1].QuadPart,
                      (unsigned int)Parameters->HighPart,
                      *(_QWORD *)(v6 + 48),
                      DeviceExtension[337],
                      v53,
                      v56,
                      v58,
                      v59,
                      Parameters->HighPart,
                      0,
                      Parameters[1].QuadPart,
                      0LL,
                      Parameters[1].QuadPart,
                      0LL);
                  }
                  DxgkReleaseAdapterDdiSync((DXGADAPTER *)DeviceExtension[504]);
                  KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v6 + 936) + 72LL), 0);
                  DxgkReleaseAdapterOpmI2CSync(DeviceExtension[504]);
                  DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v25);
                  if ( (int)VideoOutputTechnology < 0 )
                  {
                    WdLogSingleEntry1(3LL, VideoOutputTechnology);
                    WdLogGlobalForLineNumber = 1446;
                  }
                }
              }
            }
            else
            {
              LODWORD(VideoOutputTechnology) = -1073741789;
              WdLogSingleEntry1(2LL, -1073741789LL);
              WdLogGlobalForLineNumber = 1379;
            }
          }
          else
          {
            LODWORD(VideoOutputTechnology) = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 1368;
          }
        }
        goto LABEL_3;
      }
      if ( LowPart != 2303047 )
      {
        if ( LowPart == 2303107 || LowPart == 2303111 || LowPart == 2303115 || LowPart == 2303119 )
        {
          goto LABEL_17;
        }
LABEL_83:
        LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
        if ( (int)VideoOutputTechnology < 0 )
        {
          goto LABEL_3;
        }
        v27 = (DXGADAPTER *)DeviceExtension[504];
        v28 = *(unsigned int *)(v6 + 504);
        Interval.LowPart = pSessionId;
        if ( v27 && (_DWORD)v28 != -1 )
        {
          if ( !DXGADAPTER::IsCoreResourceSharedOwner(v27) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2958;
          }
          if ( !*((_QWORD *)v27 + 396) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2959;
          }
          v29 = *(MONITOR_MGR **)(*((_QWORD *)v27 + 396) + 112LL);
          if ( v29 )
          {
            MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v65, 0LL);
            LODWORD(VideoOutputTechnology) = MONITOR_MGR::_GetMonitorInstance(
                                               v29,
                                               v28,
                                               1,
                                               (struct MONITOR_REF_ACCESSOR *)v65);
            if ( (int)VideoOutputTechnology >= 0 )
            {
              MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
                (MONITOR_REF_LOCK_ACCESSOR *)v67,
                (const struct MONITOR_REF_ACCESSOR *)v65);
              LODWORD(VideoOutputTechnology) = DXGMONITOR::_DispatchInternalIOCtrl(
                                                 (DxgMonitor::MonitorDescriptorState **)v67[0],
                                                 LowPart,
                                                 v60,
                                                 Parameters,
                                                 (unsigned int)v69,
                                                 (char *)UserBuffer,
                                                 &v63,
                                                 Interval.LowPart);
              MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v67);
              Information = v63;
            }
            else
            {
              WdLogSingleEntry2(7LL, v28, (__int64)v29);
              Information = 0LL;
              WdLogGlobalForLineNumber = 2987;
            }
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v65);
            if ( (_DWORD)VideoOutputTechnology == -1073741637 )
            {
              WdLogSingleEntry1(3LL, -1073741637LL);
              WdLogGlobalForLineNumber = 1939;
              goto LABEL_94;
            }
            if ( (int)VideoOutputTechnology >= 0
              || (_DWORD)VideoOutputTechnology == -1073741789
              || (_DWORD)VideoOutputTechnology == -2147483643 )
            {
              goto LABEL_94;
            }
LABEL_93:
            WdLogSingleEntry1(3LL, (int)VideoOutputTechnology);
            WdLogGlobalForLineNumber = 1947;
LABEL_94:
            DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v30);
            goto LABEL_4;
          }
          WdLogSingleEntry1(2LL, (__int64)v27);
          WdLogGlobalForLineNumber = 2969;
        }
        Information = 0LL;
        LODWORD(VideoOutputTechnology) = -1073741811;
        goto LABEL_93;
      }
      if ( DeviceExtension[392] )
      {
        if ( !Parameters )
        {
          LODWORD(VideoOutputTechnology) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 1469;
          goto LABEL_3;
        }
        if ( Options < 8 )
        {
          LODWORD(VideoOutputTechnology) = -1073741789;
          WdLogSingleEntry1(2LL, -1073741789LL);
          WdLogGlobalForLineNumber = 1480;
          goto LABEL_3;
        }
        if ( !UserBuffer )
        {
          LODWORD(VideoOutputTechnology) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 1491;
          goto LABEL_3;
        }
        if ( Length - 1 > 0x3F )
        {
          LODWORD(VideoOutputTechnology) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 1503;
          goto LABEL_3;
        }
        LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
        if ( (int)VideoOutputTechnology >= 0 )
        {
          DxgkAcquireAdapterOpmI2CSync(DeviceExtension[504]);
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 936) + 72LL), Executive, 0, 0, 0LL);
          DxgkAcquireAdapterDdiSync(DeviceExtension[504], 1);
          if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
            && bTracingEnabled
            && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0pxqqqq_EtwWriteTransfer(
              v19,
              *((unsigned int *)DeviceExtension + 772),
              *(unsigned int *)(v6 + 504),
              *(_QWORD *)(v6 + 48),
              DeviceExtension[337],
              *(_DWORD *)(v6 + 504),
              *((_DWORD *)DeviceExtension + 772),
              2303047,
              0);
          }
          v20 = (unsigned int)v69;
          VideoOutputTechnology = ((int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD *))DeviceExtension[392])(
                                    *(_QWORD *)(v6 + 48),
                                    *(unsigned int *)(v6 + 504),
                                    Parameters->LowPart,
                                    (unsigned int)Parameters->HighPart,
                                    (_DWORD)v69,
                                    UserBuffer);
          if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
            && bTracingEnabled
            && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(v59) = VideoOutputTechnology;
            LODWORD(v58) = 2303047;
            LODWORD(v56) = *((_DWORD *)DeviceExtension + 772);
            LODWORD(v54) = *(_DWORD *)(v6 + 504);
            McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer(
              v21,
              (unsigned int)v56,
              (unsigned int)v54,
              *(_QWORD *)(v6 + 48),
              DeviceExtension[337],
              v54,
              v56,
              v58,
              v59,
              0,
              v20,
              0LL,
              UserBuffer,
              0LL,
              UserBuffer);
          }
          DxgkReleaseAdapterDdiSync((DXGADAPTER *)DeviceExtension[504]);
          KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v6 + 936) + 72LL), 0);
          DxgkReleaseAdapterOpmI2CSync(DeviceExtension[504]);
          DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v22);
          if ( (int)VideoOutputTechnology < 0 )
          {
            WdLogSingleEntry1(3LL, VideoOutputTechnology);
            WdLogGlobalForLineNumber = 1559;
            goto LABEL_3;
          }
LABEL_37:
          Information = v20;
          goto LABEL_4;
        }
      }
    }
    goto LABEL_3;
  }
  if ( LowPart == 2303127 || LowPart == 2303131 || LowPart == 2303135 || LowPart == 2303139 )
  {
    goto LABEL_17;
  }
  if ( LowPart == 2303195 )
  {
    LODWORD(VideoOutputTechnology) = DpiBrightnessSetUncalibratedBrightness3Fallback(v10, *(unsigned int *)(v6 + 504));
    goto LABEL_3;
  }
  if ( LowPart != 2303199 )
  {
    if ( LowPart != 2303203 && LowPart != 2303207 && LowPart != 2303235 )
    {
      goto LABEL_83;
    }
    if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_3;
    }
    LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
    if ( (int)VideoOutputTechnology < 0 )
    {
      goto LABEL_3;
    }
    v31 = *(_DWORD *)(v6 + 504);
    v32 = (_QWORD *)DeviceExtension[504];
    v64.Value = 0;
    Interval.LowPart = 0;
    v61 = 0;
    SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v32, v31, &v61);
    LODWORD(VideoOutputTechnology) = SourceConnectedToTargetInClientVidPn;
    if ( SourceConnectedToTargetInClientVidPn < 0 )
    {
      WdLogSingleEntry1(2LL, SourceConnectedToTargetInClientVidPn);
      WdLogGlobalForLineNumber = 1859;
LABEL_108:
      DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v34);
      goto LABEL_3;
    }
    CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(
                                       (_QWORD *)DeviceExtension[504],
                                       v61,
                                       *(_DWORD *)(v6 + 504),
                                       &v64,
                                       (enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)&Interval);
    LODWORD(VideoOutputTechnology) = CurrentWireFormatAndColorSpace;
    if ( CurrentWireFormatAndColorSpace < 0 )
    {
      WdLogSingleEntry1(2LL, CurrentWireFormatAndColorSpace);
      WdLogGlobalForLineNumber = 1872;
      goto LABEL_108;
    }
    if ( Interval.LowPart != 12 && Interval.LowPart != 32 )
    {
      Information = 0LL;
      if ( LowPart == 2303203 )
      {
        *(_BYTE *)UserBuffer = 0;
        LODWORD(VideoOutputTechnology) = 0;
      }
      else
      {
        LODWORD(VideoOutputTechnology) = -1073741637;
      }
      goto LABEL_94;
    }
    v36 = (DXGADAPTER *)DeviceExtension[504];
    v37 = *(unsigned int *)(v6 + 504);
    v62 = pSessionId;
    if ( v36 && (_DWORD)v37 != -1 )
    {
      if ( !DXGADAPTER::IsCoreResourceSharedOwner(v36) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2958;
      }
      if ( !*((_QWORD *)v36 + 396) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2959;
      }
      v38 = *(MONITOR_MGR **)(*((_QWORD *)v36 + 396) + 112LL);
      if ( v38 )
      {
        MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v66, 0LL);
        LODWORD(VideoOutputTechnology) = MONITOR_MGR::_GetMonitorInstance(
                                           v38,
                                           v37,
                                           1,
                                           (struct MONITOR_REF_ACCESSOR *)v66);
        if ( (int)VideoOutputTechnology >= 0 )
        {
          MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
            (MONITOR_REF_LOCK_ACCESSOR *)v68,
            (const struct MONITOR_REF_ACCESSOR *)v66);
          LODWORD(VideoOutputTechnology) = DXGMONITOR::_DispatchInternalIOCtrl(
                                             (DxgMonitor::MonitorDescriptorState **)v68[0],
                                             LowPart,
                                             v60,
                                             Parameters,
                                             (unsigned int)v69,
                                             (char *)UserBuffer,
                                             &v63,
                                             v62);
          MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v68);
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v66);
          Information = v63;
          goto LABEL_94;
        }
        WdLogSingleEntry2(7LL, v37, (__int64)v38);
        WdLogGlobalForLineNumber = 2987;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v66);
        goto LABEL_125;
      }
      WdLogSingleEntry1(2LL, (__int64)v36);
      WdLogGlobalForLineNumber = 2969;
    }
    LODWORD(VideoOutputTechnology) = -1073741811;
LABEL_125:
    Information = 0LL;
    goto LABEL_94;
  }
  if ( (unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline()
    && *((_DWORD *)DeviceExtension + 772) == 2 )
  {
    v39 = DeviceExtension[393] == 0LL;
  }
  else
  {
    if ( !DeviceExtension[392] )
    {
      goto LABEL_3;
    }
    v39 = DeviceExtension[391] == 0LL;
  }
  if ( !v39 )
  {
    if ( !Parameters )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1592;
      goto LABEL_3;
    }
    if ( v60 < 0x20 )
    {
      LODWORD(VideoOutputTechnology) = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 1600;
      goto LABEL_3;
    }
    if ( !UserBuffer )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1608;
      goto LABEL_3;
    }
    v20 = (unsigned int)v69;
    if ( (unsigned int)((_DWORD)v69 - 1) > 0x3F )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1616;
      goto LABEL_3;
    }
    if ( (unsigned int)(Parameters->HighPart - 1) > 0x3F )
    {
      LODWORD(VideoOutputTechnology) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1624;
      goto LABEL_3;
    }
    LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
    if ( (int)VideoOutputTechnology >= 0 )
    {
      DxgkAcquireAdapterOpmI2CSync(DeviceExtension[504]);
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 936) + 72LL), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(DeviceExtension[504], 1);
      if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
        && bTracingEnabled
        && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0pxqqqq_EtwWriteTransfer(
          v40,
          *((unsigned int *)DeviceExtension + 772),
          *(unsigned int *)(v6 + 504),
          *(_QWORD *)(v6 + 48),
          DeviceExtension[337],
          *(_DWORD *)(v6 + 504),
          *((_DWORD *)DeviceExtension + 772),
          2303199,
          0);
      }
      if ( (unsigned int)Feature_I2CInterface_V2__private_IsEnabledDeviceUsageNoInline()
        && *((_DWORD *)DeviceExtension + 772) == 2 )
      {
        v41 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, PLARGE_INTEGER, ULONG, LONG, _DWORD, _QWORD *))DeviceExtension[393];
        HighPart = (unsigned int)Parameters->HighPart;
        v43 = Parameters->LowPart;
        v57 = Parameters[2].HighPart;
        v55 = Parameters[2].LowPart;
        Timeout = (PLARGE_INTEGER)Parameters[1].QuadPart;
        v44 = *(_QWORD *)(v6 + 48);
        v69 = (__int64 *)&Parameters[1];
        LODWORD(VideoOutputTechnology) = v41(
                                           v44,
                                           *(unsigned int *)(v6 + 504),
                                           v43,
                                           HighPart,
                                           Timeout,
                                           v55,
                                           v57,
                                           v20,
                                           UserBuffer);
      }
      else
      {
        v45 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, LARGE_INTEGER))DeviceExtension[391];
        v46 = (unsigned int)Parameters->HighPart;
        v47 = Parameters->LowPart;
        v48 = *(unsigned int *)(v6 + 504);
        v69 = (__int64 *)&Parameters[1];
        LODWORD(VideoOutputTechnology) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v45)(
                                           *(_QWORD *)(v6 + 48),
                                           v48,
                                           v47,
                                           v46,
                                           (LARGE_INTEGER)Parameters[1].QuadPart);
        if ( (int)VideoOutputTechnology >= 0 )
        {
          if ( (unsigned int)Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline() )
          {
            Interval = Parameters[3];
            v49 = KeDelayExecutionThread(0, 0, &Interval);
            LODWORD(VideoOutputTechnology) = v49;
            if ( v49 < 0 )
            {
              WdLogSingleEntry1(3LL, v49);
              WdLogGlobalForLineNumber = 1693;
              goto LABEL_3;
            }
          }
          LODWORD(VideoOutputTechnology) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD *))DeviceExtension[392])(
                                             *(_QWORD *)(v6 + 48),
                                             *(unsigned int *)(v6 + 504),
                                             Parameters[2].LowPart,
                                             (unsigned int)Parameters[2].HighPart,
                                             v20,
                                             UserBuffer);
          v69 = (__int64 *)&Parameters[1];
        }
      }
      if ( (unsigned int)Feature_I2CManifestPerfLogging__private_IsEnabledDeviceUsageNoInline()
        && bTracingEnabled
        && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v59) = VideoOutputTechnology;
        LODWORD(v58) = 2303199;
        LODWORD(v56) = *((_DWORD *)DeviceExtension + 772);
        LODWORD(v53) = *(_DWORD *)(v6 + 504);
        McTemplateK0pxqqqqqqbr6br7pp_EtwWriteTransfer(
          v50,
          *v69,
          (unsigned int)Parameters->HighPart,
          *(_QWORD *)(v6 + 48),
          DeviceExtension[337],
          v53,
          v56,
          v58,
          v59,
          Parameters->HighPart,
          v20,
          *v69,
          UserBuffer,
          *v69,
          UserBuffer);
      }
      DxgkReleaseAdapterDdiSync((DXGADAPTER *)DeviceExtension[504]);
      KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v6 + 936) + 72LL), 0);
      DxgkReleaseAdapterOpmI2CSync(DeviceExtension[504]);
      DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v51);
      if ( (int)VideoOutputTechnology < 0 )
      {
        WdLogSingleEntry1(3LL, (int)VideoOutputTechnology);
        WdLogGlobalForLineNumber = 1728;
        goto LABEL_3;
      }
      goto LABEL_37;
    }
  }
LABEL_3:
  Information = 0LL;
LABEL_4:
  v16 = Irp;
LABEL_5:
  v16->IoStatus.Status = VideoOutputTechnology;
  v16->IoStatus.Information = Information;
  IofCompleteRequest(v16, 1);
  return (unsigned int)VideoOutputTechnology;
}
