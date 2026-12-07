/*
 * XREFs of EditionPostAccessibilitySettingChangedEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionPostAccessibilitySettingChangedEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  struct tagQ **v3; // rcx

  v2 = (unsigned int)a1;
  v3 = *(struct tagQ ***)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) + 40LL) + 56LL)
                        + 16LL);
  return PostEventMessageEx((struct tagTHREADINFO *)v3, v3[59], 0xDu, 0LL, 0, 0xBuLL, v2, 0LL);
}
