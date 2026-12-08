/*
 * XREFs of IopLiveDumpTraceMmDuplicateMemoryFailure
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceMmDuplicateMemoryFailure(__int64 a1, int a2)
{
  char result; // al
  BOOL v3; // [rsp+20h] [rbp-38h] BYREF
  int *v4; // [rsp+28h] [rbp-30h]
  int v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+34h] [rbp-24h]
  BOOL *v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  v3 = a2 == 258;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v6 = 0;
    v9 = 0;
    v4 = &v10;
    v5 = 4;
    v7 = &v3;
    v8 = 4;
    return IopLiveDumpTrace();
  }
  return result;
}
