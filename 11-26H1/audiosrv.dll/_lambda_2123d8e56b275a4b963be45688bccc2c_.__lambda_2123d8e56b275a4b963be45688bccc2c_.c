/*
 * XREFs of _lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_
 * Callers:
 *     ?OnEndpointStateChanged@BluetoothBroadcastProvider@@UEAAXPEBG_N@Z
 *     _BluetoothBroadcastProvider::OnEndpointStateChanged_::_1_::dtor$2
 *     std::_Func_impl_no_alloc__lambda_2123d8e56b275a4b963be45688bccc2c__void_::_Delete_this
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_(
        __int64 a1,
        volatile int *a2)
{
  std::_Ref_count_base *v3; // rcx

  wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::~com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
    (__int64 *)(a1 + 32),
    a2);
  v3 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
