/*
 * XREFs of MiWritePteHighLevel
 * Callers:
 *     MiTransformValidPteViaIpi
 * Callees:
 *     __security_check_cookie
 *     KeIpiGenericCall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiVaToFlushVm
 */

__int64 __fastcall MiWritePteHighLevel(unsigned __int64 a1, unsigned __int64 a2, ULONG_PTR a3, int a4)
{
  char *v8; // rax
  char v9; // al
  int v10; // edx
  unsigned __int64 v11; // r9
  unsigned __int8 CurrentIrql; // bl
  __int64 v13; // rdx
  __int64 result; // rax
  ULONG_PTR Context[2]; // [rsp+30h] [rbp-118h] BYREF
  int v16; // [rsp+40h] [rbp-108h]
  _DWORD v17[3]; // [rsp+44h] [rbp-104h] BYREF
  _BYTE v18[200]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+118h] [rbp-30h]

  memset_0(v17, 0, 0xD4uLL);
  v19 = 0LL;
  v16 = 0;
  Context[0] = a1;
  Context[1] = a3;
  v8 = MiVaToFlushVm(a2);
  MiInitializeTbFlushList((__int64)v18, (__int64)v8, 20, 1, a4);
  v9 = MI_READ_PTE_LOCK_FREE(a1);
  v10 = 0;
  v11 = a2;
  while ( 1 )
  {
    v11 = (__int64)(v11 << 25) >> 16;
    if ( v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
    ++v10;
  }
  if ( v9 >= 0 )
  {
    MiInsertRecursiveTbFlushEntries((__int64)v18, v10, a2);
  }
  else
  {
    MiInsertLargeTbFlushEntry((__int64)v18, v10, a2);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  v17[1] = KeNumberProcessors_0;
  v17[0] = KeNumberProcessors_0;
  KeIpiGenericCall(MiWritePteHighLevelIsr, (ULONG_PTR)Context);
  if ( KiIrqlFlags )
  {
    LOBYTE(v13) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
