/*
 * XREFs of ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     ?xxxAdvise@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxExecute@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     xxxClientCopyDDEIn1
 */

__int64 __fastcall xxxCopyDdeIn(__int64 a1, unsigned int *a2, void **a3, struct tagINTDDEINFO **a4)
{
  __int64 result; // rax
  __int64 v8; // r9

  result = xxxClientCopyDDEIn1(a1, *a2, (__int64 *)a4);
  if ( (_DWORD)result == 2 )
  {
    v8 = (__int64)*a4;
    *a2 = *((_DWORD *)*a4 + 4);
    if ( a3 )
    {
      *a3 = *(void **)(v8 + 24);
    }
  }
  return result;
}
