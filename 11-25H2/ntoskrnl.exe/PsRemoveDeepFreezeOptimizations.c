/*
 * XREFs of PsRemoveDeepFreezeOptimizations
 * Callers:
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     PsGetSessionIdEx
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PsRemoveDeepFreezeOptimizations(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  int SessionId; // [rsp+58h] [rbp+10h] BYREF

  DWORD1(v4) = 0;
  result = *a2;
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 664) )
    {
      v4 = 0uLL;
      SessionId = PsGetSessionIdEx(a1);
      v5 = a1;
      return PsInvokeWin32Callout(44, &v4, 0, (__int64)&SessionId);
    }
  }
  return result;
}
