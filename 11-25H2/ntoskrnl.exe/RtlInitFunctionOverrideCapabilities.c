/*
 * XREFs of RtlInitFunctionOverrideCapabilities
 * Callers:
 *     MiInitializeFunctionOverrides
 * Callees:
 *     RtlpInitFunctionOverrideCapabilities
 */

char __fastcall RtlInitFunctionOverrideCapabilities(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  char result; // al
  __int64 v5; // rdi
  __int64 v6; // rcx

  v3 = (_BYTE *)a1;
  result = RtlpInitFunctionOverrideCapabilities(a1);
  if ( a2 )
  {
    v5 = a2 - (_QWORD)v3;
    v6 = 90LL;
    do
    {
      result = v3[v5];
      *v3++ &= result;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
