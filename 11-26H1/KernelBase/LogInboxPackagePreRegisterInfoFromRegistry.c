/*
 * XREFs of LogInboxPackagePreRegisterInfoFromRegistry @ 0x180151734
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x180150228 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U1@U1@U2@U3@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@533455544@Z @ 0x180002828 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@U1@U1@U2@U3@U3@U3.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180125E40 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ??$set_flag_value@PEAG@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z @ 0x18014EF04 (--$set_flag_value@PEAG@-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXGPEBDPEAG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18014F2B4 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@1@XZ @ 0x18014F44C (--C-$tip_test@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@d.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18015275C (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18015383C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18015B324 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?OpenSubKeyIfExists@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18015B400 (-OpenSubKeyIfExists@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 */

__int64 __fastcall LogInboxPackagePreRegisterInfoFromRegistry(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  LSTATUS v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // edi
  __int64 v8; // rsi
  int v9; // eax
  int UInt64Value; // eax
  LSTATUS UInt32Value; // eax
  int StringValue; // eax
  int v13; // eax
  int v14; // eax
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  LSTATUS v18; // eax
  char *v19; // rdx
  LARGE_INTEGER v20; // rcx
  LARGE_INTEGER *v21; // rbx
  const char *v22; // rax
  const char *v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  HKEY v30; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v31; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v32; // [rsp+94h] [rbp-74h] BYREF
  unsigned int v33; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER *v34; // [rsp+A0h] [rbp-68h] BYREF
  HANDLE v35; // [rsp+A8h] [rbp-60h] BYREF
  int v36; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v37; // [rsp+B4h] [rbp-54h] BYREF
  unsigned int v38; // [rsp+B8h] [rbp-50h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v40; // [rsp+C8h] [rbp-40h] BYREF
  char *v41; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-30h] BYREF
  int v43; // [rsp+E8h] [rbp-20h]
  __int128 v44; // [rsp+F0h] [rbp-18h] BYREF
  int v45; // [rsp+100h] [rbp-8h]
  __int64 v46; // [rsp+108h] [rbp+0h] BYREF
  __int64 v47; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v48; // [rsp+118h] [rbp+10h] BYREF
  const WCHAR *v49; // [rsp+120h] [rbp+18h] BYREF
  const WCHAR *v50; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v51; // [rsp+130h] [rbp+28h] BYREF
  const WCHAR *v52; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]
  __int64 v54; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v55; // [rsp+190h] [rbp+88h] BYREF

  v54 = a3;
  v35 = 0LL;
  v5 = Common::RegistryKey::Open(
         (HKEY *)&v35,
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageFamilyList",
         0x20019u);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x55E,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v5);
  v33 = 0;
  v32 = 0;
  v41 = 0LL;
  v40 = 0LL;
  v31 = 0;
  v55 = 0;
  LODWORD(v54) = 0;
  v7 = MEMORY[0x7FFE0014];
  v45 = 0;
  v8 = HIDWORD(MEMORY[0x7FFE0014]);
  v44 = 0LL;
  v43 = 0;
  v42 = 0LL;
  InterruptTime.QuadPart = 0LL;
  if ( v35 )
  {
    v30 = 0LL;
    v9 = Common::RegistryKey::OpenSubKeyIfExists(
           (Common::RegistryKey *)&v35,
           a1,
           v6,
           (struct Common::AutoHandleHKEY *)&v30);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x574,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v9);
    if ( v30 )
    {
      UInt64Value = Common::RegistryKey::GetUInt64Value(
                      (Common::RegistryKey *)&v30,
                      L"PreRegisterWhenAttempted",
                      (unsigned __int64 *)&v41);
      if ( UInt64Value < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x577,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)UInt64Value);
      UInt32Value = Common::RegistryKey::GetUInt32Value(&v30, L"PreRegisterHResult", (BYTE *)&v33);
      if ( UInt32Value < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x578,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)UInt32Value);
      StringValue = Common::RegistryKey::GetStringValue(
                      (Common::RegistryKey *)&v30,
                      L"PreRegisterPackageFullNameFromAppxManifest",
                      0xFFFFFFFFFFFFFFFFuLL,
                      (struct Common::StringBuffer *)&v44,
                      0LL);
      if ( StringValue < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57A,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)StringValue);
      v13 = Common::RegistryKey::GetStringValue(
              (Common::RegistryKey *)&v30,
              L"PreRegisterPackageFullNameFromInboxApplicationsSubkey",
              0xFFFFFFFFFFFFFFFFuLL,
              (struct Common::StringBuffer *)&v42,
              0LL);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57C,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v13);
      v14 = Common::RegistryKey::GetUInt64Value((Common::RegistryKey *)&v30, L"OtrWhenAttempted", &v40);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57E,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v14);
      v15 = Common::RegistryKey::GetUInt32Value(&v30, L"OtrHResult", (BYTE *)&v31);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57F,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v15);
      v16 = Common::RegistryKey::GetUInt32Value(&v30, L"OtrTipCaller", (BYTE *)&v54);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x580,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v16);
      v17 = Common::RegistryKey::GetUInt32Value(&v30, L"OtrExtendedError", (BYTE *)&v55);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x581,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v17);
      v18 = Common::RegistryKey::GetUInt32Value(&v30, L"PreRegisterExtendedError", (BYTE *)&v32);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x582,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v18);
      if ( a2 )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::operator->(
          a2,
          (__int64 *)&v34);
        v19 = v41;
        if ( v41 )
          v20.QuadPart = (v7 | (unsigned __int64)(v8 << 32)) - (_QWORD)v41;
        else
          v20.QuadPart = 0LL;
        v21 = v34;
        v34[37] = v20;
        v21[38].LowPart = v33;
        if ( (_DWORD)v44 )
        {
          v22 = tip2::details::reason_string(
                  (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::preRegisterPackageFul"
                                   "lNameFromAppxManifestFlag",
                  v19);
          tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(
            (__int64)&v21[1],
            11LL,
            (__int64)v22,
            *((const unsigned __int16 **)&v44 + 1));
        }
        if ( (_DWORD)v42 )
        {
          v23 = tip2::details::reason_string(
                  (tip2::details *)"AddDependencyToProcessPackageGraphInboxScenarioTipTest::reason::preRegisterPackageFul"
                                   "lNameFromInboxApplicationsSubkeyFlag",
                  v19);
          tip2::details::shared_data<0,0,0>::set_flag_value<unsigned short *>(
            (__int64)&v21[1],
            12LL,
            (__int64)v23,
            *((const unsigned __int16 **)&v42 + 1));
        }
        if ( v40 )
          v24 = (v7 | (unsigned __int64)(v8 << 32)) - v40;
        else
          v24 = 0LL;
        v21[39].QuadPart = v24;
        v21[40].LowPart = v31;
        v21[40].HighPart = v54;
        v21[42].HighPart = v55;
        v21[42].LowPart = v32;
        RtlQueryUnbiasedInterruptTime(&InterruptTime);
        v21[41] = InterruptTime;
        tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(&v34);
        tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::~test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>((void **)&v34);
      }
    }
    Common::RegistryKey::~RegistryKey(&v30);
  }
  if ( *(_DWORD *)g_hKernelbaseFallbackProvider > 2u && tlgKeywordOn(g_hKernelbaseFallbackProvider, 0x400000000000LL) )
  {
    v36 = v54;
    v37 = v55;
    v38 = v31;
    v46 = 0x1000000LL;
    v47 = v26;
    if ( v40 )
      v27 = (v7 | (unsigned __int64)(v8 << 32)) - v40;
    else
      v27 = 0LL;
    v49 = (const WCHAR *)*((_QWORD *)&v42 + 1);
    v50 = (const WCHAR *)*((_QWORD *)&v44 + 1);
    LODWORD(v34) = v32;
    LODWORD(v30) = v33;
    v48 = v27;
    if ( v41 )
      v28 = (v7 | (unsigned __int64)(v8 << 32)) - (_QWORD)v41;
    else
      v28 = 0LL;
    v51 = v28;
    v52 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v25,
      (__int64)&unk_18036B7BE,
      v25,
      v26,
      &v52,
      (__int64)&v51,
      (__int64)&v30,
      (__int64)&v34,
      &v50,
      &v49,
      (__int64)&v48,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v47,
      (__int64)&v46);
  }
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v42);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v44);
  Common::RegistryKey::~RegistryKey((HKEY *)&v35);
  return 0LL;
}
