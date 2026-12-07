/*
 * XREFs of ?CreateCoreMessagingSession@CGlobalComposition@@EEAAJPEAPEAUIMessageSession@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalComposition::CreateCoreMessagingSession(
        CGlobalComposition *this,
        struct IMessageSession **a2)
{
  return CoreUICreateEx(1LL, (__int64)a2);
}
