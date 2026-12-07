/*
 * XREFs of RIMSuppressAllActiveContacts
 * Callers:
 *     ?rimInvalidateInputs@@YAXPEAURIMDEV@@@Z
 *     RIMResetPointerDevices
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ?SuppressAllActiveContacts@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMStartPointerDeviceFrame
 */

__int64 __fastcall RIMSuppressAllActiveContacts(struct RawInputManagerObject *a1, __int64 a2, unsigned int a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  const struct RIMDEV *v6; // rsi
  __int64 QuadPart; // rbx
  int v8; // r13d
  int v9; // r12d
  __int64 *v10; // rax
  __int64 v11; // xmm1_8
  __int64 active; // rax
  __int64 v13; // r8
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  __int64 result; // rax
  unsigned int *v18; // r14
  __int128 v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h]
  __int128 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h]
  char v23[32]; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+C8h] [rbp+48h]
  __int64 v26; // [rsp+D8h] [rbp+58h]

  InputTraceLogging::RIM::SuppressAllActiveContacts(*(const struct RIMDEV **)(a2 + 16), a3);
  v26 = *(_QWORD *)(a2 + 880) + 1LL;
  v24 = *(_DWORD *)(a2 + 852) + 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = *(const struct RIMDEV **)(a2 + 16);
  QuadPart = PerformanceCounter.QuadPart;
  RIMAbandonPointerDeviceFrame(a1, (__int64)v6);
  v8 = 0;
  v9 = 0;
  v10 = RIMCmActiveContactsBegin((__int64 *)&v21, a2);
  v11 = v10[2];
  v19 = *(_OWORD *)v10;
  v20 = v11;
  while ( 1 )
  {
    active = RIMCmActiveContactsEnd((__int64)v23, a2);
    v14 = *(_OWORD *)active;
    v15 = *(_QWORD *)(active + 16);
    v16 = *(_QWORD *)active;
    v22 = v15;
    v21 = v14;
    if ( (_QWORD)v19 == v16 )
    {
      result = DWORD2(v21);
      if ( DWORD2(v19) == DWORD2(v21) && v20 == v22 )
      {
        break;
      }
    }
    v18 = (unsigned int *)(v20 - 16);
    if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v20 - 16) )
    {
      RIMCmAddContactSuppressionReasons(a2, v18, a3);
      if ( !v8 )
      {
        v8 = 1;
        v9 = RIMStartPointerDeviceFrame((__int64)a1, v6, QuadPart);
      }
      if ( v9 )
      {
        RIMInsertSimulatedContactEndStateInFrame((__int64)a1, (__int64)v6, v18, v26, v24, 1);
      }
    }
    RIMCmActiveContactsNext(a2, (__int64)&v19);
  }
  if ( v9 )
  {
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)v6, v13);
    return RIMCompletePointerDeviceFrame(a1, (__int64)v6, 4u);
  }
  return result;
}
