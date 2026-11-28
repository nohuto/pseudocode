/*
 * XREFs of ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x1802AA25C
 * Callers:
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18015D194 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18015D02C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801612BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA@@@details@wil@@QEAA_NXZ @ 0x1802AA658 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTim_ea_1802AA658.c)
 *     ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ @ 0x1802AA6BC (-pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ.c)
 *     ?PITRTelemetryInitialize@@YAJXZ @ 0x1802AA9AC (-PITRTelemetryInitialize@@YAJXZ.c)
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z @ 0x1802AAB10 (-PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PITR::GetSettingsInterface(PITR *this, struct PITR::IPITRBase *a2, struct PITR::IPITRSettings **a3)
{
  DWORD TickCount; // ebp
  _RTL_CRITICAL_SECTION *GlobalLock; // r14
  DWORD LastError; // edi
  __int64 v8; // rbx
  struct tagLOG_PARTIAL_MSG *v9; // rax
  signed int v10; // esi
  HMODULE v11; // rax
  FARPROC ProcAddress; // rsi
  signed int v13; // eax
  bool v14; // sf
  signed int v15; // eax
  DWORD v16; // edi
  __int64 v17; // rbx
  struct tagLOG_PARTIAL_MSG *v18; // rax
  bool v19; // zf
  __int64 v20; // rdx
  DWORD v21; // edi
  __int64 v22; // rbx
  struct tagLOG_PARTIAL_MSG *v23; // rax
  DWORD v24; // eax
  DWORD v26; // eax
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  PITRTelemetryInitialize();
  TickCount = GetTickCount();
  if ( this && a2 )
  {
    GlobalLock = pGetGlobalLock();
    EnterCriticalSection(GlobalLock);
    v27 = 0LL;
    if ( ((unsigned __int8 (__fastcall *)(void ***, __int64 *))g_PitrDll[7])(&g_PitrDll, &v27) )
    {
      LastError = GetLastError();
      v8 = CurrentIP();
      v9 = ConstructPartialMsgW(0x2000000LL, "PITR::GetSettingsInterface: Failed to find loaded PITR DLL");
      WdsSetupLogMessageW(
        v9,
        0LL,
        L"D",
        0LL,
        557,
        L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
        L"PITR::GetSettingsInterface",
        v8,
        LastError,
        0LL,
        0);
      v10 = -2147418113;
    }
    else
    {
      v11 = (HMODULE)((__int64 (__fastcall *)(void ***))g_PitrDll[4])(&g_PitrDll);
      ProcAddress = GetProcAddress(v11, "GetSettingsInterface_Internal");
      if ( ProcAddress )
      {
        v19 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::GetImpl'::`2'::impl) == 0;
        v20 = 2LL;
        if ( v19 )
          v20 = 1LL;
        v10 = ((__int64 (__fastcall *)(PITR *, __int64, struct PITR::IPITRBase *))ProcAddress)(this, v20, a2);
        if ( v10 >= 0 )
          goto LABEL_18;
        v21 = GetLastError();
        v22 = CurrentIP();
        v23 = ConstructPartialMsgW(
                0x2000000LL,
                "PITR::GetSettingsInterface: GetSettingsInterface_Internal failed. Error: 0x%08X",
                v10);
        WdsSetupLogMessageW(
          v23,
          0LL,
          L"D",
          0LL,
          582,
          L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
          L"PITR::GetSettingsInterface",
          v22,
          v21,
          0LL,
          0);
      }
      else
      {
        v13 = GetLastError();
        v14 = v13 < 0;
        if ( v13 > 0 )
          v14 = 1;
        if ( v14 )
        {
          v15 = GetLastError();
          v10 = v15;
          if ( v15 > 0 )
            v10 = (unsigned __int16)v15 | 0x80070000;
        }
        else
        {
          v10 = -2147467259;
        }
        v16 = GetLastError();
        v17 = CurrentIP();
        v18 = ConstructPartialMsgW(0x2000000LL, "PITR::GetSettingsInterface: GetProcAddress failed. Error: 0x%08X", v10);
        WdsSetupLogMessageW(
          v18,
          0LL,
          L"D",
          0LL,
          567,
          L"base\\diagnosis\\srt\\pitr\\lib\\src\\pitr.cpp",
          L"PITR::GetSettingsInterface",
          v17,
          v16,
          0LL,
          0);
      }
    }
    v24 = GetTickCount();
    PITRTelemetryLogSettingsInterfaceCreation(v10, v24 - TickCount);
LABEL_18:
    LeaveCriticalSection(GlobalLock);
    return (unsigned int)v10;
  }
  v26 = GetTickCount();
  PITRTelemetryLogSettingsInterfaceCreation(-2147024809, v26 - TickCount);
  return 2147942487LL;
}
