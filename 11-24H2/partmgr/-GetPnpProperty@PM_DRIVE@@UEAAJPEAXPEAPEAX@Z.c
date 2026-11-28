/*
 * XREFs of ?GetPnpProperty@PM_DRIVE@@UEAAJPEAXPEAPEAX@Z @ 0x14000D1C0
 * Callers:
 *     <none>
 * Callees:
 *     PmGetDevicePropertyData @ 0x14002A56C (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PM_DRIVE::GetPnpProperty(PM_DRIVE *this, DEVPROPKEY *a2, void **a3)
{
  return PmGetDevicePropertyData(*(PDEVICE_OBJECT *)(*((_QWORD *)this + 73) + 24LL), a2);
}
