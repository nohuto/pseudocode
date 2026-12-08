/*
 * XREFs of DpiInitializeEx
 * Callers:
 *     DpiInitializeInternal
 *     DpiKmdDodInitialize
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiGetDriverDataSizeFromVersion
 *     memmove
 *     memset
 */

__int64 __fastcall DpiInitializeEx(
        _DRIVER_OBJECT *ClientIdentificationAddress,
        PCUNICODE_STRING SourceString,
        unsigned int *Src,
        __int64 a4,
        char a5)
{
  NTSTATUS v9; // eax
  int v10; // ebx
  unsigned int v11; // edx
  int DriverDataSizeFromVersion; // eax
  _WORD *v13; // rcx
  void *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  PVOID *v19; // rcx
  PVOID DriverObjectExtension; // [rsp+30h] [rbp-81h] BYREF
  size_t Size; // [rsp+38h] [rbp-79h] BYREF
  PCALLBACK_OBJECT CallbackObject; // [rsp+40h] [rbp-71h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-69h] BYREF
  __int64 v25; // [rsp+58h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-41h] BYREF
  _OWORD v28[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+Fh]

  v28[0] = *(_OWORD *)L"\\Driver\\IndirectKmd";
  v29 = *(_QWORD *)L"Kmd";
  DriverObjectExtension = 0LL;
  LODWORD(Size) = 0;
  v28[1] = *(_OWORD *)L"IndirectKmd";
  *(_QWORD *)&String1.Length = 2621478LL;
  String1.Buffer = (wchar_t *)v28;
  v9 = IoAllocateDriverObjectExtension(
         ClientIdentificationAddress,
         ClientIdentificationAddress,
         0x698u,
         &DriverObjectExtension);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 3624;
LABEL_35:
    if ( DriverObjectExtension && *((_QWORD *)DriverObjectExtension + 6) )
    {
      RtlFreeUnicodeString((PUNICODE_STRING)((char *)DriverObjectExtension + 40));
    }
    goto LABEL_38;
  }
  *((_DWORD *)DriverObjectExtension + 4) = 1953656900;
  *((_DWORD *)DriverObjectExtension + 5) = 1;
  *((_DWORD *)DriverObjectExtension + 6) = 2;
  *((_QWORD *)DriverObjectExtension + 4) = ClientIdentificationAddress;
  *((_BYTE *)DriverObjectExtension + 132) = a5;
  *((_BYTE *)DriverObjectExtension + 134) = 0;
  if ( !RtlCompareUnicodeString(&String1, &ClientIdentificationAddress->DriverName, 1u) )
  {
    *((_BYTE *)DriverObjectExtension + 134) = 1;
  }
  if ( Src )
  {
    *((_BYTE *)DriverObjectExtension + 133) = 0;
    v11 = *Src;
    *((_DWORD *)DriverObjectExtension + 7) = *Src;
    DriverDataSizeFromVersion = DpiGetDriverDataSizeFromVersion(0, v11, 1544, &Size);
    v10 = DriverDataSizeFromVersion;
    if ( DriverDataSizeFromVersion < 0 )
    {
      WdLogSingleEntry1(2LL, DriverDataSizeFromVersion);
      WdLogGlobalForLineNumber = 3665;
      goto LABEL_35;
    }
    memmove((char *)DriverObjectExtension + 136, Src, (unsigned int)Size);
    *((_QWORD *)DriverObjectExtension + 210) = 0LL;
    goto LABEL_18;
  }
  *((_BYTE *)DriverObjectExtension + 133) = 1;
  memset((char *)DriverObjectExtension + 136, 0, 0x610uLL);
  *((_DWORD *)DriverObjectExtension + 7) = *(_DWORD *)a4;
  *((_DWORD *)DriverObjectExtension + 34) = *(_DWORD *)a4;
  *((_QWORD *)DriverObjectExtension + 18) = *(_QWORD *)(a4 + 8);
  *((_QWORD *)DriverObjectExtension + 19) = *(_QWORD *)(a4 + 16);
  *((_QWORD *)DriverObjectExtension + 20) = *(_QWORD *)(a4 + 24);
  *((_QWORD *)DriverObjectExtension + 21) = *(_QWORD *)(a4 + 32);
  *((_QWORD *)DriverObjectExtension + 22) = *(_QWORD *)(a4 + 40);
  *((_QWORD *)DriverObjectExtension + 23) = *(_QWORD *)(a4 + 48);
  *((_QWORD *)DriverObjectExtension + 24) = *(_QWORD *)(a4 + 56);
  *((_QWORD *)DriverObjectExtension + 25) = *(_QWORD *)(a4 + 64);
  *((_QWORD *)DriverObjectExtension + 26) = *(_QWORD *)(a4 + 72);
  *((_QWORD *)DriverObjectExtension + 27) = *(_QWORD *)(a4 + 80);
  *((_QWORD *)DriverObjectExtension + 28) = *(_QWORD *)(a4 + 88);
  *((_QWORD *)DriverObjectExtension + 29) = *(_QWORD *)(a4 + 96);
  *((_QWORD *)DriverObjectExtension + 30) = *(_QWORD *)(a4 + 104);
  *((_QWORD *)DriverObjectExtension + 31) = *(_QWORD *)(a4 + 112);
  *((_QWORD *)DriverObjectExtension + 32) = *(_QWORD *)(a4 + 120);
  *((_QWORD *)DriverObjectExtension + 33) = *(_QWORD *)(a4 + 128);
  *((_QWORD *)DriverObjectExtension + 34) = *(_QWORD *)(a4 + 136);
  *((_QWORD *)DriverObjectExtension + 46) = *(_QWORD *)(a4 + 144);
  *((_QWORD *)DriverObjectExtension + 47) = *(_QWORD *)(a4 + 152);
  *((_QWORD *)DriverObjectExtension + 48) = *(_QWORD *)(a4 + 160);
  *((_QWORD *)DriverObjectExtension + 51) = *(_QWORD *)(a4 + 168);
  *((_QWORD *)DriverObjectExtension + 52) = *(_QWORD *)(a4 + 176);
  *((_QWORD *)DriverObjectExtension + 54) = *(_QWORD *)(a4 + 184);
  *((_QWORD *)DriverObjectExtension + 55) = *(_QWORD *)(a4 + 192);
  *((_QWORD *)DriverObjectExtension + 56) = *(_QWORD *)(a4 + 200);
  *((_QWORD *)DriverObjectExtension + 58) = *(_QWORD *)(a4 + 208);
  *((_QWORD *)DriverObjectExtension + 59) = *(_QWORD *)(a4 + 216);
  *((_QWORD *)DriverObjectExtension + 60) = *(_QWORD *)(a4 + 224);
  *((_QWORD *)DriverObjectExtension + 61) = *(_QWORD *)(a4 + 232);
  *((_QWORD *)DriverObjectExtension + 63) = *(_QWORD *)(a4 + 240);
  *((_QWORD *)DriverObjectExtension + 87) = *(_QWORD *)(a4 + 248);
  *((_QWORD *)DriverObjectExtension + 210) = *(_QWORD *)(a4 + 256);
  *((_QWORD *)DriverObjectExtension + 92) = *(_QWORD *)(a4 + 264);
  *((_QWORD *)DriverObjectExtension + 93) = *(_QWORD *)(a4 + 272);
  *((_QWORD *)DriverObjectExtension + 94) = *(_QWORD *)(a4 + 280);
  if ( *(_DWORD *)a4 >= 0x3005u )
  {
    *((_QWORD *)DriverObjectExtension + 96) = *(_QWORD *)(a4 + 288);
  }
  if ( *(_DWORD *)a4 < 0x3007u )
  {
    *((_QWORD *)DriverObjectExtension + 63) = 0LL;
  }
  else
  {
    *((_QWORD *)DriverObjectExtension + 65) = *(_QWORD *)(a4 + 296);
  }
  if ( *(_DWORD *)a4 >= 0x3009u )
  {
    *((_QWORD *)DriverObjectExtension + 88) = *(_QWORD *)(a4 + 304);
    *((_QWORD *)DriverObjectExtension + 97) = *(_QWORD *)(a4 + 312);
  }
  v13 = DriverObjectExtension;
  if ( *((_DWORD *)DriverObjectExtension + 7) >= 0x5006u )
  {
    *((_QWORD *)DriverObjectExtension + 118) = *(_QWORD *)(a4 + 328);
LABEL_18:
    v13 = DriverObjectExtension;
  }
  v13[21] = SourceString->Length + 2;
  *((_WORD *)DriverObjectExtension + 20) = SourceString->Length;
  *((_QWORD *)DriverObjectExtension + 6) = ExAllocatePool2(
                                             POOL_FLAG_PAGED,
                                             *((unsigned __int16 *)DriverObjectExtension + 21),
                                             'trpD');
  v14 = (void *)*((_QWORD *)DriverObjectExtension + 6);
  if ( !v14 )
  {
    v10 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 3777;
    goto LABEL_35;
  }
  memset(v14, 0, *((unsigned __int16 *)DriverObjectExtension + 21));
  RtlCopyUnicodeString((PUNICODE_STRING)((char *)DriverObjectExtension + 40), SourceString);
  KeInitializeMutex((PRKMUTEX)((char *)DriverObjectExtension + 72), 0);
  v15 = (char *)DriverObjectExtension + 56;
  *((_QWORD *)DriverObjectExtension + 8) = (char *)DriverObjectExtension + 56;
  *v15 = v15;
  AcquireMiniportListMutex();
  v16 = (_QWORD *)qword_14016CED0;
  v17 = DriverObjectExtension;
  if ( *(__int64 **)qword_14016CED0 != &qword_14016CEC8 )
  {
LABEL_40:
    __fastfail(3u);
  }
  *(_QWORD *)DriverObjectExtension = &qword_14016CEC8;
  v17[1] = v16;
  *v16 = v17;
  qword_14016CED0 = (__int64)v17;
  ReleaseMiniportListMutex();
  WdLogSingleEntry1(4LL, (__int64)DriverObjectExtension);
  WdLogGlobalForLineNumber = 3803;
  if ( *((_BYTE *)DriverObjectExtension + 134) == 1 )
  {
    memset64(ClientIdentificationAddress->MajorFunction, (unsigned __int64)DpiDispatchDefault, 0x1CuLL);
  }
  ClientIdentificationAddress->MajorFunction[0] = (PDRIVER_DISPATCH)DpiDispatchCreate;
  ClientIdentificationAddress->MajorFunction[27] = (PDRIVER_DISPATCH)DpiDispatchPnp;
  ClientIdentificationAddress->MajorFunction[22] = (PDRIVER_DISPATCH)DpiDispatchPower;
  ClientIdentificationAddress->MajorFunction[14] = (PDRIVER_DISPATCH)DpiDispatchIoctl;
  ClientIdentificationAddress->MajorFunction[15] = (PDRIVER_DISPATCH)DpiDispatchInternalIoctl;
  ClientIdentificationAddress->MajorFunction[23] = (PDRIVER_DISPATCH)DpiDispatchSystemControl;
  ClientIdentificationAddress->MajorFunction[2] = (PDRIVER_DISPATCH)DpiDispatchCleanupAndClose;
  ClientIdentificationAddress->MajorFunction[18] = (PDRIVER_DISPATCH)DpiDispatchCleanupAndClose;
  ClientIdentificationAddress->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)DpiAddDevice;
  ClientIdentificationAddress->DriverUnload = (PDRIVER_UNLOAD)DpiDriverUnload;
  v25 = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v25) >= 0 && !qword_14016D440 )
  {
    CallbackObject = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\SoftRestart");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ExCreateCallback(&CallbackObject, &ObjectAttributes, 0, 1u) >= 0 )
    {
      qword_14016D440 = (__int64)ExRegisterCallback(CallbackObject, (PCALLBACK_FUNCTION)DpiKsrCallback, &DpGlobals);
      ObfDereferenceObject(CallbackObject);
      word_14016D448 = 0;
      dword_14016D45C = 0;
    }
    if ( !qword_14016D440 )
    {
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 3872;
    }
  }
  if ( v10 < 0 )
  {
    if ( !DriverObjectExtension )
    {
LABEL_38:
      DxgCreateLiveDumpWithWdLogs(0x193u, 2048LL, v10, 0LL, 0LL, 0);
      return (unsigned int)v10;
    }
    AcquireMiniportListMutex();
    v18 = *(_QWORD **)DriverObjectExtension;
    if ( *(PVOID *)(*(_QWORD *)DriverObjectExtension + 8LL) == DriverObjectExtension )
    {
      v19 = (PVOID *)*((_QWORD *)DriverObjectExtension + 1);
      if ( *v19 == DriverObjectExtension )
      {
        *v19 = v18;
        v18[1] = v19;
        ReleaseMiniportListMutex();
        goto LABEL_35;
      }
    }
    goto LABEL_40;
  }
  return (unsigned int)v10;
}
