/*
 * XREFs of EditionPostAccessibilitySettingChangedEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionPostAccessibilitySettingChangedEvent(__int64 a1)
{
  __int64 v1; // rbx
  struct tagQ **v2; // rcx

  v1 = (unsigned int)a1;
  v2 = *(struct tagQ ***)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 20328) + 40LL) + 56LL) + 16LL);
  return PostEventMessageEx((struct tagTHREADINFO *)v2, v2[59], 0xDu, 0LL, 0, 0xBuLL, v1, 0LL);
}
