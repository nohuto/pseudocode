/*
 * XREFs of ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     __security_check_cookie
 *     DrvCleanupOneGraphicsDevice
 *     PALLOCMEM
 *     PALLOCNOZ
 */

__int64 __fastcall DrvSetDisconnectedGraphicsDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r15d
  unsigned int v5; // r14d
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rbx
  WCHAR v9; // ax
  WCHAR *RegistryHandleFromDeviceMap; // rax
  __int64 v11; // r8
  WCHAR *v12; // rsi
  unsigned __int16 *v14; // rax
  HANDLE v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  NTSTATUS v19; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  WCHAR ValueName[16]; // [rsp+48h] [rbp-28h] BYREF

  v4 = a1;
  v19 = 0;
  v5 = 0;
  wcscpy(ValueName, L"\\Device\\Disc");
  v6 = *(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( v4 )
  {
    if ( !v6[154] )
    {
      goto LABEL_3;
    }
    return 1LL;
  }
  if ( v6[152] )
  {
    return 1LL;
  }
LABEL_3:
  v8 = PALLOCMEM(0x130uLL, 1986291527LL, v7);
  if ( v8 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(
      &DestinationString,
      L"\\REGISTRY\\Machine\\System\\CurrentControlSet\\Services\\TSDDD\\Device0");
    RtlWriteRegistryValue(4u, L"VIDEO", ValueName, 1u, DestinationString.Buffer, DestinationString.Length + 2);
    *(_OWORD *)v8 = *(_OWORD *)ValueName;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)&ValueName[8];
    v9 = ValueName[12];
    *(_DWORD *)(v8 + 160) |= 0x2000000u;
    *(_WORD *)(v8 + 216) = -1;
    *(_WORD *)(v8 + 24) = v9;
    RegistryHandleFromDeviceMap = (WCHAR *)DrvGetRegistryHandleFromDeviceMap(
                                             (unsigned __int16 *)v8,
                                             0,
                                             0LL,
                                             0LL,
                                             0,
                                             &v19);
    v12 = RegistryHandleFromDeviceMap;
    if ( v19 < 0 )
    {
      goto LABEL_8;
    }
    if ( RegistryHandleFromDeviceMap )
    {
      DrvGetDeviceConfigurationInformation((PVOID)v8, RegistryHandleFromDeviceMap, 0);
      ZwClose(v12);
      v5 = 1;
    }
    if ( v19 < 0 )
    {
      goto LABEL_8;
    }
    if ( !*(_QWORD *)(v8 + 208) )
    {
      v14 = (unsigned __int16 *)PALLOCNOZ(0x20uLL, 1936876615LL, v11);
      *(_QWORD *)(v8 + 208) = v14;
      if ( v14 )
      {
        v15 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v8, 0, 0LL, v14, 0x10u, &v19);
        if ( v15 )
        {
          ZwClose(v15);
        }
      }
      else
      {
        v19 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    if ( v19 < 0 )
    {
LABEL_8:
      DrvCleanupOneGraphicsDevice(v8);
      return 0LL;
    }
    swprintf_s((wchar_t *)(v8 + 64), 0x20uLL, L"WinDisc");
    *(_QWORD *)(v8 + 136) = 0LL;
    if ( v6[137] )
    {
      *(_QWORD *)(v6[138] + 128LL) = v8;
    }
    else
    {
      v6[137] = v8;
    }
    v6[138] = v8;
    if ( v4 )
    {
      v6[154] = v8;
    }
    else
    {
      v6[152] = v8;
    }
    if ( (*(_DWORD *)(v8 + 160) & 0x800000) != 0 )
    {
      DrvAddAdapterLuid(*(struct _LUID *)(v8 + 240), v16, v17, v18);
    }
  }
  return v5;
}
