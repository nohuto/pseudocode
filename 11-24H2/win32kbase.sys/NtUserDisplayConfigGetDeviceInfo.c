/*
 * XREFs of NtUserDisplayConfigGetDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _DeviceInfoTranslateStatusDefault
 *     DrvCreateLiveDumpWithWdLogs
 *     DrvSampleDisplayState
 *     GreDeleteFastMutex
 *     memmove
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserDisplayConfigGetDeviceInfo(char *Destination)
{
  unsigned int *v2; // r14
  void *v3; // r12
  int DeviceInfoInternal; // edi
  unsigned int *v5; // rdx
  unsigned int v6; // ebx
  _DWORD *v7; // rax
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int GetterTypeSize; // eax
  volatile void *v17; // rbx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v19; // rax
  int IsWddmConnectedSession; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  BOOL v25; // r13d
  unsigned int v26; // eax
  __int64 UserSessionState; // rax
  int v28; // [rsp+30h] [rbp-D8h]
  _DWORD v29[3]; // [rsp+34h] [rbp-D4h] BYREF
  int v30; // [rsp+50h] [rbp-B8h] BYREF
  int v31[5]; // [rsp+54h] [rbp-B4h] BYREF
  int v32[4]; // [rsp+68h] [rbp-A0h] BYREF
  volatile void *Address; // [rsp+78h] [rbp-90h]
  __int128 v34; // [rsp+80h] [rbp-88h] BYREF
  __int64 v35; // [rsp+90h] [rbp-78h]
  int v36; // [rsp+98h] [rbp-70h]
  unsigned int *v37; // [rsp+B0h] [rbp-58h]
  char v38; // [rsp+118h] [rbp+10h] BYREF
  int v39; // [rsp+120h] [rbp+18h]
  int Source; // [rsp+128h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  Address = 0LL;
  v28 = 0;
  memset(v29, 0, sizeof(v29));
  DeviceInfoInternal = 0;
  v39 = 0;
  if ( !*(_DWORD *)(W32GetUserGdiSessionState() + 32) )
  {
    DeviceInfoInternal = -1073741823;
LABEL_51:
    v39 = DeviceInfoInternal;
LABEL_52:
    if ( v29[0] )
    {
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0;
      DrvSampleDisplayState((__int64)&v34);
      v25 = *(_QWORD *)&v29[1] == __PAIR64__(v34, DWORD2(v34));
      if ( *(_QWORD *)&v29[1] != __PAIR64__(v34, DWORD2(v34)) )
      {
        v32[0] = 0;
        RtlCopyToUser(Destination + 2024, v32, 4uLL);
        WdLogSingleEntry5(2LL, v29[2], v29[1], (unsigned int)v34, DWORD2(v34), v28);
        WdLogGlobalForLineNumber = 2405;
        WdLogSingleEntry2(2LL, DeviceInfoInternal, v28);
        WdLogGlobalForLineNumber = 2410;
      }
      UserSessionState = W32GetUserSessionState(v23, v22, v24);
      if ( *(_DWORD *)(UserSessionState + 44512) )
      {
        WdLogSingleEntry2(2LL, DeviceInfoInternal, v28);
        WdLogGlobalForLineNumber = 2440;
      }
      else if ( v25 )
      {
        *(_DWORD *)(UserSessionState + 44512) = 1;
        DrvCreateLiveDumpWithWdLogs(DeviceInfoInternal, v28);
      }
      else
      {
        WdLogSingleEntry2(2LL, DeviceInfoInternal, v28);
        WdLogGlobalForLineNumber = 2432;
      }
    }
    goto LABEL_36;
  }
  v5 = (unsigned int *)(Destination + 4);
  if ( (unsigned __int64)(Destination + 4) >= MmUserProbeAddress )
  {
    v5 = (unsigned int *)MmUserProbeAddress;
  }
  v6 = *v5;
  if ( *v5 < 0x14 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v2 = (unsigned int *)Win32AllocPoolWithQuotaZInitImpl(MmUserProbeAddress, v6, 1665430357LL);
  v37 = v2;
  if ( !v2 )
  {
    v7 = Destination;
    if ( (unsigned __int64)Destination >= MmUserProbeAddress )
    {
      v7 = (_DWORD *)MmUserProbeAddress;
    }
    if ( *v7 == -21 && v6 == 2056 )
    {
      Source = 0;
      RtlCopyToUser(Destination + 2016, &Source, 4uLL);
      v30 = 0;
      RtlCopyToUser(Destination + 2020, &v30, 4uLL);
      v31[0] = 1144084230;
      RtlCopyToUser(Destination + 2024, v31, 4uLL);
    }
    WdLogSingleEntry2(2LL, v6, 1144084230LL);
    WdLogGlobalForLineNumber = 2228;
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)Destination) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyVolatileMemory(v2, Destination, v6);
  v2[1] = v6;
  v9 = *v2;
  if ( (_DWORD)v9 == -21 )
  {
    if ( v6 == 2056 )
    {
      v29[2] = v2[504];
      v29[1] = v2[505];
      v2[504] = 0;
      v2[505] = 0;
      v29[0] = 1;
      goto LABEL_18;
    }
    goto LABEL_58;
  }
  if ( (_DWORD)v9 != -15 )
  {
    goto LABEL_18;
  }
  if ( v6 != 32 )
  {
LABEL_58:
    DeviceInfoInternal = -1073741811;
    goto LABEL_51;
  }
  v26 = v2[5];
  if ( !v26 )
  {
    goto LABEL_18;
  }
  v3 = (void *)Win32AllocPoolWithQuotaZInitImpl(v9, v26, 1665430357LL);
  if ( !v3 )
  {
    DeviceInfoInternal = -1073741801;
    goto LABEL_51;
  }
  Address = (volatile void *)*((_QWORD *)v2 + 3);
  *((_QWORD *)v2 + 3) = v3;
  v9 = *v37;
LABEL_18:
  LOBYTE(v10) = DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)v9, v8);
  MaybeEnterLeaveCritSharedOnly::MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&v38, v10, v11);
  if ( !DispConfigTypes::AllowInAnySession((DispConfigTypes *)*v2, v12) )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState() + 36) )
    {
      DeviceInfoInternal = -1073741823;
      v39 = -1073741823;
      goto LABEL_24;
    }
    IsWddmConnectedSession = UserIsWddmConnectedSession(v14, v13, v15);
    v14 = 3221225506LL;
    if ( !IsWddmConnectedSession )
    {
      DeviceInfoInternal = -1073741790;
    }
    v39 = DeviceInfoInternal;
  }
  if ( DeviceInfoInternal >= 0 )
  {
    GetterTypeSize = DispConfigTypes::GetGetterTypeSize(
                       (DispConfigTypes *)*v2,
                       (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v13);
    if ( !GetterTypeSize || v2[1] != GetterTypeSize )
    {
      DeviceInfoInternal = -1073741811;
      v39 = -1073741811;
    }
    if ( DeviceInfoInternal >= 0 )
    {
      DeviceInfoInternal = DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v2, 1);
      v39 = DeviceInfoInternal;
    }
  }
LABEL_24:
  if ( v38 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  }
  if ( DeviceInfoInternal < 0 && v29[0] )
  {
    v28 = v2[506];
  }
  if ( DeviceInfoInternal != -1073741789 )
  {
    if ( DeviceInfoInternal == -2147483643 )
    {
      DeviceInfoInternal = -1073741789;
      v39 = -1073741789;
    }
    else
    {
      DeviceInfoInternal = DeviceInfoTranslateStatusDefault(*v2, DeviceInfoInternal);
      v39 = DeviceInfoInternal;
    }
  }
  if ( *v2 == -15 )
  {
    v17 = Address;
    *((_QWORD *)v2 + 3) = Address;
    if ( DeviceInfoInternal >= 0 )
    {
      if ( v2[5] )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
        ProbeForWrite(v17, v2[5], CurrentProcessWow64Process != 0 ? 1 : 4);
        memmove((void *)v17, v3, v2[5]);
      }
    }
  }
  if ( *v2 == 3 && DeviceInfoInternal >= 0 )
  {
    v2[7] = 0;
  }
  v19 = PsGetCurrentProcessWow64Process();
  ProbeForWrite(Destination, v2[1], v19 != 0 ? 1 : 4);
  RtlCopyVolatileMemory(Destination, v2, v2[1]);
  if ( DeviceInfoInternal < 0 )
  {
    goto LABEL_52;
  }
LABEL_36:
  if ( v3 )
  {
    GreDeleteFastMutex((char *)v3);
  }
  if ( v2 )
  {
    GreDeleteFastMutex((char *)v2);
  }
  return (unsigned int)DeviceInfoInternal;
}
