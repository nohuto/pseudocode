/*
 * XREFs of KiComputeDueTime
 * Callers:
 *     ExpSetTimerObject
 *     KeSetTimer
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeDueTime(int *a1, __int64 a2, unsigned __int8 a3, _DWORD *a4)
{
  __int64 v5; // r9
  unsigned __int8 v6; // r10
  __int64 result; // rax
  unsigned __int8 v9; // r10
  char v10; // cl
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  int v13; // [rsp+0h] [rbp-28h]

  v5 = 0LL;
  v13 = *a1;
  v6 = a3;
  BYTE1(v13) = a3;
  if ( a2 >= 0 )
  {
    BYTE1(v13) = a3 | 1;
    a2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - a2;
    if ( a2 >= 0 )
    {
      *a1 = v13;
      result = 0LL;
      *((_QWORD *)a1 + 3) = 0LL;
      return result;
    }
    v6 = a3 | 1;
  }
  v9 = v6 >> 2;
  if ( v9 )
  {
    v10 = (v9 >> 3) + 2;
    if ( v9 < 8u )
    {
      v10 = (v9 >> 3) + 3;
    }
    v5 = 10000 * ((unsigned __int16)((v9 & 7 | (v9 >= 8u ? 8 : 0)) << v10) >> 3);
  }
  result = 1LL;
  v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2;
  v12 = -1LL;
  *((_QWORD *)a1 + 3) = v11;
  if ( v11 + v5 >= v11 )
  {
    v12 = v11 + v5;
  }
  HIBYTE(v13) |= 0x40u;
  BYTE2(v13) = v12 >> 18;
  *a4 = BYTE2(v13);
  *a1 = v13;
  return result;
}
