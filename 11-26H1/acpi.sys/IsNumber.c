/*
 * XREFs of IsNumber
 * Callers:
 *     DebugExpr
 *     DebugInPort
 *     DebugNotify
 *     DebugOutPort
 *     DebugRunMethod
 * Callees:
 *     _strtoui64_0
 */

char __fastcall IsNumber(const char *a1, int a2)
{
  char result; // al
  char *EndPtr; // [rsp+40h] [rbp+18h] BYREF

  EndPtr = 0LL;
  if ( strtoui64_0(a1, &EndPtr, a2) == -1LL )
  {
    return 0;
  }
  if ( a1 == EndPtr )
  {
    return 0;
  }
  result = 1;
  if ( !*a1 )
  {
    return 0;
  }
  return result;
}
