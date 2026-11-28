/*
 * XREFs of ?HandleNotification@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1801CAE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004B39C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

int __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::HandleNotification(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // rax
  DWORD v4; // edx
  void *v5; // rcx
  void *v6; // rbx
  LONG v8; // [rsp+38h] [rbp+10h] BYREF
  LPITEMIDLIST *v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( a2[2] == 1028 )
  {
    v4 = a2[6];
    v5 = (void *)v2[2];
    v9 = 0LL;
    v8 = 0;
    v2 = SHChangeNotification_Lock(v5, v4, &v9, &v8);
    v6 = v2;
    if ( v2 )
    {
      if ( (v8 & 0x2381F) != 0 )
        SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(a1 - 232);
      LODWORD(v2) = SHChangeNotification_Unlock(v6);
    }
  }
  return (int)v2;
}
