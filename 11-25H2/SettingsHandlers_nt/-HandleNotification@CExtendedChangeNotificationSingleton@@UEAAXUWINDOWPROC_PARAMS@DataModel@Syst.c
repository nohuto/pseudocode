/*
 * XREFs of ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x18022E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall CExtendedChangeNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  DWORD v4; // edx
  void *v5; // rcx
  HANDLE v6; // rax
  unsigned int *v7; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+48h] [rbp+18h] BYREF
  LONG plEvent; // [rsp+50h] [rbp+20h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+58h] [rbp+28h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 1027 )
  {
    v4 = *(_DWORD *)(a2 + 24);
    v5 = *(void **)(a2 + 16);
    v8 = 0;
    pppidl = 0LL;
    plEvent = 0;
    v6 = SHChangeNotification_Lock(v5, v4, &pppidl, &plEvent);
    if ( v6 )
    {
      if ( plEvent == 0x4000000 && *pppidl && *(_DWORD *)(*pppidl)->mkid.abID == 11 )
        v8 = 11;
      SHChangeNotification_Unlock(v6);
    }
    if ( v8 )
    {
      v7 = (unsigned int *)&v8;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)(a1 - 232),
        &v7);
    }
  }
}
