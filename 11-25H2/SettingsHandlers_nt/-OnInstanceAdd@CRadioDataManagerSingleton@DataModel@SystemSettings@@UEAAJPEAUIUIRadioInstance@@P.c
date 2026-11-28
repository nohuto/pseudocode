/*
 * XREFs of ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x180223440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x180022890 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     ?GetInitResult@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1802229D8 (-GetInitResult@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@System.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceAdd(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        struct IUIRadioInstance *a2,
        const unsigned __int16 *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int InitResult; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-20h]
  struct IUIRadioInstance *v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]
  int *v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this - 232);
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::GetInitResult((__int64)this - 232);
  if ( InitResult >= 0 )
  {
    v8 = 0;
    v11 = 0LL;
    v9 = a3;
    v12 = &v8;
    v10 = a2;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
      v3,
      (_OWORD **)&v12);
  }
  return (unsigned int)InitResult;
}
