/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLER@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _GetAppIDFromIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CPinnedList::InternalModify(struct CPinnedList *a1, ITEMIDLIST *a2, __int64 a3, int a4)
{
  ITEMIDLIST *v4; // r15
  ITEMIDLIST *v7; // rax
  const WCHAR *v8; // rax
  int v9; // edi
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
  const unsigned __int16 *v22; // rdx
  wchar_t *v23; // rcx
  __int64 v24; // rbx
  int ActivationFactory; // eax
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v27)(_QWORD, GUID *, unsigned __int16 **); // rdi
  int v28; // eax
  unsigned __int16 **v29; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned __int16 *v31; // rbx
  __int64 (__fastcall *v32)(unsigned __int16 *, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v34; // rax
  unsigned int v35; // eax
  int v36; // edx
  void *v37; // rdx
  void *v38; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  bool v40; // [rsp+40h] [rbp-C0h] BYREF
  wil::details *v41; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+58h] [rbp-A8h]
  wil::details *v44; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST v45; // [rsp+68h] [rbp-98h]
  void *v46; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v47; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v48; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v49; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t *Str; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-38h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall ***v53)(_QWORD, GUID *, unsigned __int16 **); // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v54; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-18h]
  __int64 v56; // [rsp+F0h] [rbp-10h]
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v58; // [rsp+110h] [rbp+10h] BYREF
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int64 v60; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER hstringHeader; // [rsp+128h] [rbp+28h] BYREF
  __int64 v62; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v63; // [rsp+148h] [rbp+48h] BYREF
  __int64 v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  __int128 v66; // [rsp+160h] [rbp+60h] BYREF
  volatile signed __int32 *v67[42]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v43 = a4;
  v4 = a2;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *, ITEMIDLIST *, __int64))(*(_QWORD *)a1 + 112LL))(a1, a2, a3) )
  {
    return 2147942405LL;
  }
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v67);
  v45 = 0LL;
  v46 = 0LL;
  if ( v4 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v4);
    v45 = v7;
    if ( v7 )
    {
      v4 = v7;
    }
  }
  v44 = 0LL;
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 200LL))(a1);
  v9 = _create___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &v44,
         v8);
  v10 = 0LL;
  v41 = 0LL;
  if ( v9 >= 0 )
  {
    v12 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v44,
                             &pidl);
    if ( &v41 != v12 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v41,
        *v12);
      *v12 = 0LL;
      v10 = v41;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)&pidl,
      v11);
    if ( !v10 )
    {
      v9 = -2147019873;
    }
  }
  v66 = 0LL;
  if ( v9 < 0 || (int)CPinList::Load((HDSA *)&v66, a1) < 0 )
  {
    v14 = -2147024882;
  }
  else
  {
    v13 = 0LL;
    pidl = 0LL;
    if ( v4 )
    {
      v14 = CPinList::ReplacePidl((HDSA *)&v66, a1, v4, 0LL, (__int64)ppv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      v16 = (_DWORD *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                        v15,
                        (void (__cdecl *)())_lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_)[1];
      if ( v16 && *v16 )
      {
        Str = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        v17 = -1;
        v13 = pidl;
        if ( !pidl
          || (v18 = *(void (__fastcall **)(char *, LPITEMIDLIST, wchar_t **))(*((_QWORD *)a1 + 2) + 88LL),
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str),
              v51 = -1LL,
              v52 = -1LL,
              v18((char *)a1 + 16, v13, &Str),
              !Str)
          || !*Str )
        {
          v49 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&v49) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
            v51 = -1LL;
            v52 = -1LL;
            GetAppIDFromIDList((__int64)v49, v4, &Str, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        }
        pvar.vt = 0;
        v40 = 0;
        if ( (int)TaskbarPinHelper::Impl::GetPropertyFromPidl(
                    (TaskbarPinHelper::Impl *)v4,
                    v19,
                    (const struct _tagpropertykey *)&pvar,
                    v20) < 0
          || wil::PropVariant::GetAsBoolean(&pvar, &v40) < 0
          || (v21 = 1, !v40) )
        {
          v21 = 0;
        }
        PropVariantClear(&pvar);
        if ( v21 )
        {
          TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
            (TaskbarPinningTelemetry::PinningActivity *)v67,
            Str,
            0);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          v63 = 0LL;
          v64 = 0LL;
          v65 = 0LL;
          v54 = 0LL;
          v55 = 0LL;
          v56 = 0LL;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
            1u);
          v23 = Str;
          if ( Str )
          {
            if ( *Str )
            {
              (*(void (__fastcall **)(struct CPinnedList *, wchar_t *))(*(_QWORD *)a1 + 184LL))(a1, Str);
              v23 = Str;
            }
            if ( v23 && *v23 && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v23, v22) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v54);
              v55 = -1LL;
              v56 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v63);
              v64 = -1LL;
              v65 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
              pvar.hVal.QuadPart = -1LL;
              pvar.bstrblobVal.pData = (BYTE *)-1LL;
              TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, &pvar.vt, &v63, &v54);
              v53 = 0LL;
              v62 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.StartScreen.SecondaryTile",
                0x25u,
                0x24u);
              v24 = v62;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
              ActivationFactory = RoGetActivationFactory(
                                    v24,
                                    (__int64)&GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a,
                                    (__int64)&v53);
              if ( ActivationFactory >= 0 )
              {
                v49 = 0LL;
                v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v53;
                v27 = **v53;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
                v28 = v27(v26, &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80, &v49);
                if ( v28 >= 0 )
                {
                  memset(&hstringHeader, 0, sizeof(hstringHeader));
                  v58 = 0LL;
                  v59 = 0LL;
                  v60 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v58);
                  v59 = -1LL;
                  v60 = -1LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                                 Str,
                                                                                 (unsigned __int16 *)&hstringHeader,
                                                                                 &v58,
                                                                                 v29);
                  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
                  {
                    v31 = v49;
                    v32 = *(__int64 (__fastcall **)(unsigned __int16 *, PVOID, PVOID))(*(_QWORD *)v49 + 72LL);
                    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, (const WCHAR **)&v58)[1].Reserved.Reserved1;
                    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v48,
                            (const WCHAR **)&hstringHeader);
                    v35 = v32(v31, v34[1].Reserved.Reserved1, Reserved1);
                    wil::details::in1diag3::Log_IfFailedWithExpected(
                      retaddr,
                      1308LL,
                      (__int64)"shell\\shell32\\pinnedlist.cpp",
                      (const char *)v35,
                      1u,
                      0x80070490);
                    v13 = pidl;
                  }
                  else
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1306LL,
                      (__int64)"shell\\shell32\\pinnedlist.cpp",
                      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v58);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1302LL,
                    (__int64)"shell\\shell32\\pinnedlist.cpp",
                    (const char *)(unsigned int)v28);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1299LL,
                  (__int64)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)ActivationFactory);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
            }
          }
          if ( !v54 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v54);
            v55 = -1LL;
            v56 = -1LL;
            ILGetHiddenStringAllocW(v13, -1091633122, (void **)&v54);
          }
          LODWORD(v49) = 0;
          if ( (int)GetPinSourceForPinnedItem(v13, (enum TaskbarPinningSource *)&v49) >= 0 )
          {
            v17 = (int)v49;
          }
          TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
            (__int64)v67,
            Str,
            *(const unsigned __int16 **)&pvar.vt,
            (__int64)v63,
            (__int64)v54,
            v17,
            v43);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v54);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v63);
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
          &v41,
          0LL);
        CPinnedList::_DoNotifyPinListChange(a1, (const struct _ITEMIDLIST_ABSOLUTE *)v13, 1u);
      }
    }
    else
    {
      v14 = -2147024809;
    }
    ILFree(v13);
  }
  ILFree(v45);
  ILFree(0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v41,
    0LL);
  v36 = v14;
  if ( v4 )
  {
    if ( v14 == -2147023728 )
    {
      v36 = 0;
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v67,
    v36);
  CPinList::~CPinList((CPinList *)&v66);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v41,
    v37);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v44,
    v38);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v46);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity(v67);
  return (unsigned int)v14;
}
