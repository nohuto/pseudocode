/*
 * XREFs of ?ndisInitializeNblPoolGlobal@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 */

void ndisInitializeNblPoolGlobal(void)
{
  unsigned __int8 (*v0)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  KeInitializeSpinLock(&qword_1401219D8);
  qword_140122150 = (__int64)&qword_140122148;
  qword_140122148 = (__int64)&qword_140122148;
  ndisRegisterKnobs(&stru_1400F9CF0, 1LL, v0, 0LL);
}
