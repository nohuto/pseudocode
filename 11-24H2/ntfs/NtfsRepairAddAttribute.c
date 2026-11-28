/*
 * XREFs of NtfsRepairAddAttribute @ 0x1400F6314
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 */

__int64 __fastcall NtfsRepairAddAttribute(int a1, __int64 a2, __int64 a3, _BYTE *a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  size_t Size; // [rsp+28h] [rbp-30h]

  a4[25] = 1;
  *(_QWORD *)a4 = a3 + *(unsigned __int16 *)(a3 + 20);
  LODWORD(Size) = 0;
  result = NtfsCreateAttributeWithValue(a1, a2, 128, (int)&NtfsEmptyString, 0LL, Size, 0, 0LL, 1, a4);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 1u;
    *(_DWORD *)(a7 + 4) |= 1u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x80uLL;
    return NtfsRepairLogAddMsg(a7, 25007LL, L"%x%I64x", 128LL, *(_QWORD *)(a2 + 8));
  }
  return result;
}
