/*
 * XREFs of ??$MigrateToHashRotationV2EnterpriseAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22A6AX2@Z@Z
 * Callers:
 *     ??$MigrateToHashRotationV2Enterprise@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGA6AX2@Z@Z
 * Callees:
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall MigrateToHashRotationV2EnterpriseAtKey<void (unsigned short const *)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        wchar_t *String1)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, IUnknown *); // rdi
  int v10; // eax
  struct IUnknownVtbl *lpVtbl; // rbx
  unsigned int (__fastcall *v13)(struct IUnknownVtbl *, __int64, void **); // rdi
  void **v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, unsigned __int16 *, int *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-79h]
  unsigned __int16 *v22; // [rsp+28h] [rbp-71h]
  unsigned __int8 v24; // [rsp+90h] [rbp-9h]
  unsigned __int8 IsEnabled; // [rsp+91h] [rbp-8h]
  int v26; // [rsp+94h] [rbp-5h]
  unsigned int v27; // [rsp+98h] [rbp-1h]
  unsigned int v28; // [rsp+9Ch] [rbp+3h]
  int v29[2]; // [rsp+A0h] [rbp+7h] BYREF
  int v30[2]; // [rsp+A8h] [rbp+Fh] BYREF
  IUnknown v31; // [rsp+B0h] [rbp+17h] BYREF
  unsigned __int16 *v32; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( !wcscmp_0(String1, L"UserChoice") )
  {
    return 0LL;
  }
  *(_QWORD *)v29 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v29);
  v6 = QuerySourceCreateFromKey(
         -2147483647LL,
         a3,
         0LL,
         (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         (__int64)v29);
  v7 = v6;
  if ( (unsigned int)(v6 + 2147024894) <= 1 )
  {
    goto LABEL_21;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1676LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v6);
LABEL_7:
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v29);
    return v7;
  }
  v31.lpVtbl = 0LL;
  v8 = *(_QWORD *)v29;
  v9 = *(__int64 (__fastcall **)(__int64, IUnknown *))(**(_QWORD **)v29 + 72LL);
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v31);
  v10 = v9(v8, &v31);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1679LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v31);
    goto LABEL_7;
  }
  v28 = 0;
  v27 = 0;
  v26 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl);
  v24 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl);
  v32 = 0LL;
  while ( 1 )
  {
    lpVtbl = v31.lpVtbl;
    v13 = (unsigned int (__fastcall *)(struct IUnknownVtbl *, __int64, void **))*((_QWORD *)v31.lpVtbl->QueryInterface
                                                                                + 3);
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v32);
    if ( v13(lpVtbl, 1LL, v14) )
    {
      break;
    }
    *(_QWORD *)v30 = 0LL;
    v15 = *(_QWORD *)v29;
    v16 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, int *))(**(_QWORD **)v29 + 80LL);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v30);
    v17 = v16(v15, v32, v30);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1696LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
        (const char *)(unsigned int)v17);
LABEL_12:
      ++v26;
      goto LABEL_13;
    }
    v19 = _MigrateEnterpriseEntry<void (unsigned short const *)>(
            (__int64)retaddr,
            v18,
            a4,
            *(__int64 *)v30,
            (__int64)String1,
            v32);
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 == 1 )
        {
          goto LABEL_12;
        }
      }
      else
      {
        ++v27;
      }
    }
    else
    {
      ++v28;
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v30);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v32);
  LODWORD(v22) = IsEnabled;
  LODWORD(v21) = v26;
  LogAppDefaultMigrationInfo(
    L"[UCC] EnterpriseMigrationSummary subKey=%s succeeded=%u failed=%u skipped=%u v1=%d dataSwitch=%d",
    a3,
    v28,
    v27,
    v21,
    v22,
    v24);
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v31);
LABEL_21:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v29);
  return 0LL;
}
