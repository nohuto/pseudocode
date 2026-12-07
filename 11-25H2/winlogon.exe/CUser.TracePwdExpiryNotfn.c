/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

NTSTATUS __fastcall CUser::TracePwdExpiryNotfn(CUser *a1, int a2, unsigned int a3, const BYTE *a4)
{
  int v5; // r12d
  __int64 v9; // rbx
  void *v10; // rax
  const BYTE *v11; // rcx
  __int64 v12; // rax
  bool v13; // zf
  int v14; // eax
  NTSTATUS result; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  CUser *v20; // rcx
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR v24; // [rsp+68h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-88h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  GUID ActivityId; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  void *v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+CCh] [rbp-34h]
  __int64 *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  const BYTE *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  unsigned int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  unsigned __int16 Data[28]; // [rsp+100h] [rbp+0h] BYREF

  TokenHandle = 0LL;
  phkResult = 0LL;
  SystemTime = 0LL;
  v5 = 0;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    25LL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  v9 = -1LL;
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      v21 = a3;
      v38 = &v21;
      *(_QWORD *)&v24.Id = 0x1000000LL;
      v39 = 4LL;
      if ( a4 )
      {
        v11 = a4;
        v12 = -1LL;
        do
        {
          v13 = *(_WORD *)&a4[2 * v12++ + 2] == 0;
        }
        while ( !v13 );
        v14 = 2 * v12 + 2;
      }
      else
      {
        v11 = &pPassword;
        v14 = 2;
      }
      v36 = v14;
      v35 = v11;
      v33 = (__int64 *)&v24;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      EventDescriptor.Keyword = 0x400000000000LL;
      v37 = 0;
      v34 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      v30 = &unk_1400CD4EB;
      UserData.Reserved = 2;
      v31 = 60;
      v32 = 1;
      LODWORD(v23) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 5u, &UserData);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3 )
    {
      RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
      EventDescriptor = (EVENT_DESCRIPTOR)g_TSActivityId;
      RtlReleaseResource(&g_TSActivityIdLock);
      if ( (unsigned int)dword_1400E0778 > 5
        && (qword_1400E0788 & 0x400000000000LL) != 0
        && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
      {
        v23 = 0x1000000LL;
        v33 = &v23;
        UserData.Ptr = (ULONGLONG)off_1400E0780;
        v34 = 8LL;
        *(_QWORD *)&v24.Id = 0x50B000000LL;
        v24.Keyword = 0x400000000000LL;
        UserData.Size = *(unsigned __int16 *)off_1400E0780;
        v10 = &unk_1400CD47B;
        v31 = 43;
        goto LABEL_7;
      }
    }
  }
  else
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    EventDescriptor = (EVENT_DESCRIPTOR)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      v23 = 0x1000000LL;
      v33 = &v23;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      v34 = 8LL;
      *(_QWORD *)&v24.Id = 0x50B000000LL;
      v24.Keyword = 0x400000000000LL;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      v10 = &unk_1400CD4B2;
      v31 = 45;
LABEL_7:
      v30 = v10;
      UserData.Reserved = 2;
      v32 = 1;
      v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v24, (LPCGUID)&EventDescriptor, 0LL, 3u, &UserData);
    }
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( result == STATUS_NO_TOKEN )
  {
    if ( !*((_QWORD *)a1 + 17) )
    {
      return result;
    }
    result = CUser::ImpersonateUser(a1, 0);
    if ( result )
    {
      return result;
    }
    v5 = 1;
  }
  else if ( !TokenHandle )
  {
    return result;
  }
  result = RegCreateKeyW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
             &phkResult);
  if ( result )
  {
    goto LABEL_44;
  }
  if ( a2 )
  {
    if ( a2 != 2 )
    {
      goto LABEL_38;
    }
  }
  else
  {
    v16 = -1LL;
    do
    {
      v13 = Data[++v16] == 0;
    }
    while ( !v13 );
    RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v16 + 2);
    a4 = &pPassword;
    Data[0] = 0;
  }
  v17 = -1LL;
  do
  {
    v13 = Data[++v17] == 0;
  }
  while ( !v13 );
  RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
  v18 = -1LL;
  do
  {
    v13 = *(_WORD *)&a4[2 * v18++ + 2] == 0;
  }
  while ( !v13 );
  result = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v18 + 2);
  if ( !a2 )
  {
    goto LABEL_39;
  }
LABEL_38:
  if ( a2 == 1 )
  {
LABEL_39:
    v19 = -1LL;
    do
    {
      v13 = Data[++v19] == 0;
    }
    while ( !v13 );
    RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v19 + 2);
    do
    {
      v13 = *(_WORD *)&a4[2 * v9++ + 2] == 0;
    }
    while ( !v13 );
    result = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v9 + 2);
  }
LABEL_44:
  v20 = (CUser *)phkResult;
  if ( phkResult )
  {
    result = RegCloseKey(phkResult);
  }
  if ( v5 )
  {
    result = CUser::StopImpersonating(v20);
  }
  if ( TokenHandle )
  {
    return NtClose(TokenHandle);
  }
  return result;
}
