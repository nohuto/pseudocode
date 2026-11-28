/*
 * XREFs of ?s_TimerCallback@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021D420
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@Z @ 0x180214A70 (--$_Notify@V_lambda_a97384ffc3849f7ccc0cd16600dd2656_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     ?SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x180220678 (-SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  __int64 v4; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackIntensity(a1, 1u);
  v6 = 15;
  v5[0] = L"PTPFeedbackIntensityHandler";
  v5[1] = &v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_a97384ffc3849f7ccc0cd16600dd2656_>(
    v4,
    (__int64)v5);
  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
