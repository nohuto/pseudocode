/*
 * XREFs of ?ndisKnobIoctl@@YAJ_NKKKPEAXPEAK@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?Ioctl@KnobNamespace@@SAJ_NKKKPEAX1PEAK@Z
 */

__int64 __fastcall ndisKnobIoctl(
        char a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        KPushLockBase *a5,
        unsigned int *a6)
{
  return KnobNamespace::Ioctl(a1, a2, a3, a4, a5, a5, a6);
}
