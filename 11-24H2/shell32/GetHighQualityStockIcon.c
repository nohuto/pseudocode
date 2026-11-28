/*
 * XREFs of GetHighQualityStockIcon @ 0x1800EFBCC
 * Callers:
 *     SHStampIcon @ 0x1800EECD8 (SHStampIcon.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetHighQualityStockIcon(__int64 a1, __int64 a2, _QWORD *a3)
{
  int StockIconIndexAndSystemIL; // ebx
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v6 = 0;
  v7 = 0LL;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a1, a2, &v6, &v7);
  if ( StockIconIndexAndSystemIL >= 0 )
    StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 80LL))(
                                  v7,
                                  v6,
                                  0x10000LL,
                                  a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)StockIconIndexAndSystemIL;
}
