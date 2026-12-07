/*
 * XREFs of ?OnStreamStateChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0d7505061d5fe897f28fc80eab3d553f_@@X_N@std@@EEAAX$$QEA_N@Z
 * Callees:
 *     ??$?0V_lambda_f675c08182d1f0d7e2707c37ef5444e8_@@$0A@@?$function@$$A6AXXZ@std@@QEAA@$$QEAV_lambda_f675c08182d1f0d7e2707c37ef5444e8_@@@Z
 *     ??0_lambda_1d5316dfea7a7918102eba328e746dc2_@@QEAA@PEAV?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEBV?$shared_ptr@Voperation_guard@wil@@@std@@@Z
 *     ??1_lambda_0a995b81b0906751d8a46178506a57bb_@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::OnStreamStateChanged(
        __int64 a1,
        char a2)
{
  char v3; // al
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // r10
  int v7; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v9[10]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = *(_BYTE *)(a1 + 113);
  *(_BYTE *)(a1 + 113) = a2;
  if ( v3 != a2 )
  {
    GetSerialWorkQueue();
    v4 = (_QWORD *)_lambda_1d5316dfea7a7918102eba328e746dc2_::_lambda_1d5316dfea7a7918102eba328e746dc2_(
                     v8,
                     a1,
                     (_QWORD *)(a1 + 152));
    v5 = std::function<void (void)>::function<void (void)>(v9, v4);
    v7 = CSerialWorkQueue::QueueWorkItem(v6, v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        423LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)v7);
    }
    _lambda_0a995b81b0906751d8a46178506a57bb_::~_lambda_0a995b81b0906751d8a46178506a57bb_((_lambda_0a995b81b0906751d8a46178506a57bb_ *)v8);
  }
}
