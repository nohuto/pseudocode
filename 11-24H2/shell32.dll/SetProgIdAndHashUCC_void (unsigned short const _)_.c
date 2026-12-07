/*
 * XREFs of ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 * Callers:
 *     ??$_MigrateConsumerEntry_FirstMigration@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEBGA6AX2@Z@Z
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z
 * Callees:
 *     ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?EmitConsumerWriteResult@@YAXPEBG0J@Z
 *     ?GetMachineID@@YAJPEAPEAG@Z
 *     ?GetMachineID@@YAJPEAUIMigrationContext@@PEAPEAG@Z
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetProgIdAndHashUCC<void (unsigned short const *)>(
        __int64 a1,
        struct IMigrationContext *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  BOOL v9; // eax
  const unsigned __int16 *v10; // rcx
  int AssociationPath; // eax
  unsigned int v12; // ebx
  int MachineID; // eax
  __int64 v14; // rdx
  void **v15; // rax
  void **v16; // rax
  __int64 v17; // rbx
  void **v18; // rax
  int OfflineRegLocationSubKey; // eax
  unsigned int v20; // edi
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  unsigned __int16 *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r8
  HKEY *v26; // rax
  LSTATUS v27; // ebx
  HKEY *v28; // rax
  unsigned int v29; // eax
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int v32; // edi
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  __int16 v35; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  LogAppDefaultMessage<void (unsigned short const *)>(
    (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
    L"[UCC] SetDefault-ProgIdAndHashUCC: Association=%ls, ProgId=%ls",
    a4,
    a5);
  memset_0(SubKey, 0, 0x208uLL);
  v9 = IsFileExt(a4);
  AssociationPath = _GetAssociationPath(v10, v9, SubKey);
  v12 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v35 = 0;
    v38 = 0LL;
    if ( a2 )
    {
      MachineID = (*(__int64 (__fastcall **)(struct IMigrationContext *, __int16 *))(*(_QWORD *)a2 + 152LL))(a2, &v35);
      v12 = MachineID;
      if ( MachineID < 0 )
      {
        v14 = 407LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)MachineID);
LABEL_38:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v38);
        return v12;
      }
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v38);
      MachineID = GetMachineID(a2, (unsigned __int16 **)v15);
      v12 = MachineID;
      if ( MachineID < 0 )
      {
        v14 = 408LL;
        goto LABEL_8;
      }
    }
    else
    {
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v38);
      MachineID = GetMachineID((unsigned __int16 **)v16);
      v12 = MachineID;
      if ( MachineID < 0 )
      {
        v14 = 412LL;
        goto LABEL_8;
      }
    }
    hKey = 0LL;
    if ( v35 == -1 )
    {
      if ( !a2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      lpSubKey = 0LL;
      v17 = -2147483647LL;
      if ( !a1 )
      {
        a1 = -2147483647LL;
      }
      if ( a1 != -2147483647 )
      {
        v17 = -2147483645LL;
      }
      v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpSubKey);
      OfflineRegLocationSubKey = GetOfflineRegLocationSubKey((HKEY)v17, SubKey, a2, (char **)v18);
      v20 = OfflineRegLocationSubKey;
      if ( OfflineRegLocationSubKey < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          426LL,
          (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)OfflineRegLocationSubKey);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        v12 = v20;
        goto LABEL_38;
      }
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW((HKEY)v17, lpSubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
      if ( Key )
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                428LL,
                (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                (const char *)Key);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubKey);
LABEL_22:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_38;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpSubKey);
LABEL_24:
      v23 = (unsigned __int16 *)v38;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
      v12 = WriteRotationHashToSubKey<void (unsigned short const *)>(hKey, v24, v25, 2, v23, a3, a4, a5);
      EmitConsumerWriteResult(a4, a5, v12);
      if ( (v12 & 0x80000000) == 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        v12 = 0;
        goto LABEL_38;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        459LL,
        (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
        (const char *)v12);
      goto LABEL_22;
    }
    v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( !a1 )
    {
      a1 = -2147483647LL;
    }
    v27 = RegCreateKeyExW((HKEY)a1, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v26, 0LL);
    if ( v27 == 1021 )
    {
      v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      v29 = RegCreateKeyExW((HKEY)a1, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v28, 0LL);
      if ( !v29 )
      {
        goto LABEL_24;
      }
      v30 = v29;
      v31 = 439LL;
    }
    else
    {
      if ( !v27 )
      {
        goto LABEL_24;
      }
      if ( v27 > 0 )
      {
        v32 = (unsigned __int16)v27 | 0x80070000;
      }
      else
      {
        v32 = v27;
      }
      samDesired[0] = v32;
      LogAppDefaultMessage<void (unsigned short const *)>(
        (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
        L"[UCC] SetDefault-ProgIdAndHashUCC: assoc key open failed. hkUser=%p, assocPath=%ls, userSid=%ls, status=0x%08X",
        a1,
        SubKey,
        a3,
        *(_QWORD *)samDesired);
      EmitConsumerWriteResult(a4, a5, v32);
      v30 = (unsigned int)v27;
      v31 = 448LL;
    }
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v31,
            (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
            (const char *)v30);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    401LL,
    (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v12;
}
