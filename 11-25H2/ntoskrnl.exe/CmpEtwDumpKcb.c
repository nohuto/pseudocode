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
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rbx
  _OWORD v8[2]; // [rsp+40h] [rbp-78h] BYREF
  _KAPC_STATE v9; // [rsp+60h] [rbp-58h] BYREF

  v2 = (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine;
  memset(&v9, 0, sizeof(v9));
  memset(v8, 0, sizeof(v8));
  if ( CmpTraceRoutine )
  {
    CmpAttachToRegistryProcess(&v9);
    v7 = (void *)CmpConstructName(a1, v5, v6);
    if ( v7 )
    {
      if ( v2 == EtwpTraceRegistry )
      {
        EtwpTraceRegistry(a2, (__int64)v8, 0, 0, a1, (__int64)v7);
      }
      else
      {
        guard_dispatch_icall_no_overrides(a2, v8, 0LL, 0LL, a1, v7);
      }
      CmpFreeTransientPoolWithTag(v7, 0x624E4D43u);
    }
    CmpDetachFromRegistryProcess((__int64)&v9);
  }
}
