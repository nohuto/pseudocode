/*
 * XREFs of IppCompareSortAddressInfoQSortProc
 * Callers:
 *     <none>
 * Callees:
 *     IppCompareSortAddressInfo
 */

__int64 __fastcall IppCompareSortAddressInfoQSortProc(_DWORD *a1, char *a2)
{
  int v4; // eax
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = IppCompareSortAddressInfo((__int64)(a1 + 2), a2 + 8, &v6);
  if ( v4 < 0 )
  {
    return 1LL;
  }
  if ( v4 )
  {
    return 0xFFFFFFFFLL;
  }
  result = 1LL;
  if ( *((_DWORD *)a2 + 1) >= a1[1] )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
