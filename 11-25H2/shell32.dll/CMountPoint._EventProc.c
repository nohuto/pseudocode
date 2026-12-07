/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?HardwareEvent_@FileExplorerTelemetry@@QEAAXIHPEBG@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z
 *     __security_check_cookie
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     McGenEventWrite_EventWriteTransfer
 *     SHELL32_CloseAutoplayPrompt
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_EventProc(char *lpThreadParameter, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rdi
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  FileExplorerTelemetry *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)lpThreadParameter,
      &Shell32_MountPoint_SHHardwareEvent_Start,
      a3,
      1u,
      &v21);
  }
  v4 = &pszStart;
  v5 = *((_DWORD *)lpThreadParameter + 1);
  if ( v5 <= 0x40 )
  {
    if ( v5 != 64 )
    {
      v6 = v5 - 1;
      if ( !v6 || (v7 = v6 - 1) == 0 )
      {
        v4 = (const unsigned __int16 *)(lpThreadParameter + 94);
        goto LABEL_12;
      }
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 4;
        if ( !v9 )
        {
          v4 = (const unsigned __int16 *)(lpThreadParameter + 532);
          goto LABEL_12;
        }
        v10 = v9 - 8;
        if ( v10 )
        {
          if ( v10 != 16 )
          {
            goto LABEL_12;
          }
          goto LABEL_11;
        }
      }
      goto LABEL_32;
    }
LABEL_11:
    v4 = (const unsigned __int16 *)(lpThreadParameter + 16);
    goto LABEL_12;
  }
  if ( v5 == 128 )
  {
    goto LABEL_11;
  }
  if ( v5 == 256 || v5 == 512 || v5 == 2048 || v5 == 4096 )
  {
LABEL_32:
    v4 = (const unsigned __int16 *)(lpThreadParameter + 12);
  }
LABEL_12:
  v11 = Global_WindowsStorage_Untyped_MountPoint(lpThreadParameter);
  if ( FileExplorerTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::HardwareEvent_(v14, *((_DWORD *)lpThreadParameter + 1), *(_DWORD *)(v11 + 1124), v4);
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1124) )
  {
    switch ( *((_DWORD *)lpThreadParameter + 1) )
    {
      case 1:
      case 2:
        CMountPoint::_VolumeAddedOrUpdated(
          *((_DWORD *)lpThreadParameter + 1) == 1,
          (struct tagVOLUMEINFO2 *)(lpThreadParameter + 12),
          v17);
        break;
      case 4:
        CMountPoint::_VolumeRemoved((const unsigned __int16 *)lpThreadParameter + 6, v15, v17);
        break;
      case 8:
        CMountPoint::_MountPointAdded(
          (WCHAR *)lpThreadParameter + 6,
          (const unsigned __int16 *)lpThreadParameter + 266,
          v17);
        break;
      case 0x10:
        CMountPoint::_MountPointRemoved((WCHAR *)lpThreadParameter + 6);
        break;
      case 0x100:
      case 0x200:
        CMountPoint::_VolumeMountingEvent((LPCWSTR)lpThreadParameter + 6, *((_DWORD *)lpThreadParameter + 1));
        CMountPoint::NotifyDeviceUpdateLocations();
        break;
      case 0x800:
        CMountPoint::_NotifyPreparingEject(v16);
        break;
      case 0x1000:
        CMountPoint::_NotifyBackgroundFormat(v16);
        break;
    }
  }
  if ( *((_DWORD *)lpThreadParameter + 1) == 32
    || *((_DWORD *)lpThreadParameter + 1) == 64
    || *((_DWORD *)lpThreadParameter + 1) == 128 )
  {
    if ( *((_DWORD *)lpThreadParameter + 1) != 32 )
    {
      if ( *((_DWORD *)lpThreadParameter + 1) != 128 )
      {
LABEL_47:
        CMountPoint::NotifyDeviceUpdateLocations();
        goto LABEL_48;
      }
      if ( IsSHELL32_SHIsVirtualDevicePresent() )
      {
        SHELL32_CloseAutoplayPrompt((LPCWSTR)lpThreadParameter + 8);
      }
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(lpThreadParameter + 12));
    goto LABEL_47;
  }
LABEL_48:
  VirtualFree(lpThreadParameter, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v18, &Shell32_MountPoint_SHHardwareEvent_Stop, v19, 1u, &v21);
  }
  return 0LL;
}
