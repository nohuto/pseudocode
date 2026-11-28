/*
 * XREFs of ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x1801C9B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x1801C7F3C (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ?GetInitResult@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C8C3C (-GetInitResult@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@System.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceRemove(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        const unsigned __int16 *a2)
{
  char *v2; // rdi
  int InitResult; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  int *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this - 232;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::GetInitResult((__int64)this - 232);
  if ( InitResult >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v6 = 1;
    v10 = &v6;
    v7 = a2;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
      (__int64)v2,
      (__int64)&v10);
  }
  return (unsigned int)InitResult;
}
