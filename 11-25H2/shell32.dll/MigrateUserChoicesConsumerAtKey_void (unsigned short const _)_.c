/*
 * XREFs of ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z
 * Callers:
 *     ??$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z
 * Callees:
 *     ??$_MigrateConsumerEntry_FirstMigration@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEBGA6AX2@Z@Z
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMachineID@@YAJPEAUIMigrationContext@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall MigrateUserChoicesConsumerAtKey<void (unsigned short const *)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  void **v10; // rax
  int MachineID; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, IUnknown *); // rdi
  int v14; // eax
  struct IUnknownVtbl *lpVtbl; // rbx
  unsigned int (__fastcall *v17)(struct IUnknownVtbl *, __int64, void **); // rdi
  void **v18; // rax
  BOOL v19; // ebx
  int AssociationPath; // eax
  LSTATUS v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, unsigned __int16 *, IUnknown *); // rdi
  int v24; // eax
  __m128i si128; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  void *v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+68h] [rbp-98h]
  char v30; // [rsp+6Ch] [rbp-94h]
  __int16 v31; // [rsp+6Dh] [rbp-93h]
  char v32; // [rsp+6Fh] [rbp-91h]
  unsigned __int16 *v33; // [rsp+70h] [rbp-90h] BYREF
  int v34[2]; // [rsp+78h] [rbp-88h] BYREF
  IUnknown v35; // [rsp+80h] [rbp-80h] BYREF
  HKEY v36; // [rsp+88h] [rbp-78h] BYREF
  IUnknown v37; // [rsp+90h] [rbp-70h] BYREF
  void *v38; // [rsp+98h] [rbp-68h] BYREF
  const unsigned __int16 *v39[4]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  *(_QWORD *)v34 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v34);
  v8 = QuerySourceCreateFromKey(
         -2147483647LL,
         a3,
         0LL,
         (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         (__int64)v34);
  v9 = v8;
  if ( (unsigned int)(v8 + 2147024894) > 1 )
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1495LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
        (const char *)(unsigned int)v8);
LABEL_9:
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v34);
      return v9;
    }
    v38 = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v38);
    MachineID = GetMachineID(0LL, (unsigned __int16 **)v10);
    v9 = MachineID;
    if ( MachineID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1499LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
        (const char *)(unsigned int)MachineID);
LABEL_8:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v38);
      goto LABEL_9;
    }
    v37.lpVtbl = 0LL;
    v12 = *(_QWORD *)v34;
    v13 = *(__int64 (__fastcall **)(__int64, IUnknown *))(**(_QWORD **)v34 + 72LL);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v37);
    v14 = v13(v12, &v37);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1502LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v37);
      goto LABEL_8;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff800000010000000000000000);
    v26 = a4;
    v27 = v38;
    v28 = a5;
    v29 = a6;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0LL;
    while ( 1 )
    {
      lpVtbl = v37.lpVtbl;
      v17 = (unsigned int (__fastcall *)(struct IUnknownVtbl *, __int64, void **))*((_QWORD *)v37.lpVtbl->QueryInterface
                                                                                  + 3);
      v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v33);
      if ( v17(lpVtbl, 1LL, v18) )
      {
        break;
      }
      v19 = IsFileExt(v33);
      memset_0(SubKey, 0, 0x208uLL);
      AssociationPath = _GetAssociationPath(v33, v19, SubKey);
      if ( AssociationPath >= 0 )
      {
        memset(v39, 0, 24);
        v36 = 0LL;
        v21 = wil::reg::open_unique_key_nothrow(HKEY_CURRENT_USER, SubKey, &v36);
        if ( v21 >= 0 )
        {
          v35.lpVtbl = 0LL;
          v22 = *(_QWORD *)v34;
          v23 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, IUnknown *))(**(_QWORD **)v34 + 80LL);
          Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v35);
          v24 = v23(v22, v33, &v35);
          if ( v24 >= 0 )
          {
            if ( a6 )
            {
              _MigrateConsumerEntry_Rotation<void (unsigned short const *)>(
                (__int64)&si128,
                (struct IQuerySource *)v35.lpVtbl,
                v36,
                v33,
                SubKey,
                v39);
            }
            else
            {
              _MigrateConsumerEntry_FirstMigration<void (unsigned short const *)>(
                (__int64)&si128,
                (__int64)v35.lpVtbl,
                v33);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1551LL,
              (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
              (const char *)(unsigned int)v24);
          }
          Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v35);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1544LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
            (const char *)(unsigned int)v21);
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v36);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v39);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1513LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
          (const char *)(unsigned int)AssociationPath);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v33);
    Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v37);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v38);
  }
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)v34);
  return 0LL;
}
