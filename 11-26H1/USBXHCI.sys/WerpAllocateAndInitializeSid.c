/*
 * XREFs of WerpAllocateAndInitializeSid
 * Callers:
 *     WerKernelSubmitReport
 * Callees:
 *     WerpFreeMem
 */

__int64 __fastcall WerpAllocateAndInitializeSid(
        PSID_IDENTIFIER_AUTHORITY IdentifierAuthority,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11)
{
  signed __int32 v12; // eax
  PVOID PoolWithTag; // rax
  void *v15; // rbx
  NTSTATUS v16; // edi

  v12 = RtlLengthRequiredSid(1u);
  if ( a11 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, v12, 'werk');
    v15 = PoolWithTag;
    if ( PoolWithTag )
    {
      v16 = RtlInitializeSid(PoolWithTag, IdentifierAuthority, 1u);
      if ( v16 >= 0 )
      {
        v16 = 0;
        *RtlSubAuthoritySid(v15, 0) = 18;
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR RtlInitializeSid failed\n", 258);
        WerpFreeMem(v15);
        v15 = 0LL;
      }
    }
    else
    {
      v16 = STATUS_UNSUCCESSFUL;
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR NtAllocateVirtualMemory failed\n", 250);
    }
    *a11 = v15;
    return (unsigned int)v16;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR Invalid params\n", 242);
    return 3221225485LL;
  }
}
