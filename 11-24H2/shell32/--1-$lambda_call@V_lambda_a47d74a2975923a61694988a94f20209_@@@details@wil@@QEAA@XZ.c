/*
 * XREFs of ??1?$lambda_call@V_lambda_a47d74a2975923a61694988a94f20209_@@@details@wil@@QEAA@XZ @ 0x1805E10F0
 * Callers:
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$3 @ 0x1805F5BFC (_MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$3.c)
 * Callees:
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ @ 0x1805E1740 (-LogAppDefaultMigrationInfo@@YAJPEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call<_lambda_a47d74a2975923a61694988a94f20209_>::~lambda_call<_lambda_a47d74a2975923a61694988a94f20209_>(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    v4 = **(unsigned __int8 **)(a1 + 40);
    v3 = **(unsigned __int8 **)(a1 + 32);
    v2 = **(_DWORD **)(a1 + 24);
    return LogAppDefaultMigrationInfo(
             L"[UCC] EnterpriseMigrationSummary subKey=%s succeeded=%u failed=%u skipped=%u v1=%d dataSwitch=%d",
             **(_QWORD **)a1,
             **(unsigned int **)(a1 + 8),
             **(unsigned int **)(a1 + 16),
             v2,
             v3,
             v4);
  }
  return result;
}
