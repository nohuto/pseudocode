/*
 * XREFs of PsBootPhaseComplete
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     ObCloseHandle
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     PspIsDfssEnabled
 *     PspQueryForwardersEnabled
 *     RtlQueryImageFileExecutionOptions
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PsBootPhaseComplete(__int64 a1, __int64 a2, __int64 a3)
{
  _BOOL8 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  bool v7; // bl
  NTSTATUS v8; // ebx
  unsigned int v9; // edi
  unsigned int *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _EJOB *v15; // rax
  _BYTE *ServerSiloGlobals; // rbx
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING v23; // [rsp+88h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  __int128 KeyValueInformation; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v26[2]; // [rsp+D8h] [rbp-30h] BYREF
  const wchar_t *v27; // [rsp+E0h] [rbp-28h]
  _DWORD v28[4]; // [rsp+E8h] [rbp-20h] BYREF
  const wchar_t *v29; // [rsp+F8h] [rbp-10h]
  int v30; // [rsp+100h] [rbp-8h]
  int v31; // [rsp+108h] [rbp+0h]
  const wchar_t *v32; // [rsp+110h] [rbp+8h]
  int v33; // [rsp+118h] [rbp+10h]

  v20[0] = 8650882LL;
  ResultLength[1] = 0;
  v20[1] = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\LsaInformation";
  KeyHandle = 0LL;
  ValueName.Buffer = L"UACInstalled";
  *(_QWORD *)&ValueName.Length = 1703960LL;
  v22[1] = L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System";
  *(&ObjectAttributes.Length + 1) = 0;
  v23.Buffer = L"TypeOfAdminApprovalMode";
  *(&ObjectAttributes.Attributes + 1) = 0;
  v27 = L"EnableLUA";
  v22[0] = 9961622LL;
  v29 = L"EnableVirtualization";
  v32 = L"EnableInstallerDetection";
  KeyValueInformation = 0LL;
  *(_QWORD *)&v23.Length = 3145774LL;
  v26[0] = 1310738;
  v28[0] = 1;
  v28[2] = 2752552;
  v30 = 2;
  v31 = 3276848;
  v33 = 3;
  ResultLength[0] = 0;
  if ( (int)RtlQueryImageFileExecutionOptions(a1, L"DevOverrideEnable", a3, &ResultLength[1]) >= 0 )
  {
    v3 = ResultLength[1] != 0;
    PspGlobalFlags = v3 | PspGlobalFlags & 0xFFFFFFFE;
  }
  RtlQueryImageFileExecutionOptions(v3, L"MaxLoaderThreads", v4, &PsDefaultLoaderThreads);
  RtlQueryImageFileExecutionOptions(v5, L"NoRemoteThreadBeforeProcessInit", v6, &PsNoRemoteThreadBeforeProcessInit);
  v7 = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v20;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      v7 = HIDWORD(KeyValueInformation) != 0;
    }
    ObCloseHandle(KeyHandle, 0);
    KeyHandle = 0LL;
    if ( v7 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v22;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
      if ( v8 < 0 )
      {
        KeyHandle = 0LL;
      }
      v9 = 0;
      v10 = v28;
      do
      {
        if ( KeyHandle )
        {
          v8 = ZwQueryValueKey(
                 KeyHandle,
                 (PUNICODE_STRING)&v26[6 * v9],
                 KeyValuePartialInformation,
                 &KeyValueInformation,
                 0x10u,
                 ResultLength);
        }
        if ( v8 < 0 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL || HIDWORD(KeyValueInformation) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), *v10);
        }
        ++v9;
        v10 += 6;
      }
      while ( v9 < 3 );
      if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( KeyHandle )
        {
          v8 = ZwQueryValueKey(KeyHandle, &v23, KeyValuePartialInformation, &KeyValueInformation, 0x10u, ResultLength);
        }
        if ( v8 >= 0
          && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL
          && HIDWORD(KeyValueInformation) == 2 )
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0xCu);
        }
        else
        {
          _interlockedbittestandset((volatile signed __int32 *)(MmWriteableSharedUserData + 752), 0xBu);
        }
      }
      if ( KeyHandle )
      {
        ObCloseHandle(KeyHandle, 0);
      }
    }
  }
  PsCpuFairShareEnabled = PspIsDfssEnabled();
  v15 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v12, v11, v13, v14);
  ServerSiloGlobals = PsGetServerSiloGlobals(v15);
  ServerSiloGlobals[1016] = PspQueryForwardersEnabled();
  result = PspGlobalFlags & 0xFFFFFFF3 | 4;
  PspGlobalFlags = PspGlobalFlags & 0xFFFFFFF3 | 4;
  return result;
}
