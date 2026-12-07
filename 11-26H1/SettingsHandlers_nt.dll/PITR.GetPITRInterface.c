/*
 * XREFs of ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z
 * Callers:
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ
 *     ?pIsFileMicrosoftTrusted@@YAJPEBGPEAH@Z
 *     ?PITRTelemetryInitialize@@YAJXZ
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AllocateExpand
 */

__int64 __fastcall PITR::GetPITRInterface(PITR *this, const unsigned __int16 *a2, struct PITR::IPITRBase **a3)
{
  char *v4; // rbp
  _RTL_CRITICAL_SECTION *GlobalLock; // r15
  WCHAR *Expand; // rax
  int IsFileMicrosoftTrusted; // esi
  DWORD LastError; // edi
  __int64 v10; // rbx
  struct tagLOG_PARTIAL_MSG *v11; // rax
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  HMODULE Library; // rax
  signed int v19; // eax
  bool v20; // sf
  signed int v21; // eax
  DWORD v22; // edi
  __int64 v23; // rbx
  struct tagLOG_PARTIAL_MSG *v24; // rax
  HMODULE v25; // rax
  FARPROC ProcAddress; // rax
  signed int v27; // eax
  bool v28; // sf
  signed int v29; // eax
  DWORD v30; // edi
  __int64 v31; // rbx
  struct tagLOG_PARTIAL_MSG *v32; // rax
  DWORD v33; // edi
  __int64 v34; // rbx
  struct tagLOG_PARTIAL_MSG *v35; // rax
  HANDLE ProcessHeap; // rax
  __int64 v37; // [rsp+20h] [rbp-68h]
  __int64 v38; // [rsp+40h] [rbp-48h]
  __int64 v39; // [rsp+50h] [rbp-38h]
  PITR *v40; // [rsp+90h] [rbp+8h] BYREF

  v40 = this;
  v4 = 0LL;
  PITRTelemetryInitialize();
  GetTickCount();
  if ( !a2 )
  {
    GetTickCount();
    PITRTelemetryLogInterfaceCreation();
    return 2147942487LL;
  }
  GlobalLock = pGetGlobalLock();
  EnterCriticalSection(GlobalLock);
  v40 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(void *, PITR **))(g_PitrDll + 56LL))(&g_PitrDll, &v40) )
  {
    Expand = AllocateExpand(L"%windir%\\System32\\OOBE\\PITR.dll");
    v4 = (char *)Expand;
    if ( !Expand )
    {
      IsFileMicrosoftTrusted = -2147024888;
LABEL_30:
      GetTickCount();
      PITRTelemetryLogInterfaceCreation();
      goto LABEL_31;
    }
    if ( GetFileAttributesW(Expand) == -1 )
    {
      IsFileMicrosoftTrusted = -2147023728;
      LastError = GetLastError();
      v10 = CurrentIP();
      v11 = ConstructPartialMsgW(0x2000000LL, "PITR::GetPITRInterface: %s not found. Error: 0x%08X", v4, -2147023728);
      LODWORD(v39) = 0;
      LODWORD(v38) = LastError;
      LODWORD(v37) = 448;
      WdsSetupLogMessageW(
        (__int64)v11,
        0LL,
        (__int64)L"D",
        0LL,
        v37,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v10,
        v38,
        0LL,
        v39);
      goto LABEL_30;
    }
    LODWORD(v40) = 0;
    IsFileMicrosoftTrusted = pIsFileMicrosoftTrusted((const unsigned __int16 *)v4, (int *)&v40);
    if ( IsFileMicrosoftTrusted < 0 )
    {
      v12 = GetLastError();
      v13 = CurrentIP();
      v14 = ConstructPartialMsgW(
              0x2000000LL,
              "PITR::GetPITRInterface: Failed to validate trust for %s. Error: 0x%08X",
              v4,
              IsFileMicrosoftTrusted);
      LODWORD(v39) = 0;
      LODWORD(v38) = v12;
      LODWORD(v37) = 459;
      WdsSetupLogMessageW(
        (__int64)v14,
        0LL,
        (__int64)L"D",
        0LL,
        v37,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v13,
        v38,
        0LL,
        v39);
      goto LABEL_30;
    }
    if ( !(_DWORD)v40 )
    {
      IsFileMicrosoftTrusted = -2147023106;
      v15 = GetLastError();
      v16 = CurrentIP();
      v17 = ConstructPartialMsgW(
              0x2000000LL,
              "PITR::GetPITRInterface: %s is not trusted. Error: 0x%08X",
              v4,
              -2147023106);
      LODWORD(v39) = 0;
      LODWORD(v38) = v15;
      LODWORD(v37) = 466;
      WdsSetupLogMessageW(
        (__int64)v17,
        0LL,
        (__int64)L"D",
        0LL,
        v37,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v16,
        v38,
        0LL,
        v39);
      goto LABEL_30;
    }
    Library = LoadLibraryExW((LPCWSTR)v4, 0LL, 8u);
    (*(void (__fastcall **)(void *, HMODULE))(g_PitrDll + 48LL))(&g_PitrDll, Library);
    v40 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(void *, PITR **))(g_PitrDll + 56LL))(&g_PitrDll, &v40) )
    {
      v19 = GetLastError();
      v20 = v19 < 0;
      if ( v19 > 0 )
      {
        v20 = 1;
      }
      if ( v20 )
      {
        v21 = GetLastError();
        IsFileMicrosoftTrusted = v21;
        if ( v21 > 0 )
        {
          IsFileMicrosoftTrusted = (unsigned __int16)v21 | 0x80070000;
        }
      }
      else
      {
        IsFileMicrosoftTrusted = -2147467259;
      }
      v22 = GetLastError();
      v23 = CurrentIP();
      v24 = ConstructPartialMsgW(
              0x2000000LL,
              "PITR::GetPITRInterface: LoadLibraryEx failed for %s. Error: 0x%08X",
              v4,
              IsFileMicrosoftTrusted);
      LODWORD(v39) = 0;
      LODWORD(v38) = v22;
      LODWORD(v37) = 476;
      WdsSetupLogMessageW(
        (__int64)v24,
        0LL,
        (__int64)L"D",
        0LL,
        v37,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetPITRInterface",
        v23,
        v38,
        0LL,
        v39);
      goto LABEL_30;
    }
  }
  v25 = (HMODULE)(*(__int64 (__fastcall **)(void *))(g_PitrDll + 32LL))(&g_PitrDll);
  ProcAddress = GetProcAddress(v25, "GetPITRInterface_Internal");
  if ( !ProcAddress )
  {
    v27 = GetLastError();
    v28 = v27 < 0;
    if ( v27 > 0 )
    {
      v28 = 1;
    }
    if ( v28 )
    {
      v29 = GetLastError();
      IsFileMicrosoftTrusted = v29;
      if ( v29 > 0 )
      {
        IsFileMicrosoftTrusted = (unsigned __int16)v29 | 0x80070000;
      }
    }
    else
    {
      IsFileMicrosoftTrusted = -2147467259;
    }
    v30 = GetLastError();
    v31 = CurrentIP();
    v32 = ConstructPartialMsgW(
            0x2000000LL,
            "PITR::GetPITRInterface: GetProcAddress failed for GetPITRInterface_Internal. Error: 0x%08X",
            IsFileMicrosoftTrusted);
    LODWORD(v39) = 0;
    LODWORD(v38) = v30;
    LODWORD(v37) = 486;
    WdsSetupLogMessageW(
      (__int64)v32,
      0LL,
      (__int64)L"D",
      0LL,
      v37,
      (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
      (__int64)L"PITR::GetPITRInterface",
      v31,
      v38,
      0LL,
      v39);
    goto LABEL_30;
  }
  IsFileMicrosoftTrusted = ProcAddress(0LL, 1LL, a2);
  if ( IsFileMicrosoftTrusted < 0 )
  {
    v33 = GetLastError();
    v34 = CurrentIP();
    v35 = ConstructPartialMsgW(
            0x2000000LL,
            "PITR::GetPITRInterface: GetPITRInterface_Internal failed. Error: 0x%08X",
            IsFileMicrosoftTrusted);
    LODWORD(v39) = 0;
    LODWORD(v38) = v33;
    LODWORD(v37) = 494;
    WdsSetupLogMessageW(
      (__int64)v35,
      0LL,
      (__int64)L"D",
      0LL,
      v37,
      (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
      (__int64)L"PITR::GetPITRInterface",
      v34,
      v38,
      0LL,
      v39);
    goto LABEL_30;
  }
LABEL_31:
  LeaveCriticalSection(GlobalLock);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return (unsigned int)IsFileMicrosoftTrusted;
}
