/*
 * XREFs of ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18015D194
 * Callers:
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ @ 0x18015F9F0 (-OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180160200 (-SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z @ 0x1801606B0 (-SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180160A20 (-SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180160F20 (-SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18015D02C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x1802A9D20 (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x1802AA25C (-GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  PITR *v8; // rcx
  struct PITR::IPITRBase **v9; // r8
  int PITRInterface; // esi
  DWORD v11; // edi
  __int64 v12; // rbx
  struct tagLOG_PARTIAL_MSG *v13; // rax
  DWORD v14; // edi
  __int64 v15; // rbx
  struct tagLOG_PARTIAL_MSG *v16; // rax
  DWORD v17; // edi
  __int64 v18; // rbx
  struct tagLOG_PARTIAL_MSG *v19; // rax
  __int64 v20; // r15
  DWORD v21; // edi
  __int64 v22; // rbx
  struct tagLOG_PARTIAL_MSG *v23; // rax
  int v24; // eax
  DWORD v25; // edi
  __int64 v26; // rbx
  struct tagLOG_PARTIAL_MSG *v27; // rax
  DWORD v28; // edi
  __int64 v29; // rbx
  struct tagLOG_PARTIAL_MSG *v30; // rax
  DWORD v31; // edi
  __int64 v32; // rbx
  struct tagLOG_PARTIAL_MSG *v33; // rax
  DWORD v34; // edi
  __int64 v35; // rbx
  struct tagLOG_PARTIAL_MSG *v36; // rax
  struct PITR::IPITRSettings **v37; // r8
  DWORD v38; // edi
  __int64 v39; // rbx
  struct tagLOG_PARTIAL_MSG *v40; // rax
  DWORD v41; // edi
  __int64 v42; // rbx
  struct tagLOG_PARTIAL_MSG *v43; // rax
  int v44; // eax
  char v45; // r15
  bool v46; // zf
  bool v47; // sf
  bool v48; // of
  DWORD v49; // edi
  __int64 v50; // rax
  const char *v51; // r8
  __int64 v52; // rbx
  struct tagLOG_PARTIAL_MSG *v53; // rax
  DWORD v54; // edi
  __int64 v55; // rbx
  struct tagLOG_PARTIAL_MSG *v56; // rax
  int v57; // eax
  char v58; // al
  DWORD v59; // edi
  __int64 v60; // rbx
  struct tagLOG_PARTIAL_MSG *v61; // rax
  DWORD v62; // edi
  __int64 v63; // rbx
  struct tagLOG_PARTIAL_MSG *v64; // rax
  int v65; // eax
  char v66; // al
  DWORD v67; // edi
  __int64 v68; // rbx
  struct tagLOG_PARTIAL_MSG *v69; // rax
  DWORD v70; // edi
  __int64 v71; // rbx
  struct tagLOG_PARTIAL_MSG *v72; // rax
  int v73; // eax
  DWORD v74; // edi
  __int64 v75; // rbx
  struct tagLOG_PARTIAL_MSG *v76; // rax
  DWORD v77; // edi
  __int64 v78; // rbx
  struct tagLOG_PARTIAL_MSG *v79; // rax
  DWORD v80; // edi
  __int64 v81; // rbx
  struct tagLOG_PARTIAL_MSG *v82; // rax
  DWORD v83; // edi
  __int64 v84; // rbx
  struct tagLOG_PARTIAL_MSG *v85; // rax
  DWORD v86; // edi
  __int64 v87; // rbx
  struct tagLOG_PARTIAL_MSG *v88; // rax
  DWORD v89; // edi
  __int64 v90; // rbx
  struct tagLOG_PARTIAL_MSG *v91; // rax
  __int64 v93; // [rsp+20h] [rbp-50h]
  PITR *v94; // [rsp+60h] [rbp-10h] BYREF
  __int64 v95; // [rsp+68h] [rbp-8h] BYREF
  int v96; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v97; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v98; // [rsp+C8h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v96 = 0;
  v94 = 0LL;
  v97 = 0LL;
  v95 = 0LL;
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(0x4000000LL, "Enter SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState");
  WdsSetupLogMessageW(
    v4,
    0LL,
    L"D",
    0LL,
    102,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v3,
    LastError,
    0LL,
    0);
  v5 = GetLastError();
  v6 = CurrentIP();
  v7 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR base interface");
  WdsSetupLogMessageW(
    v7,
    0LL,
    L"D",
    0LL,
    105,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v6,
    v5,
    0LL,
    0);
  PITRInterface = PITR::GetPITRInterface(v8, (const unsigned __int16 *)&v94, v9);
  if ( PITRInterface < 0 )
  {
    v11 = GetLastError();
    v12 = CurrentIP();
    v13 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get PITR setting base interface");
    WdsSetupLogMessageW(
      v13,
      0LL,
      L"D",
      0LL,
      109,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v12,
      v11,
      0LL,
      0);
    goto LABEL_34;
  }
  if ( !v94 )
  {
    v86 = GetLastError();
    v87 = CurrentIP();
    v88 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR base interface is unexpectedly null.");
    WdsSetupLogMessageW(
      v88,
      0LL,
      L"D",
      0LL,
      221,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v87,
      v86,
      0LL,
      0);
    goto LABEL_33;
  }
  v14 = GetLastError();
  v15 = CurrentIP();
  v16 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR snapshot enumerator");
  WdsSetupLogMessageW(
    v16,
    0LL,
    L"D",
    0LL,
    116,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v15,
    v14,
    0LL,
    0);
  PITRInterface = (*(__int64 (__fastcall **)(PITR *, __int64 *))(*(_QWORD *)v94 + 32LL))(v94, &v95);
  if ( PITRInterface < 0 )
  {
    v17 = GetLastError();
    v18 = CurrentIP();
    v19 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get PITR snapshot enumerator");
    WdsSetupLogMessageW(
      v19,
      0LL,
      L"D",
      0LL,
      120,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v18,
      v17,
      0LL,
      0);
    goto LABEL_34;
  }
  if ( !v95 )
  {
    v83 = GetLastError();
    v84 = CurrentIP();
    v85 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR snapshot enumerator is unexpectedly null.");
    WdsSetupLogMessageW(
      v85,
      0LL,
      L"D",
      0LL,
      170,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v84,
      v83,
      0LL,
      0);
    goto LABEL_33;
  }
  v20 = 0LL;
  while ( 1 )
  {
    v98 = 0LL;
    v21 = GetLastError();
    v22 = CurrentIP();
    v23 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting next PITR snapshot");
    WdsSetupLogMessageW(
      v23,
      0LL,
      L"D",
      0LL,
      132,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v22,
      v21,
      0LL,
      0);
    v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v95 + 8LL))(v95, &v98);
    PITRInterface = v24;
    if ( v24 < 0 )
      break;
    if ( !v98 )
    {
      v28 = GetLastError();
      v29 = CurrentIP();
      v30 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR snapshot is unexpectedly null.");
      WdsSetupLogMessageW(
        v30,
        0LL,
        L"D",
        0LL,
        158,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
        v29,
        v28,
        0LL,
        0);
      goto LABEL_33;
    }
    v25 = GetLastError();
    v26 = CurrentIP();
    v27 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR snapshot size");
    WdsSetupLogMessageW(
      v27,
      0LL,
      L"D",
      0LL,
      151,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v26,
      v25,
      0LL,
      0);
    v20 += (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v98 + 32LL))(v98);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 64LL))(v98);
  }
  if ( v24 != -2147024637 )
  {
    v80 = GetLastError();
    v81 = CurrentIP();
    v82 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get next PITR snapshot");
    WdsSetupLogMessageW(
      v82,
      0LL,
      L"D",
      0LL,
      144,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v81,
      v80,
      0LL,
      0);
    goto LABEL_34;
  }
  v31 = GetLastError();
  v32 = CurrentIP();
  v33 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: current total PITR snapshot size is %lld bytes",
          v20);
  WdsSetupLogMessageW(
    v33,
    0LL,
    L"D",
    0LL,
    165,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v32,
    v31,
    0LL,
    0);
  *((_QWORD *)this + 32) = v20;
  v34 = GetLastError();
  v35 = CurrentIP();
  v36 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: getting PITR settings interface");
  WdsSetupLogMessageW(
    v36,
    0LL,
    L"D",
    0LL,
    177,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v35,
    v34,
    0LL,
    0);
  PITRInterface = PITR::GetSettingsInterface(v94, (struct PITR::IPITRBase *)&v97, v37);
  if ( PITRInterface < 0 )
  {
    v38 = GetLastError();
    v39 = CurrentIP();
    v40 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Failed to get PITR settings interface");
    WdsSetupLogMessageW(
      v40,
      0LL,
      L"D",
      0LL,
      181,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v39,
      v38,
      0LL,
      0);
    goto LABEL_34;
  }
  if ( !v97 )
  {
    v77 = GetLastError();
    v78 = CurrentIP();
    v79 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR setting interface is unexpectedly null.");
    WdsSetupLogMessageW(
      v79,
      0LL,
      L"D",
      0LL,
      214,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
      v78,
      v77,
      0LL,
      0);
LABEL_33:
    PITRInterface = -2147418113;
    goto LABEL_34;
  }
  v41 = GetLastError();
  v42 = CurrentIP();
  v43 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying feature active");
  WdsSetupLogMessageW(
    v43,
    0LL,
    L"D",
    0LL,
    188,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v42,
    v41,
    0LL,
    0);
  v44 = (**(__int64 (__fastcall ***)(__int64, __int64, int *))v97)(v97, 5LL, &v96);
  v45 = 1;
  v48 = __OFSUB__(v96, 2);
  v46 = v96 == 2;
  v47 = v96 - 2 < 0;
  *((_BYTE *)this + 232) = v44 != 0;
  *((_BYTE *)this + 234) = !(v47 ^ v48 | v46);
  *((_BYTE *)this + 233) = v47 ^ v48 | v46;
  v49 = GetLastError();
  v50 = CurrentIP();
  v51 = "ON";
  v52 = v50;
  if ( !*((_BYTE *)this + 232) )
    v51 = "OFF";
  LODWORD(v93) = *((unsigned __int8 *)this + 233);
  v53 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: PITR feature is %s, managed=%d, enabled=%d",
          v51,
          *((unsigned __int8 *)this + 234),
          v93);
  WdsSetupLogMessageW(
    v53,
    0LL,
    L"D",
    0LL,
    192,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v52,
    v49,
    0LL,
    0);
  v54 = GetLastError();
  v55 = CurrentIP();
  v56 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying snapshot interval");
  WdsSetupLogMessageW(
    v56,
    0LL,
    L"D",
    0LL,
    194,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v55,
    v54,
    0LL,
    0);
  v57 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v97 + 64LL))(v97, 5LL, &v96);
  v48 = __OFSUB__(v96, 2);
  v46 = v96 == 2;
  v47 = v96 - 2 < 0;
  *((_DWORD *)this + 59) = v57;
  *((_BYTE *)this + 241) = !(v47 ^ v48 | v46);
  if ( !(v47 ^ v48 | v46) || (v58 = 1, !*((_BYTE *)this + 232)) )
    v58 = 0;
  *((_BYTE *)this + 240) = v58;
  v59 = GetLastError();
  v60 = CurrentIP();
  v61 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Snapshot cadence is %d minutes, managed=%d, enabled=%d",
          *((_DWORD *)this + 59),
          *((unsigned __int8 *)this + 241),
          *((unsigned __int8 *)this + 240));
  WdsSetupLogMessageW(
    v61,
    0LL,
    L"D",
    0LL,
    198,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v60,
    v59,
    0LL,
    0);
  v62 = GetLastError();
  v63 = CurrentIP();
  v64 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying snapshot retention");
  WdsSetupLogMessageW(
    v64,
    0LL,
    L"D",
    0LL,
    200,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v63,
    v62,
    0LL,
    0);
  v65 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v97 + 128LL))(v97, 5LL, &v96);
  v48 = __OFSUB__(v96, 2);
  v46 = v96 == 2;
  v47 = v96 - 2 < 0;
  *((_DWORD *)this + 61) = v65;
  *((_BYTE *)this + 249) = !(v47 ^ v48 | v46);
  if ( !(v47 ^ v48 | v46) || (v66 = 1, !*((_BYTE *)this + 232)) )
    v66 = 0;
  *((_BYTE *)this + 248) = v66;
  v67 = GetLastError();
  v68 = CurrentIP();
  v69 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Snapshot retention is %d minutes, managed=%d, enabled=%d",
          *((_DWORD *)this + 61),
          *((unsigned __int8 *)this + 249),
          *((unsigned __int8 *)this + 248));
  WdsSetupLogMessageW(
    v69,
    0LL,
    L"D",
    0LL,
    204,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v68,
    v67,
    0LL,
    0);
  v70 = GetLastError();
  v71 = CurrentIP();
  v72 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Querying maximum disk usage");
  WdsSetupLogMessageW(
    v72,
    0LL,
    L"D",
    0LL,
    206,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v71,
    v70,
    0LL,
    0);
  v73 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v97 + 160LL))(v97, 5LL, &v96);
  v48 = __OFSUB__(v96, 2);
  v46 = v96 == 2;
  v47 = v96 - 2 < 0;
  *((_DWORD *)this + 66) = v73;
  *((_BYTE *)this + 269) = !(v47 ^ v48 | v46);
  if ( !(v47 ^ v48 | v46) || !*((_BYTE *)this + 232) )
    v45 = 0;
  *((_BYTE *)this + 268) = v45;
  v74 = GetLastError();
  v75 = CurrentIP();
  v76 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Maximum disk usage is %d MB, managed=%d, enabled=%d",
          *((_DWORD *)this + 66),
          *((unsigned __int8 *)this + 269),
          *((unsigned __int8 *)this + 268));
  WdsSetupLogMessageW(
    v76,
    0LL,
    L"D",
    0LL,
    210,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v75,
    v74,
    0LL,
    0);
LABEL_34:
  if ( v95 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
  if ( v97 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 192LL))(v97);
  if ( v94 )
    (*(void (__fastcall **)(PITR *))(*(_QWORD *)v94 + 72LL))(v94);
  v89 = GetLastError();
  v90 = CurrentIP();
  v91 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState: Exiting with hr=0x%08X",
          PITRInterface);
  WdsSetupLogMessageW(
    v91,
    0LL,
    L"D",
    0LL,
    243,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState",
    v90,
    v89,
    0LL,
    0);
  return (unsigned int)PITRInterface;
}
