/*
 * XREFs of ?OnNotify@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@UEAAJKPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BluetoothControls::BluetoothControl<IMuteControlHandler,BluetoothControls::BluetoothMute>::OnNotify(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
  if ( *(_QWORD *)(a1 + 128) && *(_BYTE *)(a1 + 168) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 24LL))(*(_QWORD *)(a1 + 128), a2, a3);
  }
  return 0LL;
}
