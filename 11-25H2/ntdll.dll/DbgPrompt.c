/*
 * XREFs of DbgPrompt
 * Callers:
 *     LdrpGenericExceptionFilter
 *     RtlAssert
 * Callees:
 *     DebugPrompt
 */

ULONG DbgPrompt(PCCH Prompt, PCH Response, ULONG Length)
{
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v5[0] = 0LL;
  WORD1(v5[0]) = Length;
  v5[1] = Response;
  v6 = 0LL;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( Prompt[v3] );
  *((_QWORD *)&v6 + 1) = Prompt;
  LOWORD(v6) = v3;
  return DebugPrompt((__int64)&v6, (__int64)v5);
}
