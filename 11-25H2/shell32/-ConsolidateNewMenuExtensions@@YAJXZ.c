/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1800A2E78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___::Run @ 0x1804EA070 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___--Run.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800254AC (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180025830 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180027024 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180027054 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18009A9E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18009AA00 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x1800A3B00 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800A4354 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A4D2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@YAX0@ZU-$integral.c)
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x1800A4D4C (--1-$CSimplePointerArray@UAssociationFileElement@@V-$CTPolicyCoTaskMem@UAssociationFileElement@@.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1800A4DA0 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802031C8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?open@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGK_N@Z @ 0x1802100A0 (-open@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1802100F8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180213E98 (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022B110 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 ConsolidateNewMenuExtensions(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details *v2; // rdi
  HANDLE v3; // rax
  wil::details *v4; // rcx
  int LastErrorFailHr; // eax
  __int64 v6; // r14
  unsigned __int64 v7; // r13
  DWORD i; // r15d
  int v9; // ebx
  int v10; // esi
  LPCWSTR *v11; // r14
  HKEY v12; // rsi
  int ValueW; // eax
  bool v14; // zf
  WCHAR v15; // cx
  LSTATUS v16; // eax
  bool v17; // zf
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  LSTATUS v21; // eax
  HKEY v22; // rcx
  unsigned __int64 k; // rbx
  int v24; // eax
  unsigned __int64 v25; // rsi
  const WCHAR *v26; // rbx
  int v27; // eax
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // r12
  int v30; // r14d
  __int64 v31; // r13
  int RoomAt; // eax
  unsigned int v33; // r14d
  const WCHAR **v34; // rax
  unsigned __int64 j; // rbx
  wil::details *v36; // rbx
  void *v37; // rdx
  void *v38; // rcx
  void *v39; // rdx
  void *v40; // rdx
  int v42; // eax
  unsigned int v43; // esi
  HKEY *v44; // rax
  unsigned int v45; // eax
  void *v46; // rdx
  void *v47; // rdx
  LPCWCH *v48; // r14
  void *v49; // rdx
  const BYTE *v50; // rcx
  void *v51; // rdi
  unsigned int v52; // eax
  __int64 v53; // rdx
  void *v54; // rdx
  void *v55; // rdx
  void *v56; // rdx
  void *v57; // rdx
  unsigned int pdwType; // [rsp+28h] [rbp-E0h]
  unsigned int pdwTypea; // [rsp+28h] [rbp-E0h]
  wil::details *v60; // [rsp+58h] [rbp-B0h] BYREF
  wil::details *v61; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+68h] [rbp-A0h]
  wil::details *v63; // [rsp+70h] [rbp-98h] BYREF
  __int64 v64; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v65; // [rsp+80h] [rbp-88h]
  __int64 v66; // [rsp+88h] [rbp-80h]
  __int64 v67; // [rsp+90h] [rbp-78h]
  HKEY hKey; // [rsp+98h] [rbp-70h] BYREF
  HKEY v69; // [rsp+A0h] [rbp-68h] BYREF
  HKEY v70; // [rsp+A8h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+B0h] [rbp-58h] BYREF
  HKEY v72; // [rsp+B8h] [rbp-50h] BYREF
  DWORD v73; // [rsp+C0h] [rbp-48h] BYREF
  DWORD Type; // [rsp+C4h] [rbp-44h] BYREF
  HKEY v75; // [rsp+C8h] [rbp-40h] BYREF
  DWORD v76[2]; // [rsp+D0h] [rbp-38h] BYREF
  DWORD dwDisposition; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v79; // [rsp+E8h] [rbp-20h]
  DWORD pcbData; // [rsp+F0h] [rbp-18h] BYREF
  DWORD pcchOut; // [rsp+F4h] [rbp-14h] BYREF
  BYTE Data[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v83; // [rsp+FCh] [rbp-Ch]
  WCHAR pszAssoc[64]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR SubKey[64]; // [rsp+188h] [rbp+80h] BYREF
  _WORD pvData[40]; // [rsp+208h] [rbp+100h] BYREF
  WCHAR Name[256]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v63 = 0LL;
  v0 = _open___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGK_N_Z(&v63);
  v1 = v0;
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x339,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v0);
    goto LABEL_91;
  }
  v2 = 0LL;
  v60 = 0LL;
  v3 = OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v3 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v60,
      v3);
    v2 = v60;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
    v1 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33B,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_90;
    }
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v60,
    &v61);
  v6 = 0LL;
  v64 = 0LL;
  v7 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  pv = 0LL;
  v79 = 0LL;
  for ( i = 0; ; ++i )
  {
    LODWORD(v62) = i;
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, Name, 0xFFu) )
    {
      for ( j = 0LL; j < v7; ++j )
      {
        v42 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&pv, *(const unsigned __int16 **)(v6 + 8 * j));
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x35F,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v42);
          goto LABEL_107;
        }
      }
      _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        (HANDLE *)&v63,
        &hKey);
      v36 = (wil::details *)hKey;
      if ( !hKey )
      {
        v1 = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x365,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
LABEL_88:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)&hKey,
          v37);
        v38 = pv;
        goto LABEL_89;
      }
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      v75 = 0LL;
      dwDisposition = 0;
      v44 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v75);
      v45 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              v44,
              &dwDisposition);
      if ( v45 )
      {
        v43 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x36D,
                (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)v45,
                pdwType);
        if ( v75 )
          RegCloseKey(v75);
        wil::details::ReleaseMutex(v36, v46);
