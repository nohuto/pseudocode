/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___::Run
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?open@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGK_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=9
__int64 ConsolidateNewMenuExtensions(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details *v2; // rdi
  wil::details *v3; // rax
  __int64 v4; // rdx
  wil::details *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  signed int LastErrorFailHr; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r14
  unsigned __int64 v12; // r13
  DWORD i; // r15d
  int v14; // ebx
  int v15; // esi
  LPCWSTR *v16; // r14
  HKEY v17; // rsi
  int ValueW; // eax
  bool v19; // zf
  WCHAR v20; // cx
  LSTATUS v21; // eax
  bool v22; // zf
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  LSTATUS v26; // eax
  HKEY v27; // rcx
  unsigned __int64 k; // rbx
  int v29; // eax
  unsigned __int64 v30; // rsi
  const WCHAR *v31; // rbx
  int v32; // eax
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // r12
  int v35; // r14d
  __int64 v36; // r13
  int RoomAt; // eax
  unsigned int v38; // r14d
  const WCHAR **v39; // rax
  unsigned __int64 j; // rbx
  wil::details *v41; // rbx
  void *v42; // rdx
  void *v43; // rcx
  void *v44; // rdx
  void *v45; // rdx
  void *v46; // rdx
  int v48; // eax
  unsigned int v49; // esi
  HKEY *v50; // rax
  unsigned int v51; // eax
  void *v52; // rdx
  void *v53; // rdx
  LPCWCH *v54; // r14
  void *v55; // rdx
  void *v56; // rdx
  const BYTE *v57; // rcx
  void *v58; // rdi
  unsigned int v59; // eax
  __int64 v60; // rdx
  void *v61; // rdx
  void *v62; // rdx
  void *v63; // rdx
  void *v64; // rdx
  void *v65; // rdx
  wil::details *v66; // [rsp+58h] [rbp-B0h] BYREF
  wil::details *v67; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+68h] [rbp-A0h]
  wil::details *v69; // [rsp+70h] [rbp-98h] BYREF
  __int64 v70; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v71; // [rsp+80h] [rbp-88h]
  __int64 v72; // [rsp+88h] [rbp-80h]
  __int64 v73; // [rsp+90h] [rbp-78h]
  HKEY hKey; // [rsp+98h] [rbp-70h] BYREF
  HKEY v75; // [rsp+A0h] [rbp-68h] BYREF
  HKEY v76; // [rsp+A8h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+B0h] [rbp-58h] BYREF
  HKEY v78; // [rsp+B8h] [rbp-50h] BYREF
  DWORD v79; // [rsp+C0h] [rbp-48h] BYREF
  DWORD Type; // [rsp+C4h] [rbp-44h] BYREF
  HKEY v81; // [rsp+C8h] [rbp-40h] BYREF
  DWORD v82[2]; // [rsp+D0h] [rbp-38h] BYREF
  DWORD dwDisposition; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v85; // [rsp+E8h] [rbp-20h]
  DWORD pcbData; // [rsp+F0h] [rbp-18h] BYREF
  DWORD pcchOut; // [rsp+F4h] [rbp-14h] BYREF
  BYTE Data[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v89; // [rsp+FCh] [rbp-Ch]
  WCHAR pszAssoc[64]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR SubKey[64]; // [rsp+188h] [rbp+80h] BYREF
  _WORD pvData[40]; // [rsp+208h] [rbp+100h] BYREF
  WCHAR Name[256]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v69 = 0LL;
  v0 = _open___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGK_N_Z(&v69);
  v1 = v0;
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      825LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
    goto LABEL_91;
  }
  v2 = 0LL;
  v66 = 0LL;
  v3 = (wil::details *)OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v3 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v66,
      v3);
    v2 = v66;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5, v4, v6, v7);
    v1 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        827LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_90;
    }
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v66,
    &v67,
    v9,
    v10);
  v11 = 0LL;
  v70 = 0LL;
  v12 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  pv = 0LL;
  v85 = 0LL;
  for ( i = 0; ; ++i )
  {
    LODWORD(v68) = i;
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, Name, 0xFFu) )
    {
      for ( j = 0LL; j < v12; ++j )
      {
        v48 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&pv, *(const unsigned __int16 **)(v11 + 8 * j));
        v49 = v48;
        if ( v48 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            863LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v48);
          goto LABEL_107;
        }
      }
      _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        (HANDLE *)&v69,
        &hKey);
      v41 = (wil::details *)hKey;
      if ( !hKey )
      {
        v1 = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          869LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
LABEL_88:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)&hKey,
          v42);
        v43 = pv;
        goto LABEL_89;
      }
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      v81 = 0LL;
      dwDisposition = 0;
      v50 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v81);
      v51 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              v50,
              &dwDisposition);
      if ( v51 )
      {
        v49 = wil::details::in1diag3::Return_Win32(
                retaddr,
                877LL,
                (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)v51);
        if ( v81 )
        {
          RegCloseKey(v81);
        }
        wil::details::ReleaseMutex(v41, v52);
LABEL_107:
        CoTaskMemFree(pv);
        CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v70);
        if ( v67 )
        {
          wil::details::SetEvent(v67, v53);
        }
        if ( v2 )
        {
          wil::details::CloseHandle(v2, v53);
        }
        if ( v69 )
        {
          wil::details::CloseHandle(v69, v53);
        }
        return v49;
      }
      if ( dwDisposition != 1 )
      {
        v1 = -2147024713;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          880LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800700B7LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v81);
        goto LABEL_88;
      }
      v57 = (const BYTE *)&pszStart;
      v58 = pv;
      if ( pv )
      {
        v57 = (const BYTE *)pv;
      }
      v59 = RegSetValueExW(v81, L"Classes", 0, 7u, v57, 2 * v85 + 2);
      if ( v59 )
      {
        v60 = 883LL;
      }
      else
      {
        *(_DWORD *)Data = 8;
        v89 = 393216;
        v59 = RegSetValueExW(v81, L"~reserved~", 0, 3u, Data, 8u);
        if ( !v59 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v81);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            (wil::details **)&hKey,
            v62);
          CoTaskMemFree(v58);
          CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v70);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            &v67,
            v63);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            &v66,
            v64);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            &v69,
            v65);
          return 0LL;
        }
        v60 = 887LL;
      }
      v1 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v60,
             (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
             (const char *)v59);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v81);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&hKey,
        v61);
      v43 = v58;
