/*
 * XREFs of GetTempIOEvent @ 0x1800DE500
 * Callers:
 *     NamedPipeEventSelect @ 0x1800DE090 (NamedPipeEventSelect.c)
 *     NamedPipeEventEnum @ 0x1800DE1A0 (NamedPipeEventEnum.c)
 *     GetNamedPipeClientComputerNameW @ 0x1800DE2A0 (GetNamedPipeClientComputerNameW.c)
 *     GetNamedPipeAttribute @ 0x1800DE3C0 (GetNamedPipeAttribute.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GetTempIOEvent(HANDLE *a1)
{
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  return NtCreateEvent(a1, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
}
