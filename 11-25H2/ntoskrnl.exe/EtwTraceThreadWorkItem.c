/*
 * XREFs of EtwTraceThreadWorkItem
 * Callers:
 *     ExpWorkerThread
 *     IopProcessWorkItem
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExIsSafeWorkItem
 */

__int64 (__fastcall *__fastcall EtwTraceThreadWorkItem(__int64 (__fastcall *a1)(), __int16 a2))()
{
  __int64 (__fastcall *result)(); // rax
  __int64 (__fastcall *v4)(); // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall **v5)(); // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  result = IopProcessWorkItem;
  v4 = a1;
  if ( a1 != IopProcessWorkItem )
  {
    result = (__int64 (__fastcall *)())ExIsSafeWorkItem(a1);
    if ( !(_DWORD)result )
    {
      v7 = 0;
      v5 = &v4;
      v6 = 8;
      return (__int64 (__fastcall *)())EtwTraceKernelEvent((int)&v5, 1, 0x48000000u, a2, 291510530);
    }
  }
  return result;
}
