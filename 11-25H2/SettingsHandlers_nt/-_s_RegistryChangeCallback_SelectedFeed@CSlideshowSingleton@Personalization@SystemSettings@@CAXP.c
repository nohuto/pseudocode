/*
 * XREFs of ?_s_RegistryChangeCallback_SelectedFeed@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801FDAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed(
        _RTL_CRITICAL_SECTION *a1)
{
  ULONG_PTR SpinCount; // rcx
  char LockCount_high; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  SpinCount = a1[25].SpinCount;
  if ( SpinCount )
  {
    v4 = 0;
    LockCount_high = HIBYTE(a1[25].LockCount);
    if ( (*(int (__fastcall **)(ULONG_PTR, int *))(*(_QWORD *)SpinCount + 48LL))(SpinCount, &v4) >= 0 )
      HIBYTE(a1[25].LockCount) = v4 != 0;
    if ( LockCount_high != HIBYTE(a1[25].LockCount) )
    {
      v5 = 4;
      v6 = (unsigned int *)&v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1,
        &v6);
    }
  }
}
