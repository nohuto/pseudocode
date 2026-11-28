/*
 * XREFs of ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z @ 0x1800A2398
 * Callers:
 *     ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x1800A217C (-SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@S.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x1800A2454 (-OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::OpenByPackageSID(
        StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        void *a3)
{
  const char *v5; // r9
  int v6; // eax
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+20h] BYREF

  StringSid = 0LL;
  if ( !ConvertSidToStringSidW(a3, &StringSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x28C,
                  (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
                  v5);
    if ( StringSid )
      LocalFree(StringSid);
    return LastError;
  }
  v6 = StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::OpenByPackageSIDAsString(this, a2, StringSid);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28E,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v6);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&StringSid);
    return LastError;
  }
  if ( StringSid )
    LocalFree(StringSid);
  return 0LL;
}
