/*
 * XREFs of ApiSetInkProcessorOnPointerMessagePosted
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetInkProcessorOnPointerMessagePosted(unsigned int a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4704LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4712LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, __int64))result)(a1, a2);
      }
    }
  }
  return result;
}