LABEL_89:
      CoTaskMemFree(v43);
      CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v70);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v67,
        v44);
LABEL_90:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v66,
        v45);
      goto LABEL_91;
    }
    if ( Name[0] == 46 )
    {
      break;
    }
    v14 = 0;
    v15 = 0;
    v16 = (LPCWSTR *)&off_180615FC8;
    do
    {
      if ( v15 )
      {
        break;
      }
      if ( !StrCmpICW(Name, *v16) )
      {
        v14 = 1;
      }
      v15 = 1;
      ++v16;
    }
    while ( !v14 );
    v11 = v70;
    if ( v14 )
    {
      break;
    }
LABEL_13:
    ;
  }
  v17 = 0LL;
  pcbData = 128;
  ValueW = RegGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 2u, 0LL, pszAssoc, &pcbData);
  v19 = ValueW == 0;
  if ( !ValueW )
  {
    v20 = pszAssoc[0];
    goto LABEL_18;
  }
  v20 = 0;
  pszAssoc[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
LABEL_18:
    v19 = ValueW == 0;
  }
  if ( !v19 || !v20 )
  {
    goto LABEL_13;
  }
  StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
  v82[0] = 78;
  v21 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, v82);
  v22 = v21 == 0;
  if ( !v21 )
  {
    goto LABEL_22;
  }
  pvData[0] = 0;
  if ( v21 > 0 )
  {
    v22 = 0;
  }
  if ( v22 )
  {
LABEL_22:
    StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", pvData);
    v23 = 0;
    phkResult = 0LL;
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
    {
      goto LABEL_25;
    }
    v75 = 0LL;
    if ( !RegOpenKeyExW(phkResult, L"ShellNew", 0, 0x20019u, &v75) )
    {
      v79 = 0;
      if ( (RegQueryValueExW(v75, L"FileName", 0LL, &v79, 0LL, 0LL) || v79 - 1 > 1)
        && (RegQueryValueExW(v75, L"Command", 0LL, &v79, 0LL, 0LL) || v79 - 1 > 1) )
      {
        if ( RegQueryValueExW(v75, L"Data", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v75, L"NullFile", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v75, L"Directory", 0LL, 0LL, 0LL, 0LL) )
        {
          RegCloseKey(v75);
          goto LABEL_24;
        }
        v23 = 1;
      }
      else
      {
        v23 = 1;
      }
      v17 = v75;
    }
LABEL_24:
    RegCloseKey(phkResult);
LABEL_25:
    if ( !v23 )
    {
      goto LABEL_26;
    }
LABEL_41:
    pcchOut = 64;
    if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
    {
      v23 = 0;
    }
    goto LABEL_32;
  }
