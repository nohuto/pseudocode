/*
 * XREFs of WdipSemLoadNextScenario
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     EtwEventEnabled
 *     memset_0
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     WdipSemFastAllocate
 *     WdipSemFastFree
 *     WdipSemLoadNextContextProvider
 *     WdipSemLoadNextEndEvent
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     WdipSemWriteScenarioLimitExceededEvent
 *     ZwClose
 *     ZwEnumerateKey
 */

__int64 __fastcall WdipSemLoadNextScenario(HANDLE KeyHandle, ULONG Index, GUID *Guid)
{
  PSLIST_ENTRY v6; // rsi
  char v7; // r14
  NTSTATUS v8; // ebx
  unsigned int i; // edx
  unsigned __int64 v10; // rax
  WCHAR v11; // cx
  __int64 v12; // rdx
  int v13; // r8d
  WCHAR *v14; // r9
  WCHAR v15; // cx
  int v17; // eax
  char v18; // cl
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  ULONG v22; // r15d
  PSLIST_ENTRY v23; // rax
  int NextEndEvent; // eax
  __int64 v25; // rax
  const EVENT_DESCRIPTOR *v26; // rcx
  ULONG v27; // r14d
  int NextContextProvider; // eax
  __int64 Data1; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandlea; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v36; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _BYTE KeyInformation[12]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v40; // [rsp+84h] [rbp-7Ch]
  WCHAR v41[68]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[64]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v43[64]; // [rsp+190h] [rbp+90h] BYREF

  Handle = 0LL;
  KeyHandlea = 0LL;
  v36 = 0LL;
  ResultLength = 0;
  v6 = 0LL;
  Value = 0;
  v33 = 0;
  v34 = 0;
  v37 = 0LL;
  v7 = 0;
  DestinationString = 0LL;
  if ( !KeyHandle || !Guid )
  {
    return (unsigned int)-1073741811;
  }
  memset_0(KeyInformation, 0, 0x98uLL);
  v8 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, KeyInformation, 0x96u, &ResultLength);
  if ( v8 >= 0 )
  {
    if ( v40 >= 0x80 )
    {
      v8 = STATUS_BUFFER_OVERFLOW;
      goto LABEL_17;
    }
    v41[(unsigned __int64)v40 >> 1] = 0;
    memset_0(SourceString, 0, sizeof(SourceString));
    memset_0(v43, 0, sizeof(v43));
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x40 )
      {
        goto LABEL_16;
      }
      v10 = i;
      v11 = v41[v10];
      if ( v11 == 59 )
      {
        break;
      }
      SourceString[i] = v11;
    }
    if ( v10 >= 64 )
    {
      _report_rangecheckfailure();
    }
    v12 = i + 1;
    SourceString[v10] = 0;
    v13 = 0;
    if ( (unsigned int)v12 < 0x40 )
    {
      v14 = &v41[v12];
      while ( 1 )
      {
        v15 = *v14;
        v43[v13] = *v14;
        if ( !v15 )
        {
          break;
        }
        LODWORD(v12) = v12 + 1;
        ++v14;
        ++v13;
        if ( (unsigned int)v12 >= 0x40 )
        {
          goto LABEL_16;
        }
      }
      if ( v13 == 1 && v43[0] == 42 )
      {
        v7 = 1;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      v8 = RtlGUIDFromString(&DestinationString, Guid);
      if ( v8 < 0 )
      {
        goto LABEL_17;
      }
      if ( !v7 )
      {
        RtlInitUnicodeString(&DestinationString, v43);
        v8 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
        if ( v8 < 0 )
        {
          goto LABEL_17;
        }
        LOWORD(Guid[1].Data1) = Value;
      }
      v8 = WdipSemOpenRegistryKey(v41, KeyHandle, &Handle);
      if ( v8 < 0 )
      {
        goto LABEL_17;
      }
      v17 = WdipSemQueryValueFromRegistry(Handle, L"Level", 4, 4u, &v33, &ResultLength);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v18 = v33;
        if ( !v33 )
        {
          v18 = -1;
        }
        BYTE2(Guid[1].Data1) = v18;
      }
      else
      {
        if ( v17 != -1073741772 )
        {
          goto LABEL_17;
        }
        BYTE2(Guid[1].Data1) = -1;
      }
      v19 = WdipSemQueryValueFromRegistry(Handle, L"Keyword", 11, 8u, &v37, &ResultLength);
      v8 = v19;
      if ( v19 >= 0 )
      {
        v20 = v37;
        if ( !v37 )
        {
          v20 = -1LL;
        }
        *(_QWORD *)Guid[1].Data4 = v20;
      }
      else
      {
        if ( v19 != -1073741772 )
        {
          goto LABEL_17;
        }
        *(_QWORD *)Guid[1].Data4 = -1LL;
      }
      v21 = WdipSemQueryValueFromRegistry(Handle, L"EnableProperty", 4, 4u, &v34, &ResultLength);
      v8 = v21;
      if ( v21 >= 0 )
      {
        *(_DWORD *)&Guid[2].Data2 = v34;
      }
      else
      {
        if ( v21 != -1073741772 )
        {
          goto LABEL_17;
        }
        *(_DWORD *)&Guid[2].Data2 = 0;
      }
      if ( WdipSemOpenRegistryKey(L"EndEvents", Handle, &v36) < 0 )
      {
LABEL_51:
        v8 = 0;
        goto LABEL_17;
      }
      v22 = 0;
      while ( 1 )
      {
        v23 = WdipSemFastAllocate(0, 48);
        v6 = v23;
        if ( !v23 )
        {
LABEL_69:
          v8 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_17;
        }
        *v23 = 0LL;
        v23[1] = 0LL;
        v23[2] = 0LL;
        NextEndEvent = WdipSemLoadNextEndEvent(v36, v22++, (GUID *)v23);
        v8 = NextEndEvent;
        if ( NextEndEvent == -2147483622 )
        {
          break;
        }
        if ( NextEndEvent < 0 )
        {
          goto LABEL_17;
        }
        v25 = *(unsigned int *)&Guid[3].Data2;
        if ( (unsigned int)v25 >= 0x10 )
        {
          if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_SCENARIO_END_EVENT_MAX) )
          {
            v26 = &WDI_SEM_EVENT_INIT_SCENARIO_END_EVENT_MAX;
LABEL_60:
            WdipSemWriteScenarioLimitExceededEvent(v26, (ULONGLONG)Guid, Guid[1].Data1);
          }
          goto LABEL_16;
        }
        *(_QWORD *)&Guid[65].Data4[8 * v25] = v6;
        ++*(_DWORD *)&Guid[3].Data2;
      }
      if ( !*(_DWORD *)&Guid[3].Data2 )
      {
        goto LABEL_51;
      }
      if ( !v7 )
      {
        if ( WdipSemOpenRegistryKey(L"ContextProviders", Handle, &KeyHandlea) >= 0 )
        {
          v27 = 0;
          while ( 1 )
          {
            *v6 = 0LL;
            v6[1] = 0LL;
            v6[2] = 0LL;
            NextContextProvider = WdipSemLoadNextContextProvider(KeyHandlea, v27++, (GUID *)v6);
            v8 = NextContextProvider;
            if ( NextContextProvider == -2147483622 )
            {
              break;
            }
            if ( NextContextProvider < 0 )
            {
              goto LABEL_17;
            }
            Data1 = Guid[3].Data1;
            if ( (unsigned int)Data1 >= 0x7C )
            {
              if ( !EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_SCENARIO_CONTEXT_PROVIDER_MAX) )
              {
                goto LABEL_16;
              }
              v26 = &WDI_SEM_EVENT_INIT_SCENARIO_CONTEXT_PROVIDER_MAX;
              goto LABEL_60;
            }
            *(_QWORD *)&Guid[3].Data4[8 * Data1] = v6;
            ++Guid[3].Data1;
            v6 = WdipSemFastAllocate(0, 48);
            if ( !v6 )
            {
              goto LABEL_69;
            }
          }
        }
        goto LABEL_51;
      }
    }
LABEL_16:
    v8 = STATUS_UNSUCCESSFUL;
  }
LABEL_17:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandlea )
  {
    ZwClose(KeyHandlea);
  }
  if ( v36 )
  {
    ZwClose(v36);
  }
  if ( v6 )
  {
    WdipSemFastFree(0, v6);
  }
  return (unsigned int)v8;
}
