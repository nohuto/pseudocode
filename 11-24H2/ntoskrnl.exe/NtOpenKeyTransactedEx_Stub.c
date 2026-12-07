/*
 * XREFs of NtOpenKeyTransactedEx_Stub
 * Callers:
 *     _RegRtlOpenKeyTransacted
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall NtOpenKeyTransactedEx_Stub(__int64 a1)
{
  NTSTATUS (__stdcall *v1)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, HANDLE); // rax

  if ( byte_140EF0160 )
  {
    v1 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, HANDLE))qword_140EF0158;
  }
  else
  {
    v1 = ZwOpenKeyTransactedEx;
    byte_140EF0160 = 1;
    qword_140EF0158 = (__int64)ZwOpenKeyTransactedEx;
  }
  if ( v1 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225594LL;
  }
}
