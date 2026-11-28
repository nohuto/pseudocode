/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x180125650 (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004202C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180099FC0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180123DB0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(struct _GUID *a1, void *a2, HKEY *a3, char *a4)
{
  int UserSidFromToken; // eax
  unsigned int MappingsRegistryKey; // edi
  int v9; // eax
  int v10; // eax
  int appended; // eax
  const char *v12; // rdi
  unsigned int v13; // eax
  LSTATUS v14; // eax
  const unsigned __int16 *v15; // r8
  HKEY v16; // rdi
  HKEY v17; // rcx
  HKEY v18; // rdx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  HANDLE v24; // [rsp+30h] [rbp-69h] BYREF
  PCWSTR SourceString[2]; // [rsp+38h] [rbp-61h] BYREF
  int v26; // [rsp+48h] [rbp-51h]
  PSID Sid; // [rsp+50h] [rbp-49h] BYREF
  __int128 v28; // [rsp+58h] [rbp-41h] BYREF
  int v29; // [rsp+68h] [rbp-31h]
  _QWORD v30[4]; // [rsp+70h] [rbp-29h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+90h] [rbp-9h] BYREF
  _QWORD v32[3]; // [rsp+98h] [rbp-1h] BYREF
  int v33; // [rsp+B0h] [rbp+17h]
  __int64 v34; // [rsp+B8h] [rbp+1Fh]
  char v35; // [rsp+C0h] [rbp+27h]
  struct _GUID **v36; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  struct _GUID *v38; // [rsp+100h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+110h] [rbp+77h] BYREF

  v38 = a1;
  if ( a3 )
  {
    v32[0] = 0LL;
    v31 = &off_1801A9F90;
    v32[2] = 0LL;
    v32[1] = &v31;
    v33 = 0;
    v34 = 0LL;
    v35 = 0;
    wil::details::ThreadFailureCallbackHolder::StartWatching(
      (wil::details::ThreadFailureCallbackHolder *)v32,
      (__int64)a2);
    Sid = 0LL;
    v36 = &v38;
    UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, &Sid);
    MappingsRegistryKey = UserSidFromToken;
    if ( UserSidFromToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
        (const char *)(unsigned int)UserSidFromToken);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)MappingsRegistryKey);
LABEL_23:
      Common::GlobalHeap::Free(Sid);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
      return MappingsRegistryKey;
    }
    v26 = 0;
    *(_OWORD *)SourceString = 0LL;
    v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)SourceString);
    MappingsRegistryKey = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      hKey = 0LL;
      v10 = Common::RegistryKey::Open((PHANDLE)&hKey, HKEY_USERS, SourceString[1], 0x20019u);
      MappingsRegistryKey = v10;
      if ( v10 >= 0 )
      {
        if ( SourceString[1] )
          *SourceString[1] = 0;
        LODWORD(SourceString[0]) = 0;
        v30[1] = SourceString;
        v30[0] = &Common::StringBufferBuilder::`vftable';
        v30[2] = SourceString;
        appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)v30,
                     (const struct Common::COMMON_STRING *)&AppContainerRegistration::sidNameMappingsRegistryLocationString);
        MappingsRegistryKey = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)appended);
LABEL_39:
          Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
          goto LABEL_23;
        }
        v12 = (const char *)SourceString[1];
        v13 = StringCchPrintfA(a4, 0x104uLL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, SourceString[1]);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xBE,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v13,
          (unsigned __int64)&stru_1802A9E18,
          v12);
        v24 = 0LL;
        if ( !a2 )
        {
          v14 = RegOpenKeyExInternalW(hKey, SourceString[1], 0, 0xF003Fu, &v24, 0LL);
          MappingsRegistryKey = v14;
          if ( v14 > 0 )
            MappingsRegistryKey = (unsigned __int16)v14 | 0x80070000;
          if ( (MappingsRegistryKey & 0x80000000) == 0 )
            goto LABEL_12;
          if ( MappingsRegistryKey != -2147024894 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xD2,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)MappingsRegistryKey,
              (__int64)"Key %ws",
              (const char *)SourceString[1]);
LABEL_38:
            Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v24);
            goto LABEL_39;
          }
          MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                                  v38,
                                  (struct Common::RegistryKey *)&hKey,
                                  v15,
                                  Sid,
                                  (struct Common::RegistryKey *)&v24,
                                  (unsigned __int16 *)a4);
          if ( (MappingsRegistryKey & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xD5,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)MappingsRegistryKey,
              (__int64)"Key %ws",
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
            goto LABEL_38;
          }
LABEL_12:
          v16 = (HKEY)v24;
          v17 = 0LL;
          v18 = *a3;
          v24 = 0LL;
          if ( v18 != v16 )
          {
            if ( (unsigned __int64)v18 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              RegCloseKey(v18);
              v17 = (HKEY)v24;
            }
            *a3 = v16;
          }
          if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v17);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( SourceString[1] )
            Common::GlobalHeap::Free((void *)SourceString[1]);
          MappingsRegistryKey = 0;
          goto LABEL_23;
        }
        v20 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v30, 92);
        MappingsRegistryKey = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC3,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v20);
          goto LABEL_38;
        }
        v29 = 0;
        v28 = 0LL;
        v21 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v28);
        MappingsRegistryKey = v21;
        if ( v21 >= 0 )
        {
          v21 = Common::StringBuilder::AppendString(
                  (Common::StringBuilder *)v30,
                  (const struct Common::COMMON_STRING *)&v28);
          MappingsRegistryKey = v21;
          if ( v21 >= 0 )
          {
            v21 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v30, 92);
            MappingsRegistryKey = v21;
            if ( v21 >= 0 )
            {
              v21 = Common::StringBuilder::AppendString(
                      (Common::StringBuilder *)v30,
                      (const struct Common::COMMON_STRING *)&AppContainerRegistration::childrenKeyNameString);
              MappingsRegistryKey = v21;
              if ( v21 >= 0 )
              {
                v23 = Common::RegistryKey::OpenSubKey(
                        (Common::RegistryKey *)&hKey,
                        SourceString[1],
                        0xF003Fu,
                        (struct Common::AutoHandleHKEY *)&v24);
                MappingsRegistryKey = v23;
                if ( v23 >= 0 )
                {
                  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v28);
                  goto LABEL_12;
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xCA,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v23,
                  (__int64)"Key %ws",
                  (const char *)SourceString[1]);
LABEL_43:
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v28);
                goto LABEL_38;
              }
              v22 = 200LL;
            }
            else
            {
              v22 = 199LL;
            }
          }
          else
          {
            v22 = 198LL;
          }
        }
        else
        {
          v22 = 197LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v21);
        goto LABEL_43;
      }
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB6,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10,
        (__int64)"Key %ws",
        (const char *)SourceString[1]);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
    }
    if ( SourceString[1] )
      Common::GlobalHeap::Free((void *)SourceString[1]);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAB,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
