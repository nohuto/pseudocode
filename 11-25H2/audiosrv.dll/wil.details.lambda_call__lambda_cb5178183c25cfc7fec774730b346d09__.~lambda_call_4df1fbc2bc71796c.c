/*
 * XREFs of ??1?$lambda_call@V_lambda_cb5178183c25cfc7fec774730b346d09_@@@details@wil@@QEAA@XZ
 * Callers:
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::dtor$4
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::lambda_call<_lambda_cb5178183c25cfc7fec774730b346d09_>::~lambda_call<_lambda_cb5178183c25cfc7fec774730b346d09_>(
        _BYTE *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[8] )
  {
    a1[8] = 0;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 148LL) )
    {
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 136LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)a1 + 136LL),
               *(unsigned int *)(*(_QWORD *)a1 + 144LL));
    }
  }
  return result;
}
