/*
 * XREFs of ?IterateHwReservedRangesCallback@@YAJ_K0PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IterateHwReservedRangesCallback(
        unsigned __int64 a1,
        unsigned __int64 a2,
        CVirtualAddressAllocator **a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v10; // [rsp+80h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( *((int *)a3 + 2) >= 0 )
  {
    v6 = CVirtualAddressAllocator::ReserveVirtualAddressRange(
           *a3,
           a2,
           a1,
           0LL,
           0LL,
           0x1000u,
           D3DDDIGPUVIRTUALADDRESS_RESERVE_NO_COMMIT,
           0LL,
           1u,
           &v10,
           0LL,
           0);
    *((_DWORD *)a3 + 2) = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry2(1LL, a1, a2);
      WdLogGlobalForLineNumber = 1310;
      DxgkLogInternalTriageEvent(
        v7,
        0x40000LL,
        v8,
        (__int64)L"Failed to reserve GPU VA for hardware reserved range: 0x%I64 0x%I64",
        a1,
        a2,
        0LL,
        0LL);
    }
  }
  return *((unsigned int *)a3 + 2);
}