LABEL_26:
  v23 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, Name, 0, 0x20019u, &hKey) )
  {
    v78 = 0LL;
    v26 = RegOpenKeyExW(hKey, pszAssoc, 0, 0x20019u, &v78);
    v27 = hKey;
    if ( !v26 )
    {
      RegCloseKey(hKey);
      v27 = v78;
      hKey = v78;
    }
    v76 = 0LL;
    if ( !RegOpenKeyExW(v27, L"ShellNew", 0, 0x20019u, &v76) )
    {
      Type = 0;
      if ( (RegQueryValueExW(v76, L"FileName", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
        && (RegQueryValueExW(v76, L"Command", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1) )
      {
        if ( RegQueryValueExW(v76, L"Data", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v76, L"NullFile", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v76, L"Directory", 0LL, 0LL, 0LL, 0LL) )
        {
          RegCloseKey(v76);
          goto LABEL_30;
        }
        v23 = 1;
      }
      else
      {
        v23 = 1;
      }
      v17 = v76;
    }
LABEL_30:
    RegCloseKey(hKey);
  }
  if ( v23 )
  {
    goto LABEL_41;
  }
LABEL_32:
  if ( v17 )
  {
    RegCloseKey(v17);
  }
  if ( !v23 )
  {
    goto LABEL_13;
  }
  if ( !Name[0] )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  for ( k = 0LL; k < v12; ++k )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(v11 + 8 * k), -1, Name, -1, 1) == 2 )
    {
      goto LABEL_13;
    }
  }
  *(_QWORD *)v82 = 0LL;
  v29 = _AllocString<CTCoAllocPolicy>(v25, v24, Name, (char **)v82);
  v1 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      850LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v82);
    v43 = 0LL;
    goto LABEL_89;
  }
  v30 = 0LL;
  v31 = *(const WCHAR **)v82;
  if ( v12 )
  {
    v32 = 0;
    v33 = 0LL;
    v34 = v12 - 1;
    v35 = 0;
    v36 = v70;
    while ( v35 >= 0 )
    {
      v30 = (v34 + v33) >> 1;
      v32 = CompareStringOrdinal(*(LPCWCH *)(v36 + 8 * v30), -1, v31, -1, 1) - 2;
      if ( v32 > 0 )
      {
        if ( v30 )
        {
          v34 = v30 - 1;
        }
        else
        {
          v35 = -2147319765;
        }
      }
      else
      {
        if ( v32 >= 0 )
        {
          if ( v30 )
          {
            v54 = (LPCWCH *)(v36 - 8 + 8 * v30);
            do
            {
              if ( CompareStringOrdinal(*v54, -1, v31, -1, 1) != 2 )
              {
                break;
              }
              --v54;
              --v30;
            }
            while ( v30 );
          }
          goto LABEL_79;
        }
        v33 = v30 + 1;
      }
      if ( v34 < v33 )
      {
        v35 = -2147319765;
      }
    }
    if ( v32 < 0 )
    {
      v30 = v33;
    }
LABEL_79:
    i = v68;
  }
  RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
             &v70,
             v30);
  v38 = RoomAt;
  if ( RoomAt >= 0 )
  {
    v11 = v70;
    v39 = (const WCHAR **)(v70 + 8 * v30);
    if ( v39 )
    {
      *v39 = v31;
    }
    v12 = v71;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    851LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v82);
  CoTaskMemFree(0LL);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v70);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v67,
    v55);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v66,
    v56);
  v1 = v38;
LABEL_91:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v69,
    v46);
  return v1;
}
