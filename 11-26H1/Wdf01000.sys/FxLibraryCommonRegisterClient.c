/*
 * XREFs of FxLibraryCommonRegisterClient
 * Callers:
 *     LibraryRegisterClient
 * Callees:
 *     ?IsClientInfoValid@@YAEPEAU_CLIENT_INFO@@@Z
 *     ?ReportDdiFunctionCountMismatch@@YAXPEBU_UNICODE_STRING@@KKE@Z
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 *     FxAllocateDriverGlobals
 *     FxLibraryIsV35DriverAllowed
 *     GetEnhancedVerifierOptions
 *     GetNameFromPath
 *     LockVerifierSection
 *     McGenEventRegister_EtwRegister
 *     memmove
 */

__int64 __fastcall FxLibraryCommonRegisterClient(
        _WDF_BIND_INFO *Info,
        _WDF_DRIVER_GLOBALS **WdfDriverGlobalsParam,
        _CLIENT_INFO *ClientInfo)
{
  unsigned int v6; // ebp
  int *FuncCount; // r9
  bool v8; // zf
  __int64 v9; // r8
  int *v10; // r9
  unsigned int v11; // r8d
  unsigned __int8 v12; // r9
  _WDF_DRIVER_GLOBALS *DriverGlobals; // rax
  _FX_DRIVER_GLOBALS *v14; // rdi
  unsigned int v15; // r8d
  __int64 v16; // rax
  void (__fastcall **FuncTable)(); // rcx
  _WDFFUNCTIONS *p_Functions; // rdx
  _WDFFUNCTIONS *v19; // rax
  void (__fastcall *v20)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  const _GUID *v21; // rcx
  const char *v22; // r9
  _UNICODE_STRING serviceName; // [rsp+30h] [rbp-28h] BYREF

  serviceName = 0LL;
  v6 = -1073741811;
  if ( WdfLdrDbgPrintOn )
  {
    DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
    DbgPrintEx(0x65u, 0, "LibraryRegisterClient: enter\n");
  }
  if ( !Info || !WdfDriverGlobalsParam || !Info->FuncTable )
  {
    if ( !WdfLdrDbgPrintOn )
    {
      return v6;
    }
    DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
    if ( Info )
    {
      if ( WdfDriverGlobalsParam )
      {
        v22 = "PWDF_BIND_INFO->FuncTable";
        if ( Info->FuncTable )
        {
          v22 = "unknown";
        }
      }
      else
      {
        v22 = "PWDF_DRIVER_GLOBALS *";
      }
    }
    else
    {
      v22 = "PWDF_BIND_INFO";
    }
    DbgPrintEx(0x65u, 0, "LibraryRegisterClient: NULL parameter -- %s\n", v22);
    goto $Done_36;
  }
  *WdfDriverGlobalsParam = 0LL;
  FuncCount = (int *)Info->FuncCount;
  if ( (unsigned int)FuncCount > WdfVersion.FuncCount )
  {
    DbgPrintEx(
      0x65u,
      0,
      "LibraryRegisterClient: version mismatch detected in function table count: clienthas 0x%x,  library has 0x%x\n",
      (_DWORD)FuncCount,
      WdfVersion.FuncCount);
    goto $Done_36;
  }
  if ( (unsigned int)FuncCount <= 0x1CA )
  {
    if ( (unsigned int)FuncCount > 0x1BC )
    {
      if ( (_DWORD)FuncCount == 446
        || (_DWORD)FuncCount == 448
        || (_DWORD)FuncCount == 451
        || (_DWORD)FuncCount == 453
        || (_DWORD)FuncCount == 454 )
      {
        goto LABEL_31;
      }
      v8 = (_DWORD)FuncCount == 458;
    }
    else
    {
      if ( (_DWORD)FuncCount == 444
        || (_DWORD)FuncCount == 383
        || (_DWORD)FuncCount == 386
        || (_DWORD)FuncCount == 387
        || (_DWORD)FuncCount == 396
        || (_DWORD)FuncCount == 432 )
      {
        goto LABEL_31;
      }
      v8 = (_DWORD)FuncCount == 438;
    }
    if ( !v8 )
    {
      DbgPrintEx(
        0x65u,
        0,
        "LibraryRegisterClient: Function table count 0x%x doesn't match any previously released framework version table size\n",
        (_DWORD)FuncCount);
      goto $Done_36;
    }
LABEL_31:
    DriverGlobals = FxAllocateDriverGlobals();
    *WdfDriverGlobalsParam = DriverGlobals;
    if ( !DriverGlobals )
    {
      goto $Done_36;
    }
    v14 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
    *(_QWORD *)DriverGlobals[-7].DriverName = ClientInfo->DriverObject;
    GetEnhancedVerifierOptions((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8]);
    if ( (unsigned __int16)v14->FxEnhancedVerifierOptions || (v14->FxEnhancedVerifierOptions & 0xF00000) != 0 )
    {
      if ( WdfLdrDbgPrintOn )
      {
        DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
        DbgPrintEx(0x65u, 0, "LibraryRegisterClient: Enhanced Verification is ON \n");
      }
      LockVerifierSection(v14, ClientInfo->RegistryPath, v15);
      if ( !KMDF_PERF_PROVIDER_Context.RegistrationHandle )
      {
        McGenEventRegister_EtwRegister(
          v21,
          v20,
          &KMDF_PERF_PROVIDER_Context,
          &KMDF_PERF_PROVIDER_Context.RegistrationHandle);
      }
      v16 = Info->FuncCount;
      FuncTable = Info->FuncTable;
      if ( (unsigned int)v16 <= 0x1B6 )
      {
        p_Functions = &VfWdfVersion.Functions;
        goto LABEL_43;
      }
      v19 = &VfWdfVersion.Functions;
    }
    else
    {
      v16 = Info->FuncCount;
      FuncTable = Info->FuncTable;
      if ( (unsigned int)v16 <= 0x1B6 )
      {
        p_Functions = &WdfVersion.Functions;
LABEL_43:
        memmove(FuncTable, p_Functions, 8 * v16);
LABEL_46:
        v6 = 0;
        if ( !WdfLdrDbgPrintOn )
        {
          return v6;
        }
        DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
        DbgPrintEx(0x65u, 0, "LibraryRegisterClient: WdfFunctions %p\n", Info->FuncTable);
        goto $Done_36;
      }
      v19 = &WdfVersion.Functions;
    }
    *FuncTable = (void (__fastcall *)())v19;
    goto LABEL_46;
  }
  Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(
    (__int64)Info,
    (__int64)WdfDriverGlobalsParam,
    (__int64)ClientInfo,
    FuncCount);
  if ( Info->FuncCount != 458 )
  {
    if ( IsClientInfoValid(ClientInfo) )
    {
      GetNameFromPath(ClientInfo->RegistryPath, &serviceName);
    }
    else
    {
      RtlInitUnicodeString(&serviceName, L"Unknown");
    }
    ReportDdiFunctionCountMismatch(&serviceName, Info->FuncCount, v11, v12);
    goto $Done_36;
  }
  if ( FxLibraryIsV35DriverAllowed(Info, ClientInfo, v9, v10) )
  {
    goto LABEL_31;
  }
$Done_36:
  if ( WdfLdrDbgPrintOn )
  {
    DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
    DbgPrintEx(0x65u, 0, "LibraryRegisterClient: exit: status %X\n", v6);
  }
  return v6;
}
