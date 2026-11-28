/*
 * XREFs of ?HandleNotification@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180224B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180022D70 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

int __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::HandleNotification(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // rax
  DWORD v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // rdx
  void *v7; // rbx
  LONG v9; // [rsp+38h] [rbp+10h] BYREF
  LPITEMIDLIST *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2[2] == 1028 )
  {
    v4 = a2[6];
    v5 = (void *)v2[2];
    v10 = 0LL;
    v9 = 0;
    v2 = SHChangeNotification_Lock(v5, v4, &v10, &v9);
    v7 = v2;
    if ( v2 )
    {
      if ( (v9 & 0x2381F) != 0 )
        SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
          (_RTL_CRITICAL_SECTION *)(a1 - 232),
          v6);
      LODWORD(v2) = SHChangeNotification_Unlock(v7);
    }
  }
  return (int)v2;
}
