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

  KeInitializeSpinLock(&qword_140132B80);
  qword_1401332F0 = (__int64)&qword_1401332E8;
  qword_1401332E8 = (__int64)&qword_1401332E8;
  ndisRegisterKnobs(&stru_1400FBCF0, 1LL, v0, 0LL);
}
