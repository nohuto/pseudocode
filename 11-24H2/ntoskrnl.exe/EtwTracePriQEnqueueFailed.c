/*
 * XREFs of EtwTracePriQEnqueueFailed
 * Callers:
 *     KeInsertPriQueue
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTracePriQEnqueueFailed(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // eax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+3Ch] [rbp-2Ch]
  __int64 *v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v6 = 0;
  result = HIDWORD(xmmword_140FC7B10);
  if ( (BYTE12(xmmword_140FC7B10) & 8) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 1296);
    v4 = a2;
    v5 = v3;
    v7 = &v4;
    v9 = 0;
    v8 = 12;
    return EtwTraceKernelEvent((unsigned int)&v7, 1, 553648128, 1360, 6292994);
  }
  return result;
}
