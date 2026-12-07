/*
 * XREFs of SymCryptFdefModNegGeneric
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefRawIsEqualUint32
 *     SymCryptFdefRawSub
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefModNegGeneric(__int64 a1, _DWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  int v5; // r14d
  int IsEqualUint32; // ebp
  __int64 result; // rax
  unsigned int v11; // r14d
  int v12; // ebp
  __int64 v13; // [rsp+20h] [rbp-8h]

  v5 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop(a4, a5, (unsigned int)((v5 << 8) + 64), a4, v13);
  IsEqualUint32 = SymCryptFdefRawIsEqualUint32(a2, v5, 0);
  result = SymCryptFdefRawSub((unsigned __int64 *)(a1 + 128), a2, a3, v5);
  v11 = 16 * v5;
  if ( v11 )
  {
    v12 = ~IsEqualUint32;
    result = v11;
    do
    {
      *(_DWORD *)a3 &= v12;
      a3 = (_QWORD *)((char *)a3 + 4);
      --result;
    }
    while ( result );
  }
  return result;
}
