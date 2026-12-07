/*
 * XREFs of KiSendClockInterruptToTargetProcessor
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeResumeClockTimerFromIdle
 *     KeSetClockInterval
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimerTable
 *     KiTimer2Expiration
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptSendIpi
 *     KeBugCheckEx
 *     KeIsEmptyAffinityEx
 *     memset_0
 */

__int64 __fastcall KiSendClockInterruptToTargetProcessor(unsigned int a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  _DWORD v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v8; // [rsp+38h] [rbp-C8h]
  int v9; // [rsp+40h] [rbp-C0h]
  _DWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[33]; // [rsp+58h] [rbp-A8h] BYREF

  v1 = a1;
  memset_0(v11, 0, 0x100uLL);
  v10[1] = 0;
  v10[0] = 2097153;
  memset_0(v11, 0, 0x100uLL);
  v2 = *((_DWORD *)KiGlobalState + v1) & 0x3F;
  v3 = *((_DWORD *)KiGlobalState + v1) >> 6;
  if ( !(_DWORD)v3 )
  {
    goto LABEL_2;
  }
  if ( HIWORD(v10[0]) > (unsigned int)v3 )
  {
    LOWORD(v10[0]) = v3 + 1;
LABEL_2:
    v4 = (unsigned int)v3;
    v5 = v11[v3];
    _bittestandset64(&v5, v2);
    v11[v4] = v5;
  }
  v9 = 0;
  v7[1] = 0;
  if ( (unsigned int)KeIsEmptyAffinityEx((unsigned __int16 *)v10) )
  {
    LODWORD(result) = -1073741811;
LABEL_9:
    KeBugCheckEx(0x5Cu, 0x201uLL, HalpInterruptController, (int)result, 0LL);
  }
  v7[0] = 2;
  v8 = v10;
  result = HalpInterruptSendIpi(v7, 0xD2u);
  if ( (int)result < 0 )
  {
    goto LABEL_9;
  }
  return result;
}
