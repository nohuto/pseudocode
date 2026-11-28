/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14002F0F0
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002ECCC (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

unsigned int __fastcall CUser::TracePwdExpiryNotfn(CUser *a1, int a2, unsigned int a3, const BYTE *a4)
{
  int v5; // r12d
  __int64 v9; // rbx
  void *v10; // rax
  const BYTE *v11; // rcx
  __int64 v12; // rax
  bool v13; // zf
  int v14; // eax
  unsigned int result; // eax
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
  void *UserData; // [rsp+B0h] [rbp-50h] BYREF
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  void *v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  __int64 *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  const BYTE *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  unsigned int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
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
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x400000000000LL) != 0
      && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
    {
      v21 = a3;
      v40 = &v21;
      *(_QWORD *)&v24.Id = 0x1000000LL;
      v41 = 4LL;
      if ( a4 )
      {
        v11 = a4;
        v12 = -1LL;
        do
          v13 = *(_WORD *)&a4[2 * v12++ + 2] == 0;
        while ( !v13 );
        v14 = 2 * v12 + 2;
      }
      else
      {
        v11 = &pPassword;
        v14 = 2;
      }
      v38 = v14;
      v37 = v11;
      v35 = (__int64 *)&v24;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1400E1780;
      EventDescriptor.Keyword = 0x400000000000LL;
      v39 = 0;
      v36 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v30 = *(unsigned __int16 *)off_1400E1780;
      v32 = &unk_1400CE543;
      v31 = 2;
      v33 = 60;
      v34 = 1;
      LODWORD(v23) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3 )
    {
      RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
      EventDescriptor = (EVENT_DESCRIPTOR)g_TSActivityId;
      RtlReleaseResource(&g_TSActivityIdLock);
      if ( (unsigned int)dword_1400E1778 > 5
        && (qword_1400E1788 & 0x400000000000LL) != 0
        && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
      {
        v23 = 0x1000000LL;
        v35 = &v23;
        UserData = off_1400E1780;
        v36 = 8LL;
        *(_QWORD *)&v24.Id = 0x50B000000LL;
        v24.Keyword = 0x400000000000LL;
        v30 = *(unsigned __int16 *)off_1400E1780;
        v10 = &unk_1400CE4D3;
        v33 = 43;
        goto LABEL_7;
      }
    }
  }
  else
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    EventDescriptor = (EVENT_DESCRIPTOR)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 5
      && (qword_1400E1788 & 0x400000000000LL) != 0
      && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
    {
      v23 = 0x1000000LL;
      v35 = &v23;
      UserData = off_1400E1780;
      v36 = 8LL;
      *(_QWORD *)&v24.Id = 0x50B000000LL;
      v24.Keyword = 0x400000000000LL;
      v30 = *(unsigned __int16 *)off_1400E1780;
      v10 = &unk_1400CE50A;
      v33 = 45;
LABEL_7:
      v32 = v10;
      v31 = 2;
      v34 = 1;
      v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v24, (LPCGUID)&EventDescriptor, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( result == -1073741700 )
  {
    if ( !*((_QWORD *)a1 + 17) )
      return result;
    result = CUser::ImpersonateUser(a1, 0);
    if ( result )
      return result;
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
    goto LABEL_44;
  if ( a2 )
  {
    if ( a2 != 2 )
      goto LABEL_38;
  }
  else
  {
    v16 = -1LL;
    do
      v13 = Data[++v16] == 0;
    while ( !v13 );
    RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v16 + 2);
    a4 = &pPassword;
    Data[0] = 0;
  }
  v17 = -1LL;
  do
    v13 = Data[++v17] == 0;
  while ( !v13 );
  RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
  v18 = -1LL;
  do
    v13 = *(_WORD *)&a4[2 * v18++ + 2] == 0;
  while ( !v13 );
  result = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v18 + 2);
  if ( !a2 )
    goto LABEL_39;
LABEL_38:
  if ( a2 == 1 )
  {
LABEL_39:
    v19 = -1LL;
    do
      v13 = Data[++v19] == 0;
    while ( !v13 );
    RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v19 + 2);
    do
      v13 = *(_WORD *)&a4[2 * v9++ + 2] == 0;
    while ( !v13 );
    result = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v9 + 2);
  }
LABEL_44:
  v20 = (CUser *)phkResult;
  if ( phkResult )
    result = RegCloseKey(phkResult);
  if ( v5 )
    result = CUser::StopImpersonating(v20);
  if ( TokenHandle )
    return NtClose(TokenHandle);
  return result;
}
