/*
 * XREFs of PopPluginAcpiNotificationStrict
 * Callers:
 *     PopFxAcpiDispatchNotification
 *     PopFxAcpiPrepareDevice
 *     PopFxAcpiRegisterDevice
 *     PopFxAcpiUnregisterDevice
 * Callees:
 *     PopFxBugCheck
 *     PopPluginAcpiNotification
 */

__int64 __fastcall PopPluginAcpiNotificationStrict(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter4)
{
  unsigned int v4; // edi
  __int64 result; // rax

  v4 = BugCheckParameter2;
  result = PopPluginAcpiNotification(BugCheckParameter3, BugCheckParameter2, BugCheckParameter4);
  if ( !(_BYTE)result )
  {
    PopFxBugCheck(0x668uLL, v4, BugCheckParameter3, BugCheckParameter4);
  }
  return result;
}
