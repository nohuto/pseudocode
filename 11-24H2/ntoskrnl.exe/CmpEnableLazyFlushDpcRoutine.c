/*
 * XREFs of CmpEnableLazyFlushDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     CmpEnableLazyFlush
 *     KiCustomAccessRoutine4
 *     memset_0
 */

void __fastcall CmpEnableLazyFlushDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v11[32]; // [rsp+0h] [rbp-108h] BYREF
  _BYTE v12[45]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v13; // [rsp+ADh] [rbp-5Bh]
  unsigned __int64 v14; // [rsp+D5h] [rbp-33h]
  _DWORD *v15; // [rsp+E0h] [rbp-28h]

  v15 = v11;
  memset_0(v12, 0, 0x5DuLL);
  if ( (__int64)DeferredContext >> 47 != -1 && (__int64)DeferredContext >> 47 != 0 )
  {
    v11[12] = 0;
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    v14 = SystemArgument1;
    *(_QWORD *)&v12[37] = __ROL8__(DeferredContext, SystemArgument1);
    v13 = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine4((unsigned int *)DeferredContext, v8, v9, v10);
  }
  CmpEnableLazyFlush(1);
}
