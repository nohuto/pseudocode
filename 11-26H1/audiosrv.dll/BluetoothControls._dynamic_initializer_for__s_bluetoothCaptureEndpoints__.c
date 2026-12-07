/*
 * XREFs of BluetoothControls::_dynamic_initializer_for__s_bluetoothCaptureEndpoints__
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     atexit
 */

int BluetoothControls::_dynamic_initializer_for__s_bluetoothCaptureEndpoints__()
{
  _QWORD *v0; // rax

  v0 = operator new(0x48uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1801E9718 = (__int64)v0;
  return atexit((void (__cdecl *)())BluetoothControls::_dynamic_atexit_destructor_for__s_bluetoothCaptureEndpoints__);
}
