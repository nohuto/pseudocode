/*
 * XREFs of ?_s_RegistryChangeCallback_SelectedFeed@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed(
        _QWORD *a1)
{
  __int64 v2; // rcx
  char v3; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1[129];
  if ( v2 )
  {
    v3 = *((_BYTE *)a1 + 1011);
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 48LL))(v2, &v4) >= 0 )
    {
      *((_BYTE *)a1 + 1011) = v4 != 0;
    }
    if ( v3 != *((_BYTE *)a1 + 1011) )
    {
      v5 = 4;
      v6 = (unsigned int *)&v5;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)a1,
        &v6);
    }
  }
}
