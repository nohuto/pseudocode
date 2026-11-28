/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run @ 0x1801DB840
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d___::Run(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v6; // [rsp+38h] [rbp+10h] BYREF

  SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 288LL), 0x5CAu, 6uLL, *(unsigned int *)(a1 + 24));
  v2 = *(_QWORD *)(a1 + 16);
  v6 = (unsigned int *)&v5;
  v5 = 0;
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
           v2,
           &v6,
           v3);
}
