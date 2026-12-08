/*
 * XREFs of CmpEtwDumpKcb
 * Callers:
 *     CmpLinkHiveToMaster
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     EtwpTraceRegistry
 */

void __fastcall CmpEtwDumpKcb(__int64 a1, unsigned __int8 a2)
{
  void (__fastcall *v2)(unsigned __int8, __int64, int, int, __int64, __int64); // rsi
  void *v5; // rbx
  _OWORD v6[2]; // [rsp+40h] [rbp-78h] BYREF
  _KAPC_STATE v7; // [rsp+60h] [rbp-58h] BYREF

  v2 = (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine;
  memset(&v7, 0, sizeof(v7));
  memset(v6, 0, sizeof(v6));
  if ( CmpTraceRoutine )
  {
    CmpAttachToRegistryProcess(&v7);
    v5 = (void *)CmpConstructName(a1);
    if ( v5 )
    {
      if ( v2 == EtwpTraceRegistry )
      {
        EtwpTraceRegistry(a2, (__int64)v6, 0, 0, a1, (__int64)v5);
      }
      else
      {
        guard_dispatch_icall_no_overrides(a2, v6, 0LL, 0LL, a1, v5);
      }
      CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
    }
    CmpDetachFromRegistryProcess((__int64)&v7);
  }
}
