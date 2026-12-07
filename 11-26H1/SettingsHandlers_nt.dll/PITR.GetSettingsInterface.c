/*
 * XREFs of ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z
 * Callers:
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA@@@details@wil@@QEAA_NXZ
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ
 *     ?PITRTelemetryInitialize@@YAJXZ
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PITR::GetSettingsInterface(PITR *this, struct PITR::IPITRBase *a2, struct PITR::IPITRSettings **a3)
{
  _RTL_CRITICAL_SECTION *GlobalLock; // r14
  DWORD LastError; // edi
  __int64 v7; // rbx
  struct tagLOG_PARTIAL_MSG *v8; // rax
  signed int v9; // esi
  HMODULE v10; // rax
  FARPROC ProcAddress; // rsi
  signed int v12; // eax
  bool v13; // sf
  signed int v14; // eax
  DWORD v15; // edi
  __int64 v16; // rbx
  struct tagLOG_PARTIAL_MSG *v17; // rax
  bool v18; // zf
  __int64 v19; // rdx
  DWORD v20; // edi
  __int64 v21; // rbx
  struct tagLOG_PARTIAL_MSG *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-28h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF

  PITRTelemetryInitialize();
  GetTickCount();
  if ( this && a2 )
  {
    GlobalLock = pGetGlobalLock();
    EnterCriticalSection(GlobalLock);
    v27 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(void *, __int64 *))(g_PitrDll + 56LL))(&g_PitrDll, &v27) )
    {
      LastError = GetLastError();
      v7 = CurrentIP();
      v8 = ConstructPartialMsgW(0x2000000LL, "PITR::GetSettingsInterface: Failed to find loaded PITR DLL");
      LODWORD(v26) = 0;
      LODWORD(v25) = LastError;
      LODWORD(v24) = 534;
      WdsSetupLogMessageW(
        (__int64)v8,
        0LL,
        (__int64)L"D",
        0LL,
        v24,
        (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        (__int64)L"PITR::GetSettingsInterface",
        v7,
        v25,
        0LL,
        v26);
      v9 = -2147418113;
    }
    else
    {
      v10 = (HMODULE)(*(__int64 (__fastcall **)(void *))(g_PitrDll + 32LL))(&g_PitrDll);
      ProcAddress = GetProcAddress(v10, "GetSettingsInterface_Internal");
      if ( ProcAddress )
      {
        v18 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::GetImpl'::`2'::impl) == 0;
        v19 = 2LL;
        if ( v18 )
        {
          v19 = 1LL;
        }
        v9 = ProcAddress(this, v19, a2);
        if ( v9 >= 0 )
        {
          goto LABEL_18;
        }
        v20 = GetLastError();
        v21 = CurrentIP();
        v22 = ConstructPartialMsgW(
                0x2000000LL,
                "PITR::GetSettingsInterface: GetSettingsInterface_Internal failed. Error: 0x%08X",
                v9);
        LODWORD(v26) = 0;
        LODWORD(v25) = v20;
        LODWORD(v24) = 559;
        WdsSetupLogMessageW(
          (__int64)v22,
          0LL,
          (__int64)L"D",
          0LL,
          v24,
          (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
          (__int64)L"PITR::GetSettingsInterface",
          v21,
          v25,
          0LL,
          v26);
      }
      else
      {
        v12 = GetLastError();
        v13 = v12 < 0;
        if ( v12 > 0 )
        {
          v13 = 1;
        }
        if ( v13 )
        {
          v14 = GetLastError();
          v9 = v14;
          if ( v14 > 0 )
          {
            v9 = (unsigned __int16)v14 | 0x80070000;
          }
        }
        else
        {
          v9 = -2147467259;
        }
        v15 = GetLastError();
        v16 = CurrentIP();
        v17 = ConstructPartialMsgW(0x2000000LL, "PITR::GetSettingsInterface: GetProcAddress failed. Error: 0x%08X", v9);
        LODWORD(v26) = 0;
        LODWORD(v25) = v15;
        LODWORD(v24) = 544;
        WdsSetupLogMessageW(
          (__int64)v17,
          0LL,
          (__int64)L"D",
          0LL,
          v24,
          (__int64)L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
          (__int64)L"PITR::GetSettingsInterface",
          v16,
          v25,
          0LL,
          v26);
      }
    }
    GetTickCount();
    PITRTelemetryLogSettingsInterfaceCreation();
LABEL_18:
    LeaveCriticalSection(GlobalLock);
    return (unsigned int)v9;
  }
  GetTickCount();
  PITRTelemetryLogSettingsInterfaceCreation();
  return 2147942487LL;
}
