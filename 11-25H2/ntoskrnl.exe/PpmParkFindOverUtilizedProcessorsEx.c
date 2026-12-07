/*
 * XREFs of PpmParkFindOverUtilizedProcessorsEx
 * Callers:
 *     PpmParkCalculateCoreParkingMaskEx
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     memset_0
 */

__int64 __fastcall PpmParkFindOverUtilizedProcessorsEx(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  unsigned __int16 *v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebp

  result = (__int64)memset_0(a3 + 4, 0, 8LL * *a3);
  v7 = (unsigned __int16 *)(a1 + 48);
  *a3 = 1;
  LOWORD(v8) = 0;
  v9 = *((_QWORD *)v7 + 1);
LABEL_2:
  if ( v7 )
  {
    v10 = *v7;
  }
  else
  {
    v10 = (unsigned __int16)v8 + 1;
  }
  while ( 1 )
  {
    if ( v9 )
    {
      _BitScanForward64(&v11, v9);
      v9 &= ~(1LL << v11);
      v12 = *((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v8 + (unsigned __int8)v11);
      result = KeGetPrcb(v12);
      if ( *(_DWORD *)(result + 35292) >= a2 )
      {
        result = KeAddProcessorAffinityEx(a3, v12);
      }
      goto LABEL_2;
    }
    v8 = (unsigned __int16)(v8 + 1);
    if ( (unsigned int)v8 >= v10 )
    {
      return result;
    }
    v9 = *(_QWORD *)&v7[4 * v8 + 4];
  }
}
