/*
 * XREFs of DbgkpLkmdSnapGlobals
 * Callers:
 *     DbgkCaptureLiveDump
 * Callees:
 *     DbgkpLkmdSnapDataEx
 *     KeEnumerateProcessorDpcs
 *     KeGetPrcb
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall DbgkpLkmdSnapGlobals(__int64 a1)
{
  ULONG ActiveProcessorCount; // ebp
  __int64 result; // rax
  unsigned int v4; // ebx
  _QWORD *v5; // rdi
  __int64 Prcb; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  result = DbgkpLkmdSnapDataEx(a1, (__int64)&KiProcessorBlock, 8 * ActiveProcessorCount, 0LL, 0LL, 0LL);
  v4 = 0;
  if ( ActiveProcessorCount )
  {
    v5 = (_QWORD *)a1;
    do
    {
      Prcb = KeGetPrcb(v4);
      if ( (int)DbgkpLkmdSnapDataEx(a1, Prcb, 52992LL, 2LL, 0LL, (__int64)&v8) >= 0 )
      {
        *(_QWORD *)(v8 + 8) = 0LL;
        *v5 = v8;
      }
      result = KeEnumerateProcessorDpcs(v4++, v7, a1);
      ++v5;
    }
    while ( v4 < ActiveProcessorCount );
  }
  return result;
}
