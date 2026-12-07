/*
 * XREFs of MiDirtyPte
 * Callers:
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     MiLockWorkingSetOptimal
 *     MiUnlockWorkingSetOptimal
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiDirtyPte(__int64 a1, __int64 *a2, __int16 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  char v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x42) == 0 )
  {
    v8 = 0;
    if ( (a3 & 0x800) != 0 )
    {
      v5 = MiLockWorkingSetOptimal(a1, (unsigned __int64)a2, (unsigned __int8 *)&v8);
      v6 = *a2;
      v7 = v5;
      if ( (*a2 & 1) != 0 && (v6 & 0x42) == 0 && (v6 & 0x800) != 0 )
      {
        MiWriteValidPteNewProtection((ULONG_PTR)a2, v6 | 0x62);
      }
      MiUnlockWorkingSetOptimal(a1, v7, v8);
    }
  }
}
