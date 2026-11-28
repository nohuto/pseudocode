/*
 * XREFs of __tailMerge_uiautomationcore_dll @ 0x180232793
 * Callers:
 *     __imp_load_UiaRaiseAutomationEvent @ 0x180232812 (__imp_load_UiaRaiseAutomationEvent.c)
 *     __imp_load_UiaProviderFromIAccessible @ 0x180232824 (__imp_load_UiaProviderFromIAccessible.c)
 *     __imp_load_UiaRaiseAutomationPropertyChangedEvent @ 0x180232836 (__imp_load_UiaRaiseAutomationPropertyChangedEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uiautomationcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_uiautomationcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
