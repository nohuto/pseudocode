/*
 * XREFs of NtUserEnumClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     _EnumClipboardFormats
 */

ULONG NtUserEnumClipboardFormats(ULONG Format)
{
  __int64 v2; // rdx
  ULONG v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = EnumClipboardFormats(Format, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
