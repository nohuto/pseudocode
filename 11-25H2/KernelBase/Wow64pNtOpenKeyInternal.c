/*
 * XREFs of Wow64pNtOpenKeyInternal @ 0x1800BC880
 * Callers:
 *     Wow64NtCreateKey @ 0x18004CA20 (Wow64NtCreateKey.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall Wow64pNtOpenKeyInternal(HANDLE *a1, ACCESS_MASK a2, _OBJECT_ATTRIBUTES *a3, ULONG a4, void *a5)
{
  if ( a5 )
    return NtOpenKeyTransactedEx(a1, a2, a3, a4, a5);
  else
    return NtOpenKeyEx(a1, a2, a3, a4);
}
