/*
 * XREFs of ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x1801566EC
 * Callers:
 *     PackageIsEffectiveSupportedUsersMultiple @ 0x18012E860 (PackageIsEffectiveSupportedUsersMultiple.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180104480 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x180156788 (-GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThro.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int16 *a2,
        bool *a3)
{
  int IsSupportedUsersMultiple; // edi
  __int64 v7; // rdx
  bool v9; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BOOL v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  IsSupportedUsersMultiple = CouldMultiUserAppsBehaviorBePossibleForPackage((__int16 *)a2, &v11);
  if ( IsSupportedUsersMultiple < 0 )
  {
    v7 = 1387LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)IsSupportedUsersMultiple);
    return (unsigned int)IsSupportedUsersMultiple;
  }
  if ( v11 )
  {
    LOBYTE(v11) = 0;
    v9 = 0;
    IsSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsSupportedUsersMultiple(
                                 a1,
                                 a2,
                                 (bool *)&v11,
                                 &v9);
    if ( IsSupportedUsersMultiple < 0 )
    {
      v7 = 1392LL;
      goto LABEL_3;
    }
    *a3 = v11;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