LABEL_107:
        CoTaskMemFree(pv);
        CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v64);
        if ( v61 )
          wil::details::SetEvent(v61, v47);
        if ( v2 )
          wil::details::CloseHandle(v2, v47);
        if ( v63 )
          wil::details::CloseHandle(v63, v47);
        return v43;
      }
      if ( dwDisposition != 1 )
      {
        v1 = -2147024713;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x370,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800700B7LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v75);
        goto LABEL_88;
      }
      v50 = (const BYTE *)&pszStart;
      v51 = pv;
      if ( pv )
        v50 = (const BYTE *)pv;
      v52 = RegSetValueExW(v75, L"Classes", 0, 7u, v50, 2 * v79 + 2);
      if ( v52 )
      {
        v53 = 883LL;
      }
      else
      {
        *(_DWORD *)Data = 8;
        v83 = 393216;
        v52 = RegSetValueExW(v75, L"~reserved~", 0, 3u, Data, 8u);
        if ( !v52 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v75);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            (wil::details **)&hKey,
            v55);
          CoTaskMemFree(v51);
          CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v64);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&v61);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            &v60,
            v56);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            &v63,
            v57);
          return 0LL;
        }
        v53 = 887LL;
      }
      v1 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v53,
             (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
             (const char *)v52,
             pdwTypea);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v75);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&hKey,
        v54);
      v38 = v51;
LABEL_89:
      CoTaskMemFree(v38);
      CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v64);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&v61);
LABEL_90:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v60,
        v39);
      goto LABEL_91;
    }
    if ( Name[0] == 46 )
      break;
    v9 = 0;
    v10 = 0;
    v11 = (LPCWSTR *)&off_180615FC8;
    do
    {
      if ( v10 )
        break;
      if ( !StrCmpICW(Name, *v11) )
        v9 = 1;
      v10 = 1;
      ++v11;
    }
    while ( !v9 );
    v6 = v64;
    if ( v9 )
      break;
LABEL_13:
    ;
  }
  v12 = 0LL;
  pcbData = 128;
  ValueW = RegGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 2u, 0LL, pszAssoc, &pcbData);
  v14 = ValueW == 0;
  if ( !ValueW )
  {
    v15 = pszAssoc[0];
    goto LABEL_18;
  }
  v15 = 0;
  pszAssoc[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
LABEL_18:
    v14 = ValueW == 0;
  }
  if ( !v14 || !v15 )
    goto LABEL_13;
  StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
  v76[0] = 78;
  v16 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, v76);
  v17 = v16 == 0;
  if ( !v16 )
    goto LABEL_22;
  pvData[0] = 0;
  if ( v16 > 0 )
    v17 = 0;
  if ( v17 )
  {
LABEL_22:
    StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", pvData);
    v18 = 0;
    phkResult = 0LL;
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
      goto LABEL_25;
    v69 = 0LL;
    if ( !RegOpenKeyExW(phkResult, L"ShellNew", 0, 0x20019u, &v69) )
    {
      v73 = 0;
      if ( (RegQueryValueExW(v69, L"FileName", 0LL, &v73, 0LL, 0LL) || v73 - 1 > 1)
        && (RegQueryValueExW(v69, L"Command", 0LL, &v73, 0LL, 0LL) || v73 - 1 > 1) )
      {
        if ( RegQueryValueExW(v69, L"Data", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v69, L"NullFile", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v69, L"Directory", 0LL, 0LL, 0LL, 0LL) )
        {
          RegCloseKey(v69);
          goto LABEL_24;
        }
        v18 = 1;
      }
      else
      {
        v18 = 1;
      }
      v12 = v69;
    }
LABEL_24:
    RegCloseKey(phkResult);
LABEL_25:
    if ( !v18 )
      goto LABEL_26;
LABEL_41:
    pcchOut = 64;
    if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
      v18 = 0;
    goto LABEL_32;
  }
