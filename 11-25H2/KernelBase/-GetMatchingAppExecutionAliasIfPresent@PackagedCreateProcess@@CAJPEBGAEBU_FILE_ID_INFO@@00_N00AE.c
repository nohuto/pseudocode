/*
 * XREFs of ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180157C78
 * Callers:
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x180158464 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 * Callees:
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180003E94 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180074510 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800747B8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074A0C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     ?FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVApplicationIndexIterator_NoThrow@234@@Z @ 0x1801575A0 (-FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEA.c)
 *     ?Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Application_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801575EC (-Get@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Applicatio.c)
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x180158058 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@QEAA_NXZ @ 0x180159944 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreat.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppExecutionAliasIfPresent(
        const unsigned __int16 *a1,
        const struct _FILE_ID_INFO *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a8,
        struct StateRepository::Cache::Manager_NoThrow *a9,
        struct ExtendedPackagedAppContext *a10)
{
  struct StateRepository::Cache::Manager_NoThrow *v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // rbx
  const WCHAR *v18; // rdi
  char v19; // r15
  struct ExtendedPackagedAppContext *v20; // r14
  int MatchingAppExtensionIfPresent; // esi
  char *v22; // rdx
  const char *v23; // r9
  const char *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  const WCHAR *v31; // [rsp+68h] [rbp-A0h] BYREF
  const WCHAR *v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  int v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+88h] [rbp-80h]
  void *v36; // [rsp+90h] [rbp-78h] BYREF
  void *v37[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  __int128 v41; // [rsp+C8h] [rbp-40h]
  __int128 v42; // [rsp+D8h] [rbp-30h]
  __int128 v43; // [rsp+E8h] [rbp-20h]
  __int128 v44; // [rsp+F8h] [rbp-10h]
  __int128 v45; // [rsp+108h] [rbp+0h]
  __int128 v46; // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v10 = a9;
  v38 = 0LL;
  v39 = 0LL;
  v11 = *(_QWORD *)a8;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v12 = StateRepository::Cache::Entity::Application_NoThrow::FindByPackage(
          a9,
          v11,
          (struct StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow *)&v33);
  v14 = v12;
  if ( v12 >= 0 )
  {
    LOBYTE(a8) = 0;
    v12 = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
            (__int64)&v33,
            v13,
            (__int64)&v38,
            (bool *)&a8);
    v14 = v12;
    if ( v12 >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0;
      v31 = 0LL;
      v32 = 0LL;
      if ( !(_BYTE)a8 )
      {
LABEL_34:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v32);
        v29 = v33;
        v33 = 0LL;
        if ( v29 )
          SRCacheContext_Close(v29);
        v14 = 0;
        goto LABEL_37;
      }
      v20 = a10;
      while ( 1 )
      {
        MatchingAppExtensionIfPresent = PackagedCreateProcess::GetMatchingAppExtensionIfPresent(
                                          a1,
                                          a2,
                                          a3,
                                          a4,
                                          a5,
                                          a6,
                                          a7,
                                          (const struct StateRepository::Cache::Entity::Application_NoThrow *)&v38,
                                          (wchar_t *)&word_1802A2938,
                                          v10,
                                          v20,
                                          1);
        if ( MatchingAppExtensionIfPresent < 0 )
        {
          v27 = 223LL;
          goto LABEL_31;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::GetImpl'::`2'::impl) )
        {
          if ( v20 != (struct ExtendedPackagedAppContext *)-2LL )
          {
            v22 = (char *)*((_QWORD *)v20 + 75);
            if ( v22 )
            {
              if ( v19 )
              {
                if ( CompareStringOrdinal(v17, -1, (LPCWCH)v20 + 1, -1, 1) != 2
                  && CompareStringOrdinal(v18, -1, *((LPCWCH *)v20 + 75), -1, 1) == 2 )
                {
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v32);
                  v26 = v33;
                  v33 = 0LL;
                  if ( v26 )
                    SRCacheContext_Close(v26);
                  v14 = -2147024894;
                  goto LABEL_37;
                }
              }
              else
              {
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &v36,
                  v22,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v23);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  (void **)&v32,
                  &v36);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
                v18 = v32;
                if ( !v32 )
                {
                  v25 = 236LL;
                  goto LABEL_25;
                }
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  v37,
                  (char *)v20 + 2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v24);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  (void **)&v31,
                  v37);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(v37);
                v17 = v31;
                if ( !v31 )
                {
                  v25 = 238LL;
LABEL_25:
                  v14 = -2147024882;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v25,
                    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    (const char *)0x8007000ELL);
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v32);
                  v16 = v33;
                  v33 = 0LL;
                  goto LABEL_6;
                }
                v19 = 1;
              }
            }
          }
        }
        ++v34;
        MatchingAppExtensionIfPresent = StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::Get(
                                          (__int64)&v33,
                                          (unsigned __int64)v22,
                                          (__int64)&v38,
                                          (bool *)&a8);
        if ( MatchingAppExtensionIfPresent < 0 )
        {
          v27 = 252LL;
LABEL_31:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
            (const char *)(unsigned int)MatchingAppExtensionIfPresent);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v32);
          v28 = v33;
          v33 = 0LL;
          if ( v28 )
            SRCacheContext_Close(v28);
          v14 = MatchingAppExtensionIfPresent;
          goto LABEL_37;
        }
        if ( !(_BYTE)a8 )
          goto LABEL_34;
        v10 = a9;
      }
    }
    v15 = 206LL;
  }
  else
  {
    v15 = 200LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)(unsigned int)v12);
  v16 = v33;
  v33 = 0LL;
LABEL_6:
  if ( v16 )
    SRCacheContext_Close(v16);
LABEL_37:
  StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)&v38);
  return v14;
}
