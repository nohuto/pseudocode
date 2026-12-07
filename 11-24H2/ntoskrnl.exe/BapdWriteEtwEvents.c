/*
 * XREFs of BapdWriteEtwEvents
 * Callers:
 *     BapdpProcessEtwEvents
 *     PopBootLoaderTraceProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpParseEventParts
 *     BapdpWriteEventDataToRegistry
 *     BapdRegisterEtwProvider
 *     EtwEventEnabled
 *     EtwRegister
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWriteEx
 *     RtlInitUnicodeString
 *     wcslen
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall BapdWriteEtwEvents(ULONGLONG a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  GUID *v5; // r14
  REGHANDLE v6; // r15
  REGHANDLE v7; // rdi
  NTSTATUS v8; // r12d
  REGHANDLE v9; // r13
  int v11; // eax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  REGHANDLE v15; // r14
  const GUID *ActivityId; // rcx
  __int64 v17; // rcx
  size_t v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  NTSTATUS v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  char v25; // [rsp+48h] [rbp-59h]
  GUID *v26; // [rsp+50h] [rbp-51h]
  unsigned __int64 v27; // [rsp+58h] [rbp-49h]
  ULONG CheckStamp[2]; // [rsp+60h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-39h] BYREF
  REGHANDLE v30; // [rsp+78h] [rbp-29h] BYREF
  ULONGLONG RegHandle; // [rsp+80h] [rbp-21h] BYREF
  ULONGLONG v32; // [rsp+88h] [rbp-19h] BYREF
  ULONGLONG v33; // [rsp+90h] [rbp-11h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v35; // [rsp+A8h] [rbp+7h]
  int v36; // [rsp+B0h] [rbp+Fh]
  int v37; // [rsp+B4h] [rbp+13h]

  v3 = a2 + a3;
  v33 = a1;
  v4 = a2;
  v27 = v3;
  CheckStamp[1] = 0;
  v5 = &CPER_EMPTY_GUID;
  CheckStamp[0] = 0;
  RegHandle = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  v26 = &CPER_EMPTY_GUID;
  DestinationString = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = EtwRegister(&BOOTENV_ETW_PROVIDER, 0LL, 0LL, &RegHandle);
  if ( v8 < 0 )
  {
    v9 = 0LL;
    goto LABEL_3;
  }
  v9 = RegHandle;
  EtwSetInformation(
    RegHandle,
    EventProviderSetTraits,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  v25 = 0;
  v8 = EtwRegister(&BOOT_PROVIDER_GUID, 0LL, 0LL, &v32);
  if ( v8 >= 0 )
  {
    v6 = v32;
    v8 = 0;
    while ( 1 )
    {
      if ( v4 >= v3 )
      {
        if ( (qword_140EFF2D8 & 4) != 0 )
        {
          CheckStamp[0] = 0;
          RtlInitUnicodeString(&DestinationString, L"BootmgrUserInputTime");
          BapdpWriteEventDataToRegistry(CheckStamp, v23, &DestinationString);
          RtlInitUnicodeString(&DestinationString, L"POSTTime");
          BapdpWriteEventDataToRegistry(CheckStamp, v24, &DestinationString);
        }
        break;
      }
      v11 = *(_DWORD *)(v4 + 8);
      if ( v11 == 6 )
      {
        BapdpParseEventParts(
          v4 + 48,
          (unsigned __int16 *)(v4 + 68),
          *(_DWORD *)(v4 + 64),
          (__int64)&UserData,
          (int *)&CheckStamp[1]);
        v12 = (_QWORD *)(v4 + 32);
        v13 = *(_QWORD *)(v4 + 32);
        v14 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1 - v13;
        if ( *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1 == v13 )
        {
          v14 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4 - *(_QWORD *)(v4 + 40);
        }
        if ( v14 )
        {
          v20 = *(_QWORD *)&BOOT_PROVIDER_GUID.Data1 - v13;
          if ( *(_QWORD *)&BOOT_PROVIDER_GUID.Data1 == v13 )
          {
            v20 = *(_QWORD *)BOOT_PROVIDER_GUID.Data4 - *(_QWORD *)(v4 + 40);
          }
          if ( v20 )
          {
            v21 = *(_QWORD *)&v5->Data1 - v13;
            if ( *(_QWORD *)&v5->Data1 == v13 )
            {
              v21 = *(_QWORD *)v5->Data4 - *(_QWORD *)(v4 + 40);
            }
            if ( v21 )
            {
              if ( v7 )
              {
                EtwUnregister(v7);
                v30 = 0LL;
              }
              v22 = BapdRegisterEtwProvider((const GUID *)(v4 + 32), *(_BYTE *)(v4 + 51) != 11, &v30);
              v7 = v30;
              v8 = v22;
              if ( v22 < 0 )
              {
                break;
              }
              v15 = v30;
              v26 = (GUID *)(v4 + 32);
              if ( *(_BYTE *)(v4 + 51) == 11 )
              {
                EtwSetInformation(v30, EventProviderSetTraits, (PVOID)UserData.Ptr, UserData.Size);
              }
            }
            else
            {
              v15 = v7;
            }
          }
          else
          {
            v15 = v6;
            if ( !v25 && *(_BYTE *)(v4 + 51) == 11 )
            {
              EtwSetInformation(v6, EventProviderSetTraits, (PVOID)UserData.Ptr, UserData.Size);
              v25 = 1;
            }
          }
        }
        else
        {
          v15 = v9;
        }
        if ( EtwEventEnabled(v15, (PCEVENT_DESCRIPTOR)(v4 + 48)) )
        {
          ActivityId = *(_BYTE *)(v4 + 15) ? (const GUID *)(v4 + 16) : 0LL;
          v8 = EtwWriteEx(v15, (PCEVENT_DESCRIPTOR)(v4 + 48), 0LL, 0, ActivityId, 0LL, CheckStamp[1], &UserData);
          if ( v8 < 0 )
          {
            break;
          }
        }
        v17 = *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1 - *v12;
        if ( *(_QWORD *)&BOOTENV_ETW_PROVIDER.Data1 == *v12 )
        {
          v17 = *(_QWORD *)BOOTENV_ETW_PROVIDER.Data4 - *(_QWORD *)(v4 + 40);
        }
        if ( v17 )
        {
          goto LABEL_23;
        }
        switch ( *(_WORD *)(v4 + 48) )
        {
          case 0xB:
            RtlInitUnicodeString(&DestinationString, L"POSTTime");
            goto LABEL_33;
          case 0x10:
            goto LABEL_60;
          case 0x14:
            if ( !*(_DWORD *)(v4 + 68) )
            {
              ZwUpdateWnfStateData(&WNF_BOOT_DIRTY_SHUTDOWN, 0LL, 0, 0LL, 0LL, 0, 0);
            }
            goto LABEL_23;
          case 0x1D:
LABEL_60:
            ExBootAppFailureStatus = *(_DWORD *)(v4 + 68);
            goto LABEL_23;
          case 0x20:
            *(_QWORD *)&DestinationString.Length = 0LL;
            DestinationString.Buffer = (wchar_t *)L"BootmgrUserInputTime";
            v18 = 2 * wcslen(L"BootmgrUserInputTime");
            if ( v18 >= 0xFFFE )
            {
              LOWORD(v18) = -4;
            }
            DestinationString.Length = v18;
            DestinationString.MaximumLength = v18 + 2;
LABEL_33:
            BapdpWriteEventDataToRegistry((PVOID)(v4 + 68), v19, &DestinationString);
LABEL_23:
            v3 = v27;
            v5 = v26;
            goto LABEL_24;
        }
        v5 = v26;
        v3 = v27;
        if ( *(_WORD *)(v4 + 48) == 158 )
        {
          ExBootAppErrorDiagCode = *(_DWORD *)(v4 + 68);
        }
      }
      else if ( v11 == 5 && *(_DWORD *)(v4 + 4) >= 0x24u && *(_DWORD *)(v4 + 32) )
      {
        UserData.Reserved = 0;
        v37 = 0;
        v35 = v4 + 32;
        UserData.Ptr = v33;
        UserData.Size = 16;
        v36 = 4;
        EtwWriteEx(v9, &BootEventsLost, 0LL, 0, 0LL, 0LL, 2u, &UserData);
      }
LABEL_24:
      v4 = (*(unsigned int *)(v4 + 4) + v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
  }
LABEL_3:
  if ( v9 )
  {
    EtwUnregister(v9);
  }
  if ( v6 )
  {
    EtwUnregister(v6);
  }
  if ( v7 )
  {
    EtwUnregister(v7);
  }
  return (unsigned int)v8;
}
