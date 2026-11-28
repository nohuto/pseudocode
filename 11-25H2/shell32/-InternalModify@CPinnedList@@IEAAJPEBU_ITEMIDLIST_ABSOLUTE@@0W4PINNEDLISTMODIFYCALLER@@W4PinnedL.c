/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804B7AB8
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804B8A30 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800220FC (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800254AC (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180027054 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18009A9E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800A42E8 (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DD0A0 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800F6FE4 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18013556C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x180146274 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     _GetAppIDFromIDList @ 0x180169360 (_GetAppIDFromIDList.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x180186AA8 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801C4174 (--1CPinList@@QEAA@XZ.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18020B798 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x18020B7C8 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180216334 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x180218BF8 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180221AAC (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18022A44C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1804B5484 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804B843C (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804B9144 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLE.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804B9250 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804B96D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804BB050 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CPinnedList::InternalModify(CPinnedList *a1, ITEMIDLIST *a2, __int64 a3, int a4)
{
  ITEMIDLIST *v7; // rax
  const WCHAR *v8; // rax
  int mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // edi
  wil::details *v10; // rbx
  void *v11; // rdx
  wil::details **v12; // rsi
  LPITEMIDLIST v13; // rsi
  int v14; // r12d
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  int v17; // r14d
  void (__fastcall *v18)(char *, LPITEMIDLIST, wchar_t **); // rbx
  const struct _ITEMIDLIST_RELATIVE *v19; // rdx
  struct tagPROPVARIANT *v20; // r9
  char v21; // bl
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rdx
  wchar_t *v24; // rcx
  __int64 v25; // rbx
  int ActivationFactory; // eax
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v28)(_QWORD, GUID *, unsigned __int16 **); // rdi
  int v29; // eax
  unsigned __int16 **v30; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v32; // r8d
  unsigned __int16 *v33; // rbx
  __int64 (__fastcall *v34)(unsigned __int16 *, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  unsigned int v36; // r8d
  HSTRING_HEADER *v37; // rax
  unsigned int v38; // eax
  int v39; // edx
  void *v40; // rdx
  void *v41; // rdx
  LPITEMIDLIST *p_pidl; // [rsp+28h] [rbp-D8h]
  bool v43; // [rsp+40h] [rbp-C0h] BYREF
  wil::details *v44; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  int v46; // [rsp+58h] [rbp-A8h]
  wil::details *v47; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST v48; // [rsp+68h] [rbp-98h]
  void *v49; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v50; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v51; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *ppv; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t *Str; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-38h]
  __int64 v55; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall ***v56)(_QWORD, GUID *, unsigned __int16 **); // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v57; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v58; // [rsp+E8h] [rbp-18h]
  __int64 v59; // [rsp+F0h] [rbp-10h]
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v61; // [rsp+110h] [rbp+10h] BYREF
  __int64 v62; // [rsp+118h] [rbp+18h]
  __int64 v63; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+128h] [rbp+28h] BYREF
  __int64 v65; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v66; // [rsp+148h] [rbp+48h] BYREF
  __int64 v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  __int128 v69; // [rsp+160h] [rbp+60h] BYREF
  __int64 v70[42]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v46 = a4;
  if ( (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v70);
  v48 = 0LL;
  v49 = 0LL;
  if ( a2 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL(a2);
    v48 = v7;
    if ( v7 )
      a2 = v7;
  }
  v47 = 0LL;
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(CPinnedList *))(*(_QWORD *)a1 + 200LL))(a1);
  mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&v47, v8);
  v10 = 0LL;
  v44 = 0LL;
  if ( mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z >= 0 )
  {
    v12 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v47,
                             &pidl);
    if ( &v44 != v12 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v44,
        *v12);
      *v12 = 0LL;
      v10 = v44;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)&pidl,
      v11);
    if ( !v10 )
      mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = -2147019873;
  }
  v69 = 0LL;
  if ( mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0
    || (int)CPinList::Load((HDSA *)&v69, a1) < 0 )
  {
    v14 = -2147024882;
  }
  else
  {
    v13 = 0LL;
    pidl = 0LL;
    if ( a2 )
    {
      p_pidl = &pidl;
      v14 = CPinList::ReplacePidl(&v69, a1, a2, 0LL);
      v16 = (_DWORD *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                        v15,
                        (void (__cdecl *)())_lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_)[1];
      if ( v16 && *v16 )
      {
        Str = 0LL;
        v54 = 0LL;
        v55 = 0LL;
        v17 = -1;
        v13 = pidl;
        if ( !pidl
          || (v18 = *(void (__fastcall **)(char *, LPITEMIDLIST, wchar_t **))(*((_QWORD *)a1 + 2) + 88LL),
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str),
              v54 = -1LL,
              v55 = -1LL,
              v18((char *)a1 + 16, v13, &Str),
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
            v54 = -1LL;
            v55 = -1LL;
            GetAppIDFromIDList((__int64)ppv, a2, &Str, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        pvar.vt = 0;
        v43 = 0;
        if ( (int)TaskbarPinHelper::Impl::GetPropertyFromPidl(
                    (TaskbarPinHelper::Impl *)a2,
                    v19,
                    (const struct _tagpropertykey *)&pvar,
                    v20) < 0
          || wil::PropVariant::GetAsBoolean(&pvar, &v43) < 0
          || (v21 = 1, !v43) )
        {
          v21 = 0;
        }
        PropVariantClear(&pvar);
        if ( v21 )
        {
          TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
            (TaskbarPinningTelemetry::PinningActivity *)v70,
            Str,
            0);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          v66 = 0LL;
          v67 = 0LL;
          v68 = 0LL;
          v57 = 0LL;
          v58 = 0LL;
          v59 = 0LL;
          LOBYTE(v22) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
            v22);
          v24 = Str;
          if ( Str )
          {
            if ( *Str )
            {
              (*(void (__fastcall **)(CPinnedList *, wchar_t *))(*(_QWORD *)a1 + 184LL))(a1, Str);
              v24 = Str;
            }
            if ( v24 && *v24 && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v24, v23) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v57);
              v58 = -1LL;
              v59 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v66);
              v67 = -1LL;
              v68 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
              pvar.hVal.QuadPart = -1LL;
              pvar.bstrblobVal.pData = (BYTE *)-1LL;
              TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, &pvar.vt, &v66, &v57);
              v56 = 0LL;
              v65 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.StartScreen.SecondaryTile",
                0x25u,
                0x24u);
              v25 = v65;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
              ActivationFactory = RoGetActivationFactory(v25, &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a, &v56);
              if ( ActivationFactory >= 0 )
              {
                ppv = 0LL;
                v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
                v28 = **v56;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                v29 = v28(v27, &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80, &ppv);
                if ( v29 >= 0 )
                {
                  memset(&hstringHeader, 0, sizeof(hstringHeader));
                  v61 = 0LL;
                  v62 = 0LL;
                  v63 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v61);
                  v62 = -1LL;
                  v63 = -1LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                                 Str,
                                                                                 (unsigned __int16 *)&hstringHeader,
                                                                                 &v61,
                                                                                 v30);
                  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
                  {
                    v33 = ppv;
                    v34 = *(__int64 (__fastcall **)(unsigned __int16 *, PVOID, PVOID))(*(_QWORD *)ppv + 72LL);
                    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                  &v50,
                                  (const WCHAR **)&v61,
                                  v32)[1].Reserved.Reserved1;
                    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v51,
                            (const WCHAR **)&hstringHeader,
                            v36);
                    v38 = v34(v33, v37[1].Reserved.Reserved1, Reserved1);
                    wil::details::in1diag3::Log_IfFailedWithExpected(
                      retaddr,
                      (void *)0x51C,
                      (int)"shell\\shell32\\pinnedlist.cpp",
                      (const char *)v38,
                      1u,
                      0x80070490);
                    v13 = pidl;
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x51A,
                      (int)"shell\\shell32\\pinnedlist.cpp",
                      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v61);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x516,
                    (int)"shell\\shell32\\pinnedlist.cpp",
                    (const char *)(unsigned int)v29);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x513,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)ActivationFactory);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
            }
          }
          if ( !v57 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v57);
            v58 = -1LL;
            v59 = -1LL;
            ILGetHiddenStringAllocW(v13, -1091633122, (void **)&v57);
          }
          LODWORD(ppv) = 0;
          if ( (int)GetPinSourceForPinnedItem(v13, (enum TaskbarPinningSource *)&ppv) >= 0 )
            v17 = (int)ppv;
          LODWORD(p_pidl) = v17;
          TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
            v70,
            Str,
            *(_QWORD *)&pvar.vt,
            v66,
            v57,
            p_pidl,
            v46);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v57);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v66);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
      }
      else
      {
        v13 = pidl;
      }
      if ( v14 >= 0 )
      {
        _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
          &v44,
          0LL);
        CPinnedList::_DoNotifyPinListChange(a1, (const struct _ITEMIDLIST_ABSOLUTE *)v13, 1);
      }
    }
    else
    {
      v14 = -2147024809;
    }
    ILFree(v13);
  }
  ILFree(v48);
  ILFree(0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v44,
    0LL);
  v39 = v14;
  if ( a2 )
  {
    if ( v14 == -2147023728 )
      v39 = 0;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v70, v39);
  CPinList::~CPinList((CPinList *)&v69);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v44,
    v40);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v47,
    v41);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v49);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v70);
  return (unsigned int)v14;
}
