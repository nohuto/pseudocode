/*
 * XREFs of ?NotifyMulticastManager@BluetoothBroadcastProvider@@AEAAXXZ
 * Callers:
 *     ?OnBluetoothBroadcastCapabilityChanged@BluetoothBroadcastProvider@@AEAAJAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z
 *     ?OnMulticastChildSessionDescriptorKeyChanged@BluetoothBroadcastProvider@@AEAAJPEBG@Z
 *     _lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall BluetoothBroadcastProvider::NotifyMulticastManager(BluetoothBroadcastProvider *this)
{
  (*(void (__fastcall **)(_QWORD, BluetoothBroadcastProvider *))(**((_QWORD **)this + 14) + 24LL))(
    *((_QWORD *)this + 14),
    this);
}
