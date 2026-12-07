/*
 * XREFs of EtwTracePriQDequeueWork
 * Callers:
 *     KeRemovePriQueue
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTracePriQDequeueWork(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+38h] [rbp-30h]
  int v5; // [rsp+3Ch] [rbp-2Ch]
  __int64 *v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  v5 = 0;
  if ( (BYTE12(xmmword_140FC7B10) & 8) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 1296);
    v8 = 0;
    v4 = v2;
    v3 = a2;
    v6 = &v3;
    v7 = 12;
    EtwTraceKernelEvent((char *)&v6, 1u, 0x21000000u, 1361, 23076354);
  }
}
