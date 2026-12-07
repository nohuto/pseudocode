/*
 * XREFs of GetBootSystemTime
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 *     RtlULongLongMult
 */

__int64 __fastcall GetBootSystemTime(__int64 *a1, ULONGLONG *a2)
{
  __int64 v2; // rdi
  int v3; // r15d
  int v6; // esi
  unsigned __int8 v7; // r14
  __int64 v8; // rax
  NTSTATUS v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  ULONGLONG v12; // r10
  bool v13; // zf
  ULONGLONG v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 result; // rax
  __int128 v18; // [rsp+20h] [rbp-10h] BYREF
  ULONGLONG pullResult; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v20; // [rsp+78h] [rbp+48h] BYREF

  v2 = a1[329];
  v3 = -1;
  v20 = 0LL;
  pullResult = 0LL;
  v6 = 1;
  v7 = 0;
  v18 = 0LL;
  if ( (a1[332] & 1) == 0 && !ExpRealTimeIsUniversal )
  {
    v2 += *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
  }
  v8 = guard_dispatch_icall_no_overrides((__int64)&v20);
  v9 = RtlULongLongMult(v8 - a1[330], 0x989680uLL, &pullResult);
  v11 = (unsigned int)v9;
  v12 = pullResult / v20;
  if ( v9 < 0 )
  {
    v11 = v20 * (v10 / v20);
    v12 = 10000000 * (v10 / v20) + 10000000 * (v10 % v20) / v20;
  }
  v13 = (a1[332] & 2) == 0;
  v14 = v12 + v2;
  pullResult = v12 + v2;
  if ( v13 )
  {
    if ( !ExpRealTimeIsUniversal )
    {
      pullResult = v14 - *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
    }
    RtlpTimeToTimeFields((__int64 *)&pullResult, &v18);
    v3 = 1;
    v7 = HalSetRealTimeClock((__int16 *)&v18);
    v6 = 0;
  }
  else if ( (qword_140EFF318 & 4) == 0 )
  {
    v6 = 0;
    v7 = HalQueryRealTimeClock(&v18);
    v3 = 2;
    if ( v7 )
    {
      v3 = 3;
      v7 = RtlpTimeFieldsToTime((__int16 *)&v18, (__int64 *)&pullResult);
      if ( v7 )
      {
        if ( ExpRealTimeIsUniversal )
        {
          v14 = pullResult;
        }
        else
        {
          v11 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
          v14 = *(_QWORD *)(v11 + 440) + pullResult;
        }
        v3 = 0;
      }
      else
      {
        v14 = pullResult;
      }
    }
  }
  *a2 = v14;
  v15 = guard_dispatch_icall_no_overrides(v11);
  KeBootTimeInfo = *a2;
  qword_140FC8108 = v2;
  v16 = a1[332];
  dword_140FC8118 = v15;
  result = v7;
  dword_140FC8124 = v7;
  qword_140FC8110 = v16;
  dword_140FC8120 = v6;
  dword_140FC8128 = v3;
  return result;
}
