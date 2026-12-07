/*
 * XREFs of NtCreateKeyTransacted_Stub
 * Callers:
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlCreateTreeTransacted
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall NtCreateKeyTransacted_Stub(__int64 a1)
{
  NTSTATUS (__stdcall *v1)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, PUNICODE_STRING, ULONG, HANDLE, PULONG); // rax

  if ( byte_140EF0150 )
  {
    v1 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, PUNICODE_STRING, ULONG, HANDLE, PULONG))qword_140EF0148;
  }
  else
  {
    v1 = ZwCreateKeyTransacted;
    byte_140EF0150 = 1;
    qword_140EF0148 = (__int64)ZwCreateKeyTransacted;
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
