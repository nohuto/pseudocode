/*
 * XREFs of ?s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  _DWORD *v3; // rbx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+48h] [rbp+20h] BYREF

  v3 = Context + 248;
  (*(void (__fastcall **)(_QWORD, char *, PTP_TIMER))(**((_QWORD **)Context + 30) + 56LL))(
    *((_QWORD *)Context + 30),
    Context + 248,
    Timer);
  if ( *v3 )
  {
    v5 = 0;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)Context,
      &v6);
    SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer((SystemSettings::ContinuumSetting::CContinuumSettingSingleton *)Context);
  }
}
