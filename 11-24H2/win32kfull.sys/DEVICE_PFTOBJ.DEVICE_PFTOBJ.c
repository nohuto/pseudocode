/*
 * XREFs of ??0DEVICE_PFTOBJ@@QEAA@XZ
 * Callers:
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     <none>
 */

DEVICE_PFTOBJ *__fastcall DEVICE_PFTOBJ::DEVICE_PFTOBJ(DEVICE_PFTOBJ *this, int a2)
{
  *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96) + 20424LL);
  return this;
}
