/*
 * XREFs of KiBalanceSetManagerDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     KeSetEvent
 *     KiCustomAccessRoutine6
 *     memset_0
 */

LONG __fastcall KiBalanceSetManagerDeferredRoutine(__int64 a1, _KEVENT *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v12[22]; // [rsp+0h] [rbp-158h] BYREF
  _BYTE v13[55]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+C7h] [rbp-91h]
  __int64 v15; // [rsp+E7h] [rbp-71h]
  _DWORD *v16; // [rsp+140h] [rbp-18h]

  v16 = v12;
  memset_0(v13, 0, 0x5FuLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v12[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v15 = a3;
    v14 = __ROL8__(a2, a3);
    *(_QWORD *)&v13[31] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine6((unsigned int *)a2, v8, v9, v10);
  }
  return KeSetEvent(a2, 10, 0);
}
