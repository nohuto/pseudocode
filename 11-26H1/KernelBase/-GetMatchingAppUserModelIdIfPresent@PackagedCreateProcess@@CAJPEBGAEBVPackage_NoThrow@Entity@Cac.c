/*
 * XREFs of ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180006650
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180096B5C (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18015D650 (-GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEA.c)
 *     ?GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015DB24 (-GetMatchingAppIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoTh.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PackagedCreateProcess::GetMatchingAppUserModelIdIfPresent(
        const unsigned __int16 *a1,
        const struct StateRepository::Cache::Entity::Package_NoThrow *a2,
        __int64 a3,
        struct StateRepository::Cache::Manager_NoThrow *a4,
        struct ExtendedPackagedAppContext *a5)
{
  int LocationInfo; // eax
  unsigned int v10; // ebx
  const unsigned __int16 *v12; // r14
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // r15
  const unsigned __int16 *v15; // rcx
  bool v16; // zf
  bool v17; // dl
  int ExternalLocation; // eax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-61h]
  bool v21; // [rsp+50h] [rbp-31h] BYREF
  const unsigned __int16 *v22; // [rsp+58h] [rbp-29h] BYREF
  const unsigned __int16 *v23; // [rsp+60h] [rbp-21h] BYREF
  struct ExtendedPackagedAppContext *v24; // [rsp+68h] [rbp-19h]
  _FILE_ID_INFO v25; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v24 = a5;
  v21 = 0;
  memset(&v25, 0, sizeof(v25));
  LocationInfo = PackagedCreateProcess::GetLocationInfo(a1, &v25, &v21);
  v10 = LocationInfo;
  if ( LocationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)LocationInfo,
      v20);
    return v10;
  }
  if ( !v21 )
    return 0LL;
  v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
  v13 = 0LL;
  v14 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
  v15 = 0LL;
  v16 = (*((_DWORD *)a2 + 7) & 0x200000) == 0;
  v23 = 0LL;
  v22 = 0LL;
  if ( !v16 )
  {
    ExternalLocation = PackagedCreateProcess::GetExternalLocation(a4, a3, *(_QWORD *)a2, &v23);
    v10 = ExternalLocation;
    if ( ExternalLocation >= 0 )
    {
      ExternalLocation = PackagedCreateProcess::GetExternalLocation(a4, 0LL, *(_QWORD *)a2, &v22);
      v10 = ExternalLocation;
      if ( ExternalLocation >= 0 )
      {
        v13 = v23;
        v17 = 1;
        v15 = v22;
        goto LABEL_12;
      }
      v19 = 121LL;
    }
    else
    {
      v19 = 120LL;
    }
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)ExternalLocation,
      v20);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v22);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v23);
    return v10;
  }
  v17 = 0;
LABEL_12:
  ExternalLocation = PackagedCreateProcess::GetMatchingAppIfPresent(a1, &v25, v12, v14, v17, v13, v15, a2, a4, v24);
  v10 = ExternalLocation;
  if ( ExternalLocation < 0 )
  {
    v19 = 125LL;
    goto LABEL_14;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v22);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v23);
  return 0LL;
}
