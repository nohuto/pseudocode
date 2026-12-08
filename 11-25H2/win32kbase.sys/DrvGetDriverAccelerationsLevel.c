/*
 * XREFs of ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     __security_check_cookie
 *     memset
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvGetDriverAccelerationsLevel(struct tagGRAPHICS_DEVICE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // esi
  unsigned int v7; // edi
  int v8; // eax
  HANDLE RegistryHandleFromDeviceMap; // rbx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  ULONG Length; // [rsp+30h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-51h] BYREF
  _DWORD KeyValueInformation[20]; // [rsp+50h] [rbp-39h] BYREF
  WCHAR SourceString[20]; // [rsp+A0h] [rbp+17h] BYREF

  memset(KeyValueInformation, 0, 0x48uLL);
  v6 = -1;
  v7 = 0;
  Length = 66;
  DestinationString = 0LL;
  wcscpy(SourceString, L"Acceleration.Level");
  if ( a1 != (struct tagGRAPHICS_DEVICE *)-4LL )
  {
    v8 = *((_DWORD *)a1 + 40);
    if ( (v8 & 0x800000) == 0 )
    {
      if ( (v8 & 0x4000000) == 0
        || (v11 = *(_QWORD *)(W32GetSessionState(v3, v2, v4, v5) + 88),
            !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v13, v12, v14))
        || !*(_QWORD *)(v11 + 2936)
        || (v16 = *(_QWORD *)(W32GetUserGdiSessionState(v15) + 40), PsGetCurrentProcess(v18, v17, v19, v20) == v16)
        || UserIsCurrentProcessDwm(v22, v21, v23) )
      {
        RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)a1, 0, 0LL, 0LL, 0, 0LL);
        if ( RegistryHandleFromDeviceMap )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          if ( ZwQueryValueKey(
                 RegistryHandleFromDeviceMap,
                 &DestinationString,
                 KeyValueFullInformation,
                 KeyValueInformation,
                 Length,
                 &Length) >= 0 )
          {
            v6 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
          }
          ZwClose(RegistryHandleFromDeviceMap);
          if ( v6 != -1 )
          {
            if ( v6 > 5 )
            {
              return 5;
            }
            return v6;
          }
        }
      }
    }
  }
  return v7;
}
