/*
 * XREFs of MmRemoveSystemCacheFromDump
 * Callers:
 *     IopLiveDumpRemoveSystemCacheFromDump
 *     MmGetDumpRange
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSystemInSingleProcessorMode
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmRemoveSystemCacheFromDump(__int64 a1)
{
  __int64 result; // rax
  _KPROCESS *AnyMultiplexedVm; // rbx
  unsigned __int8 CurrentIrql; // cl
  _QWORD v5[2]; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v6[2]; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int8 v7; // [rsp+39h] [rbp-60h]
  _KPROCESS *v8; // [rsp+50h] [rbp-49h]
  unsigned __int64 v9; // [rsp+58h] [rbp-41h]
  __int64 v10; // [rsp+60h] [rbp-39h]
  __int64 (__fastcall *v11)(__int64, unsigned __int64 *, int); // [rsp+D8h] [rbp+3Fh]
  _QWORD *v12; // [rsp+E8h] [rbp+4Fh]

  memset_0(v6, 0, 0xC0uLL);
  v5[1] = 0LL;
  v10 = -1LL;
  v11 = MiCrashdumpRemovePte;
  v9 = 0xFFFF800000000000uLL;
  v12 = v5;
  v5[0] = a1;
  if ( MiSystemInSingleProcessorMode() )
  {
    v6[0] = 140800;
    return MiWalkPageTables((__int64)v6);
  }
  else
  {
    AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(0);
    v8 = AnyMultiplexedVm;
    v6[0] = 6;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      v7 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)AnyMultiplexedVm);
    }
    else
    {
      v7 = MiLockWorkingSetShared(AnyMultiplexedVm);
    }
    MiWalkPageTables((__int64)v6);
    LOBYTE(result) = MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v7);
  }
  return result;
}
