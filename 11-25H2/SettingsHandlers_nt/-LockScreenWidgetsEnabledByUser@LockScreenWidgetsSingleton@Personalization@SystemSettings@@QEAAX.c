/*
 * XREFs of ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801BFA7C
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ABFF4 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA0A0 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801C61B0 (-SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x1801A34CC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ADFB4 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  void *v2[5]; // [rsp+20h] [rbp-28h] BYREF
  void **v3; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 236) = a2;
  memset(&v2[1], 0, 24);
  v2[0] = (void *)1;
  v3 = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (__int64)&v3);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(v2);
}
