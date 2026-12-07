/*
 * XREFs of NtCreateKeyTransacted_Stub
 * Callers:
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlCreateTreeTransacted
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall NtCreateKeyTransacted_Stub(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  NTSTATUS (__stdcall *v8)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, PUNICODE_STRING, ULONG, HANDLE, PULONG); // rax

  if ( byte_140EF0198 )
  {
    v8 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, PUNICODE_STRING, ULONG, HANDLE, PULONG))qword_140EF01A0;
  }
  else
  {
    v8 = ZwCreateKeyTransacted;
    byte_140EF0198 = 1;
    qword_140EF01A0 = (__int64)ZwCreateKeyTransacted;
  }
  if ( v8 )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 0LL, 0LL, a6, a7, a8);
  }
  else
  {
    return 3221225594LL;
  }
}
