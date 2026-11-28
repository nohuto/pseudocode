/*
 * XREFs of ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1801D5CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

int __fastcall CExtendedChangeNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  DWORD v4; // edx
  void *v5; // rcx
  __int64 v6; // r8
  unsigned int *v8; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+48h] [rbp+18h] BYREF
  LONG plEvent; // [rsp+50h] [rbp+20h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+58h] [rbp+28h] BYREF

  v2 = (_QWORD *)a2;
  if ( *(_DWORD *)(a2 + 8) == 1027 )
  {
    v4 = *(_DWORD *)(a2 + 24);
    v5 = (void *)v2[2];
    v9 = 0;
    pppidl = 0LL;
    plEvent = 0;
    v2 = SHChangeNotification_Lock(v5, v4, &pppidl, &plEvent);
    if ( v2 )
    {
      if ( plEvent == 0x4000000 && *pppidl && *(_DWORD *)(*pppidl)->mkid.abID == 11 )
        v9 = 11;
      LODWORD(v2) = SHChangeNotification_Unlock(v2);
    }
    if ( v9 )
    {
      v8 = (unsigned int *)&v9;
      LODWORD(v2) = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
                      a1 - 232,
                      &v8,
                      v6);
    }
  }
  return (int)v2;
}
