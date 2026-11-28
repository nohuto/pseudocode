/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180043F80
 * Callers:
 *     PublisherFromPackageFullName @ 0x18012DB40 (PublisherFromPackageFullName.c)
 *     ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x18012E610 (-MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z.c)
 *     ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x18012FFD4 (-GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x180156788 (-GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThro.c)
 *     _lambda_289659d6286f51cdad0570fc9f7fae54_::operator() @ 0x180157CB0 (_lambda_289659d6286f51cdad0570fc9f7fae54_--operator().c)
 *     GetStagedPackageOrigin2 @ 0x180157E60 (GetStagedPackageOrigin2.c)
 * Callees:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  _BYTE *v5; // rsi
  int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  v9 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(a1, a2, (__int64 *)&a5);
  if ( v9 < 0 )
  {
    v11 = 1165LL;
  }
  else
  {
    if ( !a5 )
      return 0LL;
    v12 = (int)v5;
    v9 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, a5, a3, a4);
    if ( v9 >= 0 )
      return 0LL;
    v11 = 1168LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
    (const char *)(unsigned int)v9,
    v12);
  return (unsigned int)v9;
}
