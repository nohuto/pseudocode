/*
 * XREFs of CarHandleEtwEvent
 * Callers:
 *     CarReportDifPluginRuleViolation
 * Callees:
 *     CarAddUniqueViolation
 *     CarEtwWriteBugCheckEvent
 *     DifiDbgPrint
 */

__int64 __fastcall CarHandleEtwEvent(__int64 a1, int a2, CHAR *a3, char a4, int a5, unsigned __int64 a6, int a7)
{
  unsigned __int64 v11; // r15
  __int64 result; // rax
  unsigned int v13; // ebx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  if ( !a1 || a1 == -1128 )
  {
    DifiDbgPrint((int)"Violation stack passed is NULL\n");
    return 3221225485LL;
  }
  else
  {
    v11 = a6;
    result = CarAddUniqueViolation(a5, a2, a4, a1, a3, a6, a7, &v14);
    v13 = result;
    if ( (int)result >= 0 )
    {
      if ( v14 <= 2 || v14 == 10 || v14 == 100 || v14 == 1000 )
      {
        CarEtwWriteBugCheckEvent(v11, (const WCHAR *)(a1 + 4), a2, a3, a4, *(_DWORD *)(a1 + 1124));
      }
      else
      {
        return 128;
      }
      return v13;
    }
  }
  return result;
}
