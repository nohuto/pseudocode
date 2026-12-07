/*
 * XREFs of MiCanBatchHardFaultPages
 * Callers:
 *     MiAddPageToInsertList
 * Callees:
 *     MiAreChargesNeededToLockPage
 *     MiGetPfnSlabType
 *     MiIsPageEligibleForProtectedStandby
 *     MiRemoveLockedPageCharge
 */

__int64 __fastcall MiCanBatchHardFaultPages(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r11
  int v7; // eax
  int v9; // [rsp+30h] [rbp+8h]
  int v10; // [rsp+30h] [rbp+8h]
  int v11; // [rsp+30h] [rbp+8h]

  v2 = *a1;
  v3 = a2;
  v9 = *(_DWORD *)(a2 + 32);
  BYTE2(v9) &= ~0x20u;
  *(_DWORD *)(a2 + 32) = v9;
  *(_QWORD *)a2 = 0LL;
  v4 = a1[7];
  if ( v4 && !MiIsPageEligibleForProtectedStandby(v4, a2)
    || (*(_BYTE *)(a2 + 34) & 0x18) != 0
    || (unsigned int)MiGetPfnSlabType(v3) != 9
    || (*(_DWORD *)(v5 + 32) & 0x40000000) != 0
    || (*(_QWORD *)(v5 + 24) & 0x4000000000000000LL) != 0
    || (*(_BYTE *)(v5 + 35) & 0x10) != 0
    || *(int *)(v2 + 80) < 0
    || *(_QWORD *)(v6 + 16) >= *(_QWORD *)(v6 + 24) )
  {
    return 2LL;
  }
  if ( (*(_DWORD *)(v2 + 192) & 0x20000) != 0 )
  {
    **(_QWORD **)(v6 + 16) |= 0x8000000000000000uLL;
  }
  else
  {
    if ( (unsigned __int16)*(_DWORD *)(v5 + 32) == 1 )
    {
      if ( _bittest64((const signed __int64 *)(v5 + 40), 0x35u)
        || (v10 = *(_DWORD *)(v5 + 32),
            LOWORD(v10) = v10 - 1,
            *(_DWORD *)(v5 + 32) = v10,
            v7 = MiAreChargesNeededToLockPage(v5),
            v11 = *(_DWORD *)(v5 + 32),
            LOWORD(v11) = v11 + 1,
            *(_DWORD *)(v5 + 32) = v11,
            v7) )
      {
        MiRemoveLockedPageCharge(v5);
        return 1LL;
      }
      return 2LL;
    }
    MiRemoveLockedPageCharge(v5);
  }
  return 0LL;
}
