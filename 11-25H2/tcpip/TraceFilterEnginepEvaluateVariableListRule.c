/*
 * XREFs of TraceFilterEnginepEvaluateVariableListRule @ 0x140144A0C
 * Callers:
 *     TraceFilterEnginepEvaluateBinaryRuleEx @ 0x1401447FC (TraceFilterEnginepEvaluateBinaryRuleEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall TraceFilterEnginepEvaluateVariableListRule(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4)
{
  bool v4; // r11
  SIZE_T v5; // r15
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int16 v10; // dx
  int v11; // esi

  v4 = 0;
  v5 = a4;
  v6 = 0LL;
  v7 = a2;
  do
  {
    if ( v6 + 2 >= v7 )
      break;
    v10 = (*(unsigned __int8 *)(v6 + a1) << 8) | *(unsigned __int8 *)((unsigned int)(v6 + 1) + a1);
    if ( !v10 || (unsigned int)v6 + (unsigned __int64)v10 + 2 > v7 )
      break;
    v11 = v10;
    if ( v10 == (_DWORD)v5 )
      v4 = RtlCompareMemory((const void *)(a1 + (unsigned int)(v6 + 2)), a3, v5) == v5;
    v6 = (unsigned int)(v11 + v6 + 2);
  }
  while ( !v4 );
  return v4;
}
