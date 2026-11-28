/*
 * XREFs of ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180045F84
 * Callers:
 *     ?GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository@@AEBVPackage_NoThrow@Entity@34@_JW4PackagePathType@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18012749C (-GetNewFilePathIfPresent@PackagedCreateProcess@@CAJPEBGAEAVManager_NoThrow@Cache@StateRepository.c)
 *     ?GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18015D650 (-GetExternalLocation@PackagedCreateProcess@@CAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEA.c)
 * Callees:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18004602C (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18004602C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800A304C (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 */

__int64 StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  int v3; // edi
  int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 v13; // [rsp+60h] [rbp+28h]
  _BYTE *v14; // [rsp+68h] [rbp+30h]
  va_list va1; // [rsp+70h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _BYTE *);
  v3 = (int)v14;
  *v14 = 0;
  if ( a3 )
  {
    v11 = 0LL;
    v5 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, a2, a3, (__int64 *)va);
    if ( v5 < 0 )
    {
      v8 = 228LL;
    }
    else
    {
      if ( !v11 )
        return 0LL;
      v9 = v3;
      v5 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(a1, v11, v6, v13);
      if ( v5 >= 0 )
        return 0LL;
      v8 = 231LL;
    }
  }
  else
  {
    v5 = -2147024809;
    v8 = 225LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    (const char *)(unsigned int)v5,
    v9);
  return (unsigned int)v5;
}