LABEL_26:
  v18 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, Name, 0, 0x20019u, &hKey) )
  {
    v72 = 0LL;
    v21 = RegOpenKeyExW(hKey, pszAssoc, 0, 0x20019u, &v72);
    v22 = hKey;
    if ( !v21 )
    {
      RegCloseKey(hKey);
      v22 = v72;
      hKey = v72;
    }
    v70 = 0LL;
    if ( !RegOpenKeyExW(v22, L"ShellNew", 0, 0x20019u, &v70) )
    {
      Type = 0;
      if ( (RegQueryValueExW(v70, L"FileName", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
        && (RegQueryValueExW(v70, L"Command", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1) )
      {
        if ( RegQueryValueExW(v70, L"Data", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v70, L"NullFile", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v70, L"Directory", 0LL, 0LL, 0LL, 0LL) )
        {
          RegCloseKey(v70);
          goto LABEL_30;
        }
        v18 = 1;
      }
      else
      {
        v18 = 1;
      }
      v12 = v70;
    }
LABEL_30:
    RegCloseKey(hKey);
  }
  if ( v18 )
    goto LABEL_41;
LABEL_32:
  if ( v12 )
    RegCloseKey(v12);
  if ( !v18 )
    goto LABEL_13;
  if ( !Name[0] )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  for ( k = 0LL; k < v7; ++k )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(v6 + 8 * k), -1, Name, -1, 1) == 2 )
      goto LABEL_13;
  }
  *(_QWORD *)v76 = 0LL;
  v24 = _AllocString<CTCoAllocPolicy>(v20, v19, Name, (char **)v76);
  v1 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x352,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v76);
    v38 = 0LL;
    goto LABEL_89;
  }
  v25 = 0LL;
  v26 = *(const WCHAR **)v76;
  if ( v7 )
  {
    v27 = 0;
    v28 = 0LL;
    v29 = v7 - 1;
    v30 = 0;
    v31 = v64;
    while ( v30 >= 0 )
    {
      v25 = (v29 + v28) >> 1;
      v27 = CompareStringOrdinal(*(LPCWCH *)(v31 + 8 * v25), -1, v26, -1, 1) - 2;
      if ( v27 > 0 )
      {
        if ( v25 )
          v29 = v25 - 1;
        else
          v30 = -2147319765;
      }
      else
      {
        if ( v27 >= 0 )
        {
          if ( v25 )
          {
            v48 = (LPCWCH *)(v31 - 8 + 8 * v25);
            do
            {
              if ( CompareStringOrdinal(*v48, -1, v26, -1, 1) != 2 )
                break;
              --v48;
              --v25;
            }
            while ( v25 );
          }
          goto LABEL_79;
        }
        v28 = v25 + 1;
      }
      if ( v29 < v28 )
        v30 = -2147319765;
    }
    if ( v27 < 0 )
      v25 = v28;
LABEL_79:
    i = v62;
  }
  RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
             &v64,
             v25);
  v33 = RoomAt;
  if ( RoomAt >= 0 )
  {
    v6 = v64;
    v34 = (const WCHAR **)(v64 + 8 * v25);
    if ( v34 )
      *v34 = v26;
    v7 = v65;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x353,
    (int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v76);
  CoTaskMemFree(0LL);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v64);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&v61);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v60,
    v49);
  v1 = v33;
LABEL_91:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v63,
    v40);
  return v1;
}
