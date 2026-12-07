/*
 * XREFs of ?NotifyMulticastManager@BluetoothBroadcastProvider@@AEAAXXZ
 * Callers:
 *     ?OnBluetoothBroadcastCapabilityChanged@BluetoothBroadcastProvider@@AEAAJAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z
 *     ?OnMulticastChildSessionDescriptorKeyChanged@BluetoothBroadcastProvider@@AEAAJPEBG@Z
 *     _lambda_2123d8e56b275a4b963be45688bccc2c_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall BluetoothBroadcastProvider::NotifyMulticastManager(BluetoothBroadcastProvider *this)
{
  (*(void (__fastcall **)(_QWORD, BluetoothBroadcastProvider *))(**((_QWORD **)this + 14) + 24LL))(
    *((_QWORD *)this + 14),
    this);
}
