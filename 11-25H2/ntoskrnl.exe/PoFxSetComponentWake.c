/*
 * XREFs of PoFxSetComponentWake
 * Callers:
 *     DifPoFxSetComponentWakeWrapper
 * Callees:
 *     PopDiagTraceFxComponentWake
 *     PopPepComponentSetWakeHint
 */

void PoFxSetComponentWake(POHANDLE Handle, ULONG Component, BOOLEAN WakeHint)
{
  PopDiagTraceFxComponentWake(*((_QWORD *)Handle + 6), Component, WakeHint);
  PopPepComponentSetWakeHint(*((unsigned int **)Handle + 7), Component, WakeHint);
}
