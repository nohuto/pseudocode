/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D700
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221DC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450C4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180082A2C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085768 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18009DAAC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE528 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x1800AEA14 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5D0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x180123680 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180156000 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(struct _GUID *a1, void *a2, HKEY *a3, char *a4)
{
  int UserSidFromToken; // eax
  unsigned int MappingsRegistryKey; // esi
  int v9; // eax
  LSTATUS v10; // eax
  int appended; // eax
  const char *v12; // rdi
  unsigned int v13; // eax
  LSTATUS v14; // eax
  unsigned int v15; // edx
  HKEY v16; // rdi
  HKEY v17; // rcx
  HKEY v18; // rdx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r8
  int v24; // eax
  HANDLE v25; // [rsp+38h] [rbp-69h] BYREF
  PCWSTR SourceString[2]; // [rsp+40h] [rbp-61h] BYREF
  int v27; // [rsp+50h] [rbp-51h]
  PSID Sid; // [rsp+58h] [rbp-49h] BYREF
  __int128 v29; // [rsp+60h] [rbp-41h] BYREF
  int v30; // [rsp+70h] [rbp-31h]
  _QWORD v31[4]; // [rsp+78h] [rbp-29h] BYREF
  __int64 (__fastcall **v32)(); // [rsp+98h] [rbp-9h] BYREF
  _QWORD v33[3]; // [rsp+A0h] [rbp-1h] BYREF
  int v34; // [rsp+B8h] [rbp+17h]
  __int64 v35; // [rsp+C0h] [rbp+1Fh]
  char v36; // [rsp+C8h] [rbp+27h]
  struct _GUID **v37; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  struct _GUID *v39; // [rsp+108h] [rbp+67h] BYREF
  HKEY hKey; // [rsp+118h] [rbp+77h] BYREF

  v39 = a1;
  if ( a3 )
  {
    v33[0] = 0LL;
    v32 = &off_1801AD0A0;
    v33[2] = 0LL;
    v33[1] = &v32;
    v34 = 0;
    v35 = 0LL;
    v36 = 0;
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v33);
    Sid = 0LL;
    v37 = &v39;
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
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
      return MappingsRegistryKey;
    }
    v27 = 0;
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
      if ( SourceString[1] )
        Common::GlobalHeap::Free((void *)SourceString[1]);
      goto LABEL_23;
    }
    hKey = 0LL;
    v10 = Common::RegistryKey::Open(&hKey, HKEY_USERS, SourceString[1], 0x20019u);
    MappingsRegistryKey = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB6,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10,
        (int)"Key %ws",
        (const char *)SourceString[1]);
    }
    else
    {
      if ( SourceString[1] )
        *SourceString[1] = 0;
      LODWORD(SourceString[0]) = 0;
      v31[1] = SourceString;
      v31[0] = &Common::StringBufferBuilder::`vftable';
      v31[2] = SourceString;
      appended = Common::StringBuilder::AppendString(
                   (Common::StringBuilder *)v31,
                   (const struct Common::COMMON_STRING *)&AppContainerRegistration::sidNameMappingsRegistryLocationString);
      MappingsRegistryKey = appended;
      if ( appended >= 0 )
      {
        v12 = (const char *)SourceString[1];
        v13 = StringCchPrintfA(a4, 0x104uLL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, SourceString[1]);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xBE,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v13,
          (int)&stru_1802A80D0,
          v12);
        v25 = 0LL;
        if ( !a2 )
        {
          v14 = RegOpenKeyExInternalW(hKey, SourceString[1], 0, 0xF003Fu, &v25, 0LL);
          MappingsRegistryKey = v14;
          if ( v14 > 0 )
            MappingsRegistryKey = (unsigned __int16)v14 | 0x80070000;
          if ( (MappingsRegistryKey & 0x80000000) == 0 )
            goto LABEL_12;
          if ( MappingsRegistryKey != (unsigned int)Common::GetHResultFromError((Common *)2, v15) )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xD2,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)MappingsRegistryKey,
              (int)"Key %ws",
              (const char *)SourceString[1]);
LABEL_36:
            Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v25);
            goto LABEL_37;
          }
          MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                                  v39,
                                  (struct Common::RegistryKey *)&hKey,
                                  v23,
                                  Sid,
                                  (struct Common::RegistryKey *)&v25,
                                  (unsigned __int16 *)a4);
          if ( (MappingsRegistryKey & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xD5,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)MappingsRegistryKey,
              (int)"Key %ws",
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
            goto LABEL_36;
          }
LABEL_12:
          v16 = (HKEY)v25;
          v17 = 0LL;
          v18 = *a3;
          v25 = 0LL;
          if ( v18 != v16 )
          {
            if ( (unsigned __int64)v18 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              RegCloseKey(v18);
              v17 = (HKEY)v25;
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
        v20 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v31, 92);
        MappingsRegistryKey = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC3,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v20);
          goto LABEL_36;
        }
        v30 = 0;
        v29 = 0LL;
        v21 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v29);
        MappingsRegistryKey = v21;
        if ( v21 >= 0 )
        {
          v21 = Common::StringBuilder::AppendString(
                  (Common::StringBuilder *)v31,
                  (const struct Common::COMMON_STRING *)&v29);
          MappingsRegistryKey = v21;
          if ( v21 >= 0 )
          {
            v21 = Common::StringBuilder::AppendChar((Common::StringBuilder *)v31, 92);
            MappingsRegistryKey = v21;
            if ( v21 >= 0 )
            {
              v21 = Common::StringBuilder::AppendString(
                      (Common::StringBuilder *)v31,
                      (const struct Common::COMMON_STRING *)&AppContainerRegistration::childrenKeyNameString);
              MappingsRegistryKey = v21;
              if ( v21 >= 0 )
              {
                v24 = Common::RegistryKey::OpenSubKey(
                        (Common::RegistryKey *)&hKey,
                        SourceString[1],
                        0xF003Fu,
                        (struct Common::AutoHandleHKEY *)&v25);
                MappingsRegistryKey = v24;
                if ( v24 >= 0 )
                {
                  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v29);
                  goto LABEL_12;
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xCA,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v24,
                  (int)"Key %ws",
                  (const char *)SourceString[1]);
LABEL_41:
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v29);
                goto LABEL_36;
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
        goto LABEL_41;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)appended);
    }
LABEL_37:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)SourceString);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAB,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
