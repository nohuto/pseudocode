/*
 * XREFs of EditionGetLogicalPointForMouseCaptureButtonEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionGetLogicalPointForMouseCaptureButtonEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rdi
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = a5;
  *a5 = a3;
  v8 = *(_QWORD *)(a1 + 80);
  result = IsWindowDesktopComposed(v8);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 80) == v8 )
    {
      *v5 = a4;
    }
    else
    {
      return PhysicalToLogicalDPIPoint((__int64)v5, (__int64)&v10, *(unsigned int *)(*(_QWORD *)(v8 + 40) + 288LL), 0LL);
    }
  }
  return result;
}
