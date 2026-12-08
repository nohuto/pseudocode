/*
 * XREFs of PopThermalZoneDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     IoCancelIrp
 *     KiCustomAccessRoutine3
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

BOOLEAN __fastcall PopThermalZoneDpc(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _DWORD v9[76]; // [rsp+0h] [rbp-1B8h] BYREF
  _BYTE v10[52]; // [rsp+130h] [rbp-88h] BYREF
  __int64 v11; // [rsp+164h] [rbp-54h]
  __int64 v12; // [rsp+184h] [rbp-34h]
  _DWORD *v13; // [rsp+1A0h] [rbp-18h]

  v13 = v9;
  memset_0(v10, 0, 0x5CuLL);
  if ( a2 >> 47 != -1 && a2 >> 47 != 0 )
  {
    v9[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v12 = a3;
    *(_QWORD *)&v10[28] = __ROL8__(a2, a3);
    v11 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine3((unsigned int *)a2);
  }
  return IoCancelIrp(*(PIRP *)(a2 + 56));
}
