/*
 * XREFs of WdipSemLoadScenarioTable
 * Callers:
 *     WdipSemCleanStart
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     memset_0
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlVerifyVersionInfo
 *     VerSetConditionMask
 *     WdipSemAddScenarioToTable
 *     WdipSemEnableAllProviders
 *     WdipSemFastAllocate
 *     WdipSemFreeScenario
 *     WdipSemLoadNextScenario
 *     WdipSemOpenRegistryKey
 *     WdipSemQueryValueFromRegistry
 *     WdipSemRollBackProviderTable
 *     WdipSemUpdateProviderEntryForEvent
 *     WdipSemUpdateProviderTableWithEvent
 *     WdipSemWriteMisconfigEvent
 *     WdipSemWriteScenarioLimitExceededEvent
 *     ZwClose
 *     ZwEnumerateKey
 */

__int64 WdipSemLoadScenarioTable()
{
  ULONGLONG v0; // rbx
  ULONGLONG v1; // r13
  NTSTATUS v2; // edi
  ULONG v3; // r12d
  NTSTATUS v4; // eax
  unsigned int i; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // r15
  ULONG v9; // r14d
  PSLIST_ENTRY v10; // rax
  int NextScenario; // eax
  int v12; // edi
  int v13; // esi
  __int64 j; // rdi
  __int64 v15; // rdi
  unsigned int v16; // eax
  char v17; // si
  unsigned int v18; // eax
  __int64 k; // rdi
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE v22; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE v28; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING v29; // [rsp+70h] [rbp-98h] BYREF
  _OSVERSIONINFOEXW VersionInfo; // [rsp+88h] [rbp-80h] BYREF
  GUID Guid; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v33; // [rsp+1C4h] [rbp+BCh]
  WCHAR SourceString[68]; // [rsp+1C8h] [rbp+C0h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v22 = 0LL;
  v28 = 0LL;
  v0 = 0LL;
  ResultLength[0] = 0;
  v24 = 0;
  v25 = 0;
  v29 = 0LL;
  Guid = 0LL;
  memset_0(&VersionInfo, 0, sizeof(VersionInfo));
  v1 = 0LL;
  v2 = WdipSemOpenRegistryKey(
         L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\WDI\\Scenarios",
         0LL,
         &KeyHandle);
  if ( v2 >= 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_3:
        if ( Handle )
        {
          ZwClose(Handle);
          Handle = 0LL;
        }
        if ( v22 )
        {
          ZwClose(v22);
          v22 = 0LL;
        }
        if ( v28 )
        {
          ZwClose(v28);
          v28 = 0LL;
        }
        memset_0(KeyInformation, 0, 0x98uLL);
        v4 = ZwEnumerateKey(KeyHandle, v3++, KeyBasicInformation, KeyInformation, 0x96u, ResultLength);
        if ( v4 == STATUS_NO_MORE_ENTRIES )
        {
          v2 = 0;
          WdipSemEnableAllProviders();
          goto LABEL_59;
        }
        if ( v4 >= 0 )
        {
          if ( v33 >= 0x80 )
          {
            v2 = STATUS_BUFFER_OVERFLOW;
            goto LABEL_59;
          }
          SourceString[(unsigned __int64)v33 >> 1] = 0;
          RtlInitUnicodeString(&v29, SourceString);
          if ( RtlGUIDFromString(&v29, &Guid) >= 0 )
          {
            if ( WdipSemDisabledScenarioTable )
            {
              for ( i = 0; i < *((_DWORD *)WdipSemDisabledScenarioTable + 256); ++i )
              {
                v6 = 16LL * i;
                v7 = *(_QWORD *)&Guid.Data1 - *(_QWORD *)((char *)WdipSemDisabledScenarioTable + v6);
                if ( *(_QWORD *)&Guid.Data1 == *(_QWORD *)((char *)WdipSemDisabledScenarioTable + v6) )
                {
                  v7 = *(_QWORD *)Guid.Data4 - *(_QWORD *)((char *)WdipSemDisabledScenarioTable + v6 + 8);
                }
                if ( !v7 )
                {
                  goto LABEL_3;
                }
              }
            }
            if ( WdipSemOpenRegistryKey(SourceString, KeyHandle, &Handle) >= 0 )
            {
              break;
            }
          }
        }
      }
      LODWORD(v26) = 1;
      v8 = 1;
      if ( WdipSemOpenRegistryKey(L"Config", Handle, &v22) < 0 )
      {
        goto LABEL_29;
      }
      if ( (int)WdipSemQueryValueFromRegistry(v22, L"ScenarioExecutionEnabled", 4, 4u, &v24, ResultLength) < 0 || v24 )
      {
        if ( (int)WdipSemQueryValueFromRegistry(v22, L"ScenarioExecutionRestrictions", 4, 4u, &v25, ResultLength) < 0
          || (v25 & 1) == 0
          || (memset_0(&VersionInfo, 0, sizeof(VersionInfo)),
              VersionInfo.wSuiteMask = 16,
              v1 = VerSetConditionMask(v1, 0x40u, 6u),
              RtlVerifyVersionInfo(&VersionInfo, 0x40u, v1) < 0) )
        {
          if ( (int)WdipSemQueryValueFromRegistry(v22, L"ScenarioTimeoutEnabled", 4, 4u, &v26, ResultLength) >= 0 )
          {
            v8 = (_DWORD)v26 != 0;
          }
LABEL_29:
          if ( WdipSemOpenRegistryKey(L"Instrumentation", Handle, &v28) >= 0 )
          {
            v9 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                if ( v0 )
                {
                  WdipSemFreeScenario(v0);
                }
                v10 = WdipSemFastAllocate(1, 1184);
                v0 = (ULONGLONG)v10;
                if ( !v10 )
                {
                  v2 = STATUS_INSUFFICIENT_RESOURCES;
                  goto LABEL_59;
                }
                memset_0(v10, 0, 0x4A0uLL);
                *(_BYTE *)(v0 + 1176) = v8;
                NextScenario = WdipSemLoadNextScenario(v28, v9++, (GUID *)v0);
                v12 = NextScenario;
                if ( NextScenario == -2147483622 )
                {
                  goto LABEL_3;
                }
                if ( NextScenario >= 0 )
                {
                  break;
                }
                if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_MISCONFIG) )
                {
                  WdipSemWriteMisconfigEvent(v0, *(_WORD *)(v0 + 16), v12);
                }
              }
              if ( (unsigned int)dword_140F00260 >= 0x40 )
              {
                break;
              }
              v13 = dword_140F022A0;
              if ( (int)WdipSemUpdateProviderTableWithEvent((_QWORD *)v0) < 0 )
              {
                goto LABEL_49;
              }
              for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v0 + 48); j = (unsigned int)(j + 1) )
              {
                if ( (int)WdipSemUpdateProviderTableWithEvent(*(_QWORD **)(v0 + 8 * j + 56)) < 0 )
                {
                  goto LABEL_49;
                }
              }
              v15 = 0LL;
              if ( *(_DWORD *)(v0 + 52) )
              {
                while ( (int)WdipSemUpdateProviderTableWithEvent(*(_QWORD **)(v0 + 8 * v15 + 1048)) >= 0 )
                {
                  v16 = *(_DWORD *)(v0 + 52);
                  v15 = (unsigned int)(v15 + 1);
                  if ( (unsigned int)v15 >= v16 )
                  {
                    if ( !v16 || (int)WdipSemAddScenarioToTable(v0) >= 0 )
                    {
                      goto LABEL_50;
                    }
                    break;
                  }
                }
LABEL_49:
                WdipSemRollBackProviderTable(v13);
              }
              else
              {
LABEL_50:
                v17 = *(_DWORD *)(v0 + 52) != 0;
                WdipSemUpdateProviderEntryForEvent(v0, v17);
                v18 = *(_DWORD *)(v0 + 52);
                for ( k = 0LL; (unsigned int)k < v18; k = (unsigned int)(k + 1) )
                {
                  WdipSemUpdateProviderEntryForEvent(*(_QWORD *)(v0 + 8 * k + 1048), v17);
                  v18 = *(_DWORD *)(v0 + 52);
                }
                if ( v18 )
                {
                  v0 = 0LL;
                }
              }
            }
            if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_INIT_SCENARIO_MAX) )
            {
              WdipSemWriteScenarioLimitExceededEvent(&WDI_SEM_EVENT_INIT_SCENARIO_MAX, v0, *(_WORD *)(v0 + 16));
            }
          }
        }
      }
    }
  }
LABEL_59:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
    Handle = 0LL;
  }
  if ( v22 )
  {
    ZwClose(v22);
    v22 = 0LL;
  }
  if ( v28 )
  {
    ZwClose(v28);
  }
  if ( v0 )
  {
    WdipSemFreeScenario(v0);
  }
  return (unsigned int)v2;
}
