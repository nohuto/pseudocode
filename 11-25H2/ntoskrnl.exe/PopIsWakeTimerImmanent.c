/*
 * XREFs of PopIsWakeTimerImmanent
 * Callers:
 *     PopDeferDoze
 * Callees:
 *     ExFreePoolWithTag
 *     ExGetNextWakeTime
 */

bool __fastcall PopIsWakeTimerImmanent(
        unsigned __int64 a1,
        int a2,
        int a3,
        unsigned __int64 *a4,
        unsigned __int64 **a5)
{
  unsigned __int64 v5; // r15
  unsigned __int64 *v6; // rbx
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // r10
  bool v9; // r14
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r13
  char v12; // r8
  bool NextWakeTime; // al
  char v14; // r8
  bool v15; // al
  unsigned __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 *v20; // [rsp+48h] [rbp-8h] BYREF
  int v22; // [rsp+A0h] [rbp+50h]

  v22 = a3;
  v5 = -1LL;
  v6 = 0LL;
  v19 = -1LL;
  v7 = 0LL;
  v17 = -1LL;
  v8 = a1;
  v20 = 0LL;
  *a5 = 0LL;
  v9 = 0;
  v10 = -1LL;
  P = 0LL;
  if ( qword_140F0C410 && PopDozeDeferralMaxSeconds )
  {
    v11 = qword_140F0C410 + 10000000LL * (unsigned int)PopDozeDeferralMaxSeconds;
    if ( a2 )
    {
      v12 = a2 == 2 && PopSimulate >= 0;
      NextWakeTime = ExGetNextWakeTime(a1, v11, v12, &v19, &v20);
      v5 = v19;
      v7 = v20;
      a3 = v22;
      v8 = a1;
      v9 = NextWakeTime;
    }
    if ( a3
      && (a3 != 2 || PopSimulate < 0 ? (v14 = 0) : (v14 = 1),
          v15 = ExGetNextWakeTime(v8, v11, v14, &v17, (unsigned __int64 **)&P),
          v10 = v17,
          v6 = (unsigned __int64 *)P,
          v15) )
    {
      v9 = 1;
    }
    else if ( !v9 )
    {
      return v9;
    }
    if ( v5 > v10 )
    {
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'SWrT');
      }
      *a5 = v6;
      *a4 = v10;
    }
    else
    {
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'SWrT');
      }
      *a5 = v7;
      *a4 = v5;
    }
  }
  return v9;
}
