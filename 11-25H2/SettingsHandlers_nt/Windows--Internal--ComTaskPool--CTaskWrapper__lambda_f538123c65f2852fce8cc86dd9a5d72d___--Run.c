/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run @ 0x180233C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v4; // [rsp+38h] [rbp+10h] BYREF

  SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 288LL), 0x5CAu, 6uLL, *(unsigned int *)(a1 + 24));
  v3 = 0;
  v2 = *(_RTL_CRITICAL_SECTION **)(a1 + 16);
  v4 = (unsigned int *)&v3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    v2,
    &v4);
}
