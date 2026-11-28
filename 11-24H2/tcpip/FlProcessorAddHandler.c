/*
 * XREFs of FlProcessorAddHandler @ 0x140199B4C
 * Callers:
 *     TcpipProcessorAddCallback @ 0x140143A10 (TcpipProcessorAddCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlProcessorAddHandler(unsigned int a1, unsigned int a2)
{
  __int64 (__fastcall **v3)(); // rdi
  unsigned int i; // ebx
  __int64 result; // rax

  v3 = FlProcessorAddHandlers;
  for ( i = 0; i < 4; ++i )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))*v3)(a1, a2);
    if ( (int)result < 0 )
      break;
    ++v3;
  }
  return result;
}
