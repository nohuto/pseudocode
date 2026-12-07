/*
 * XREFs of ApiSetEditionPostMouseWheelToForeground
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionPostMouseWheelToForeground(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 *a8,
        __int64 a9))(void)
{
  unsigned int v9; // edi
  unsigned int v12; // r14d
  __int64 (*result)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+50h] [rbp-18h] BYREF

  v9 = a4;
  v12 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4896LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      v18 = 0LL;
      if ( a8 )
      {
        v18 = *a8;
      }
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 48) + 4904LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64, __int64, int, unsigned __int64, __int64))result)(
                                    v12,
                                    a2,
                                    a3,
                                    v9,
                                    a5,
                                    a6,
                                    a7,
                                    (unsigned __int64)&v18 & -(__int64)(a8 != 0LL),
                                    a9);
      }
    }
  }
  return result;
}
