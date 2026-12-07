/*
 * XREFs of AVrfInitializeVerifier
 * Callers:
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeProcess
 * Callees:
 *     AvrfMiniLoadDll
 *     AVrfpChainDuplicateVerificationLayers
 *     AVrfpEnableVerifierOptions
 *     AVrfpLoadAndInitializeProvider
 *     AVrfpParseVerifierDllsString
 *     AVrfpSnapAlreadyLoadedDlls
 *     AVrfpVerifierStopInitialize
 *     DbgPrint
 *     DbgPrintEx
 *     LdrGetProcedureAddressEx
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByName
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeTls
 *     LdrpPayloadRestrictionMitigationsEnabled
 *     LdrProtectMrdata
 *     RtlImageNtHeaderEx
 *     RtlInitializeCriticalSectionEx
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall AVrfInitializeVerifier(char a1, __int64 a2, void *a3, int a4, void *a5, _QWORD *a6)
{
  struct _PEB *v6; // r14
  int Dll; // ebx
  __int64 *i; // rbx
  int LoadedDllByName; // eax
  void *v13; // rbx
  NTSTATUS v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 *j; // rdi
  __int64 v18; // rax
  __int64 *v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rsi
  unsigned int NtGlobalFlag; // r11d
  int v23; // r14d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  ULONG Flags[2]; // [rsp+20h] [rbp-20h]
  PVOID BaseAddress; // [rsp+30h] [rbp-10h] BYREF
  PVOID ProcedureAddress; // [rsp+38h] [rbp-8h] BYREF
  int v33; // [rsp+88h] [rbp+48h] BYREF

  v6 = NtCurrentPeb();
  BaseAddress = 0LL;
  ProcedureAddress = 0LL;
  v33 = 0;
  if ( !a4 )
  {
    v21 = a6;
    if ( !a6 )
    {
      return (unsigned int)-1073741811;
    }
    *a6 = 0LL;
    NtGlobalFlag = v6->NtGlobalFlag;
    if ( (NtGlobalFlag & 0x2000100) != 0 )
    {
      v23 = 1;
    }
    else
    {
      v23 = 0;
      if ( LdrpPayloadRestrictionMitigationsEnabled() )
      {
        v23 = 2;
      }
    }
    if ( (NtGlobalFlag & 0x100) != 0 || (v24 = 0, a1) )
    {
      v24 = 294916;
    }
    AVrfpVerifierFlags = v24;
    LOWORD(AVrfpVerifierDllsString[0]) = 0;
    if ( a3 )
    {
      RtlQueryImageFileKeyOption(a3, (wchar_t *)L"VerifierFlags", 4, (ULONG *)&v33, 4u, 0LL);
      LOBYTE(v24) = v33;
      if ( v33 )
      {
        AVrfpVerifierFlags = v33;
LABEL_45:
        if ( (v24 & 4) != 0 )
        {
          RtlQueryImageFileKeyOption(a3, (wchar_t *)L"HandleTraces", 4, (ULONG *)&AVrfpHandleTraces, 4u, 0LL);
        }
        RtlQueryImageFileKeyOption(a3, (wchar_t *)L"VerifierDebug", 4, (ULONG *)&AVrfpDebug, 4u, 0LL);
        RtlQueryImageFileKeyOption(a3, (wchar_t *)L"VerifierDlls", 1, AVrfpVerifierDllsString, 0x200u, 0LL);
LABEL_48:
        Dll = AvrfMiniLoadDll((__int64)&VerifierDllString, a2, (__int64)a3, a5, (__int64)&AvrfpLoaderEntry);
        if ( Dll >= 0 )
        {
          *v21 = &AvrfpLoaderEntry;
          Dll = AVrfpEnableVerifierOptions(v26, v25);
          if ( Dll >= 0 )
          {
            LdrProtectMrdata(0, v27);
            AvrfAppVerifierMode = v23;
            LdrProtectMrdata(1, v28);
          }
        }
        return (unsigned int)Dll;
      }
      LOBYTE(v24) = AVrfpVerifierFlags;
    }
    if ( a1 )
    {
      AVrfpEnabledSystemWide = 1;
    }
    if ( !a3 )
    {
      goto LABEL_48;
    }
    goto LABEL_45;
  }
  if ( a4 != 1 )
  {
    return 0;
  }
  qword_1801D9538 = (__int64)&AVrfpVerifierProvidersList;
  AVrfpVerifierProvidersList = (__int64)&AVrfpVerifierProvidersList;
  Dll = RtlInitializeCriticalSectionEx(&AVrfpVerifierLock, 0, 0);
  if ( Dll >= 0 )
  {
    if ( AvrfAppVerifierMode == 2 )
    {
      LOBYTE(v33) = 0;
      Dll = LdrpInitializeGraphRecurse((__int64)&unk_1801D9698, 0LL, &v33);
      if ( Dll < 0 )
      {
        return (unsigned int)Dll;
      }
    }
    else
    {
      DbgPrintEx(
        0x5Du,
        0,
        "AVRF: %ws: pid 0x%X: flags 0x%X: application verifier enabled\n",
        *(_QWORD *)(qword_1801D78F0 + 96),
        NtCurrentTeb()->ClientId.UniqueProcess,
        AVrfpVerifierFlags);
      if ( (int)AVrfpParseVerifierDllsString() < 0 )
      {
        Flags[0] = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
        DbgPrintEx(
          0x5Du,
          0,
          "AVRF: %ws: pid 0x%X: application verifier will be disabled due to an initialization error.\n",
          *(_QWORD *)(qword_1801D78F0 + 96),
          *(_QWORD *)Flags);
        Dll = -1073741823;
        NtCurrentPeb()->NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag & 0xFFFFFEFF;
        return (unsigned int)Dll;
      }
      for ( i = (__int64 *)AVrfpVerifierProvidersList; i != &AVrfpVerifierProvidersList; i = (__int64 *)*i )
      {
        if ( !AVrfpLoadAndInitializeProvider((__int64)i) )
        {
          return (unsigned int)-1073741502;
        }
      }
      AVrfpChainDuplicateVerificationLayers();
      LoadedDllByName = LdrpFindLoadedDllByName((__int64)&VrfcoreDllString, 0LL, 0, &BaseAddress, 0LL);
      Dll = LoadedDllByName;
      if ( LoadedDllByName < 0 )
      {
        if ( LoadedDllByName != -1073741515 )
        {
          return (unsigned int)Dll;
        }
        v13 = (void *)qword_1801D9590;
      }
      else
      {
        v13 = (void *)*((_QWORD *)BaseAddress + 6);
        LdrpDereferenceModule((char *)BaseAddress);
      }
      v14 = LdrGetProcedureAddressEx(v13, &AvrfpAPILookupCallbackName, 0, &ProcedureAddress, 1u);
      LdrProtectMrdata(0, v15);
      if ( v14 >= 0 )
      {
        v16 = __ROR8__((unsigned __int64)ProcedureAddress ^ SharedUserData.Cookie, SharedUserData.Cookie & 0x3F);
        AvrfpAPILookupCallbackRoutine = v16;
        AvrfpAPILookupCallbacksEnabled = 1;
      }
      AVrfpEnabled = 1;
      RtlGuardAllowSuppressedCalls = 1;
      LdrProtectMrdata(1, v16);
      AVrfpSnapAlreadyLoadedDlls();
      LdrpInitializeTls();
      for ( j = (__int64 *)AVrfpVerifierProvidersList; j != &AVrfpVerifierProvidersList; j = (__int64 *)*j )
      {
        v18 = j[4];
        LOBYTE(v33) = 0;
        Dll = LdrpInitializeGraphRecurse(*(_QWORD *)(v18 + 152), 0LL, &v33);
        if ( Dll < 0 )
        {
          return (unsigned int)Dll;
        }
      }
      if ( (AVrfpDebug & 8) != 0 )
      {
        DbgPrint("AVRF: -*- final list of providers -*- \n");
        v19 = (__int64 *)AVrfpVerifierProvidersList;
        while ( v19 != &AVrfpVerifierProvidersList )
        {
          v20 = v19[3];
          v19 = (__int64 *)*v19;
          DbgPrint("AVRF: provider %ws \n", v20);
        }
      }
      AVrfpVerifierStopInitialize();
      RtlImageNtHeaderEx(3u, v6->ImageBaseAddress, 0LL, (PIMAGE_NT_HEADERS *)&ProcedureAddress);
    }
    return 0;
  }
  return (unsigned int)Dll;
}
