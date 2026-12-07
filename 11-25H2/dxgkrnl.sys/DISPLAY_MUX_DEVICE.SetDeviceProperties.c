/*
 * XREFs of ?SetDeviceProperties@DISPLAY_MUX_DEVICE@@QEAAJPEBUDXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP@@@Z
 * Callers:
 *     ?ClearMuxProperties@DISPLAY_MUX_DEVICE@@AEAAXXZ
 *     ?DestroyActivePairing@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAY_MUX_PAIRING_DESTROYED_REASON@@@Z
 *     ?UpdateMuxProperties@DISPLAY_MUX_PAIRING@@AEAAJW4MUX_GPU_CHILD@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DISPLAY_MUX_DEVICE::SetDeviceProperties(
        DISPLAY_MUX_DEVICE *this,
        const struct DXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP *a2)
{
  return (*((__int64 (__fastcall **)(_QWORD, const struct DXG_DISPLAYMUX_DEV_UPDATE_DEV_PROP *))this + 20))(
           *((_QWORD *)this + 14),
           a2);
}
