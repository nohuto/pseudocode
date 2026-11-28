/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804ACF10 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804ACF60 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x180024FD4 (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18002538C (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800284CC (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180080130 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180080180 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800805E0 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800BFCA8 (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012DE98 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x18014DE04 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     _GetAppIDFromIDList @ 0x1801713D0 (_GetAppIDFromIDList.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18018E038 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801CA2E4 (--1CPinList@@QEAA@XZ.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18020CE78 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x18020CEA8 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180219034 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x18021BAF8 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180224C6C (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18022DA0C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1804A787C (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804A807C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804A9398 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1804A9BDC (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804AB094 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804AC91C (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804AD684 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLE.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804AD790 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804ADB74 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x1804AE0E4 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804AF108 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804AFAB4 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CPinnedList::InternalModify(
        CPinnedList *a1,
        ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        int a5)
{
  CPinnedList *v7; // rsi
  ITEMIDLIST *v9; // rax
  ITEMIDLIST *v10; // rax
  const WCHAR *v11; // rax
  int mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // edi
  wil::details *v13; // rbx
  void *v14; // rdx
  wil::details **v15; // r15
  char v16; // di
  int TimestampFromPidl; // eax
  __int64 v18; // rcx
  int BackupLnk; // r15d
  LPWSTR *v20; // rbx
  _DWORD *v21; // rcx
  int v22; // r12d
  void (__fastcall *v23)(char *, LPITEMIDLIST, wchar_t **); // rbx
  const struct _ITEMIDLIST_RELATIVE *v24; // rdx
  struct tagPROPVARIANT *v25; // r9
  char v26; // bl
  __int64 v27; // rdx
  const unsigned __int16 *v28; // rdx
  wchar_t *v29; // rcx
  __int64 v30; // rbx
  int ActivationFactory; // eax
  _FILETIME v32; // rbx
  __int64 (__fastcall *v33)(_FILETIME, GUID *, unsigned __int16 **); // rdi
  int v34; // eax
  unsigned __int16 **v35; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v37; // r8d
  unsigned __int16 *v38; // rbx
  __int64 (__fastcall *v39)(unsigned __int16 *, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  unsigned int v41; // r8d
  HSTRING_HEADER *v42; // rax
  unsigned int v43; // eax
  int v44; // edx
  void *v45; // rdx
  void *v46; // rdx
  char v47[8]; // [rsp+28h] [rbp-D8h]
  bool v48; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details *v50; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v51; // [rsp+60h] [rbp-A0h]
  wil::details *v52; // [rsp+68h] [rbp-98h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v53; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST v54; // [rsp+78h] [rbp-88h]
  LPITEMIDLIST v55; // [rsp+80h] [rbp-80h]
  CPinnedList *v56; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER v57; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER v58; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *ppv; // [rsp+D0h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *Str; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-18h]
  __int64 v63; // [rsp+F0h] [rbp-10h]
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v65; // [rsp+110h] [rbp+10h] BYREF
  __int64 v66; // [rsp+118h] [rbp+18h]
  __int64 v67; // [rsp+120h] [rbp+20h]
  unsigned __int16 *v68; // [rsp+128h] [rbp+28h] BYREF
  __int64 v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  HSTRING_HEADER hstringHeader; // [rsp+140h] [rbp+40h] BYREF
  __int64 v72; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v73; // [rsp+160h] [rbp+60h] BYREF
  __int64 v74; // [rsp+168h] [rbp+68h]
  __int64 v75; // [rsp+170h] [rbp+70h]
  __int128 v76; // [rsp+178h] [rbp+78h] BYREF
  LPWSTR *ppwsz; // [rsp+188h] [rbp+88h] BYREF
  __int64 v78[42]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR psz[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v51 = a4;
  v7 = a1;
  v56 = a1;
  if ( (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v78);
  v54 = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  if ( a2 )
  {
    v9 = (ITEMIDLIST *)SHLogILFromFSIL(a2);
    v54 = v9;
    if ( v9 )
      a2 = v9;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v10 = (ITEMIDLIST *)SHLogILFromFSIL(a3);
    v55 = v10;
    if ( v10 )
      a3 = (struct _ITEMIDLIST_ABSOLUTE *)v10;
  }
  v52 = 0LL;
  v11 = (const WCHAR *)(*(__int64 (__fastcall **)(CPinnedList *))(*(_QWORD *)v7 + 200LL))(v7);
  mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&v52, v11);
  v13 = 0LL;
  v50 = 0LL;
  if ( mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z >= 0 )
  {
    v15 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v52,
                             &SystemTimeAsFileTime);
    if ( &v50 != v15 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v50,
        *v15);
      *v15 = 0LL;
      v13 = v50;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)&SystemTimeAsFileTime,
      v14);
    if ( !v13 )
      mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = -2147019873;
  }
  v76 = 0LL;
  if ( mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z >= 0 )
  {
    v16 = 0;
    if ( (int)CPinList::Load((IStream **)&v76, v7) >= 0 )
    {
      v48 = 0;
      pidl[0] = 0LL;
      if ( !a2 )
      {
        BackupLnk = a3 != 0LL ? -2147467259 : -2147024809;
LABEL_74:
        ILFree(pidl[0]);
        goto LABEL_76;
      }
      if ( !a3 )
        goto LABEL_32;
      if ( (unsigned __int64)a3 < 0x10000 || !ILIsEqual(a2, (LPCITEMIDLIST)a3) )
      {
        v48 = 1;
        (*(void (__fastcall **)(CPinnedList *))(*(_QWORD *)v7 + 160LL))(v7);
        if ( (unsigned __int64)a3 < 0x10000 )
          goto LABEL_32;
      }
      SystemTimeAsFileTime = 0LL;
      TimestampFromPidl = GetTimestampFromPidl(a2, -1091633109, &SystemTimeAsFileTime);
      if ( TimestampFromPidl < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C,
          (int)"shell\\inc\\PinningTimeHelpers.h",
          (const char *)(unsigned int)TimestampFromPidl);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      }
      BackupLnk = SetPinTimeForPinnedItem(a3, &SystemTimeAsFileTime, &v53);
      if ( BackupLnk < 0 )
        goto LABEL_33;
      a3 = v53;
      if ( (unsigned __int64)v53 >= 0x10000 )
      {
        BackupLnk = (*(__int64 (__fastcall **)(CPinnedList *, WCHAR *, __int64))(*(_QWORD *)v7 + 96LL))(v7, psz, 260LL);
        wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
        v20 = ppwsz;
        if ( ppwsz )
        {
          BackupLnk = SHStrDupW(psz, ppwsz);
          if ( BackupLnk >= 0 )
          {
            ppv = 0LL;
            *(_QWORD *)&pvar.vt = &ppv;
            pvar.hVal.QuadPart = 0LL;
            *((_BYTE *)&pvar.decVal + 16) = 1;
            BackupLnk = CBackupLocationManager::CreateBackupLnk(
                          (CBackupLocationManager *)v20,
                          (const ITEMIDLIST *)a3,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pvar.hVal.QuadPart);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pvar);
            if ( BackupLnk >= 0 )
              BackupLnk = CPinList::ReplacePidl(&v76, v7, a2, ppv, a5, pidl);
            wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&ppv,
              0LL);
          }
        }
        if ( v20 )
          CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v20);
      }
      else
      {
LABEL_32:
        BackupLnk = CPinList::ReplacePidl(&v76, v7, a2, a3, a5, pidl);
      }
LABEL_33:
      v21 = (_DWORD *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                        v18,
                        (void (__cdecl *)())_lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_)[1];
      if ( v21 && *v21 )
      {
        Str = 0LL;
        v62 = 0LL;
        v63 = 0LL;
        v22 = -1;
        if ( !pidl[0]
          || (v23 = *(void (__fastcall **)(char *, LPITEMIDLIST, wchar_t **))(*((_QWORD *)v7 + 2) + 88LL),
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str),
              v62 = -1LL,
              v63 = -1LL,
              v23((char *)v7 + 16, pidl[0], &Str),
              v16 = 0,
              !Str)
          || !*Str )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&ppv) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
            v62 = -1LL;
            v63 = -1LL;
            GetAppIDFromIDList((__int64)ppv, a2, &Str, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        v26 = v48;
        pvar.vt = 0;
        v48 = 0;
        if ( (int)TaskbarPinHelper::Impl::GetPropertyFromPidl(
                    (TaskbarPinHelper::Impl *)a2,
                    v24,
                    (const struct _tagpropertykey *)&pvar,
                    v25) >= 0
          && wil::PropVariant::GetAsBoolean(&pvar, &v48) >= 0
          && v48 )
        {
          v16 = 1;
        }
        PropVariantClear(&pvar);
        if ( v16 )
        {
          TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
            (TaskbarPinningTelemetry::PinningActivity *)v78,
            Str,
            v26);
        }
        else if ( v26 )
        {
          TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v78, Str, v51);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          v73 = 0LL;
          v74 = 0LL;
          v75 = 0LL;
          v65 = 0LL;
          v66 = 0LL;
          v67 = 0LL;
          LOBYTE(v27) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
            v27);
          v29 = Str;
          if ( Str )
          {
            if ( *Str )
            {
              (*(void (__fastcall **)(CPinnedList *, wchar_t *))(*(_QWORD *)v7 + 184LL))(v7, Str);
              v29 = Str;
            }
            if ( v29 && *v29 && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v29, v28) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v65);
              v66 = -1LL;
              v67 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
              v74 = -1LL;
              v75 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
              pvar.hVal.QuadPart = -1LL;
              pvar.bstrblobVal.pData = (BYTE *)-1LL;
              TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, &pvar.vt, &v73, &v65);
              SystemTimeAsFileTime = 0LL;
              v72 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.StartScreen.SecondaryTile",
                0x25u,
                0x24u);
              v30 = v72;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
              ActivationFactory = RoGetActivationFactory(
                                    v30,
                                    &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a,
                                    &SystemTimeAsFileTime);
              if ( ActivationFactory >= 0 )
              {
                ppv = 0LL;
                v32 = SystemTimeAsFileTime;
                v33 = ***(__int64 (__fastcall ****)(_FILETIME, GUID *, unsigned __int16 **))&SystemTimeAsFileTime;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v33)(
                        v32,
                        &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                        &ppv);
                if ( v34 >= 0 )
                {
                  memset(&hstringHeader, 0, sizeof(hstringHeader));
                  v68 = 0LL;
                  v69 = 0LL;
                  v70 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v68);
                  v69 = -1LL;
                  v70 = -1LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                                 Str,
                                                                                 (unsigned __int16 *)&hstringHeader,
                                                                                 &v68,
                                                                                 v35);
                  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
                  {
                    v38 = ppv;
                    v39 = *(__int64 (__fastcall **)(unsigned __int16 *, PVOID, PVOID))(*(_QWORD *)ppv + 72LL);
                    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                  &v57,
                                  (const WCHAR **)&v68,
                                  v37)[1].Reserved.Reserved1;
                    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v58,
                            (const WCHAR **)&hstringHeader,
                            v41);
                    v43 = v39(v38, v42[1].Reserved.Reserved1, Reserved1);
                    *(_DWORD *)v47 = -2147023728;
                    wil::details::in1diag3::Log_IfFailedWithExpected(
                      retaddr,
                      (void *)0x528,
                      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                      (const char *)v43,
                      1u,
                      *(_QWORD *)v47);
                    v7 = v56;
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x526,
                      (int)"shell\\shell32\\pinnedlist.cpp",
                      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v68);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x522,
                    (int)"shell\\shell32\\pinnedlist.cpp",
                    (const char *)(unsigned int)v34);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x51F,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)ActivationFactory);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
            }
          }
          if ( !v65 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v65);
            v66 = -1LL;
            v67 = -1LL;
            ILGetHiddenStringAllocW(pidl[0], -1091633122, (void **)&v65);
          }
          LODWORD(ppv) = 0;
          if ( (int)GetPinSourceForPinnedItem(pidl[0], (enum TaskbarPinningSource *)&ppv) >= 0 )
            v22 = (int)ppv;
          TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(v78, Str, *(_QWORD *)&pvar.vt, v73, v65, v22, v51);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v65);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
      }
      if ( BackupLnk >= 0 )
      {
        _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
          &v50,
          0LL);
        CPinnedList::_DoNotifyPinListChange(v7, (const struct _ITEMIDLIST_ABSOLUTE *)pidl[0], a3 == 0LL);
      }
      goto LABEL_74;
    }
  }
  BackupLnk = -2147024882;
LABEL_76:
  ILFree(v54);
  ILFree(v55);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v50,
    0LL);
  v44 = BackupLnk;
  if ( a2 && !a3 && BackupLnk == -2147023728 )
    v44 = 0;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v78, v44);
  CPinList::~CPinList((CPinList *)&v76);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v50,
    v45);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v52,
    v46);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v53);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v78);
  return (unsigned int)BackupLnk;
}
