/*
 * XREFs of PopValidateRTCWake
 * Callers:
 *     PopHandleWakeSources
 * Callees:
 *     PopCalculateWakeTimeAdjustment
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceRtcWakeInfo
 */

unsigned __int8 __fastcall PopValidateRTCWake(_BYTE *a1)
{
  unsigned __int64 v1; // rbp
  int v2; // edi
  unsigned __int8 v3; // r15
  unsigned __int8 v4; // r12
  int v5; // edx
  bool v6; // zf
  int v8; // ebx
  int v9; // ecx
  unsigned __int64 v10; // rsi
  __int64 v11; // rbp
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF

  v1 = 0LL;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = PopFixedWakeSourceMask & 0x18;
  v6 = (PopSimulate & 0x100000) == 0;
  v8 = 1;
  *a1 = 1;
  if ( !v6 )
  {
    v2 = 4;
LABEL_22:
    v8 = 0;
    goto LABEL_23;
  }
  if ( v5 == 16 )
  {
    v9 = 1;
    dword_140F0C950 = 1;
    *a1 = 0;
    goto LABEL_10;
  }
  if ( v5 == 8 )
  {
    v9 = 0;
    v3 = 1;
    dword_140F0C950 = 0;
    *a1 = 0;
    goto LABEL_10;
  }
  if ( v5 )
  {
    PopCurrentPowerStatePrecise(&v13, 0LL);
    dword_140F0C950 = dword_140F0D06C;
  }
  v9 = dword_140F0C950;
  if ( dword_140F0C950 >= 0 )
  {
LABEL_10:
    if ( (unsigned __int64)v9 < 3 )
    {
      goto LABEL_15;
    }
  }
  if ( qword_140F0C978 && qword_140F0C960[0] > (unsigned __int64)qword_140F0C978 )
  {
    v9 = 1;
    dword_140F0C950 = 1;
  }
  else
  {
    v9 = 0;
    v3 = 1;
    dword_140F0C950 = 0;
  }
LABEL_15:
  v10 = qword_140F0C960[3 * v9];
  if ( v10 )
  {
    v11 = qword_140F0C938;
    v1 = v11 - 10000 * (unsigned int)PopCalculateWakeTimeAdjustment();
    if ( v10 < v1 + 100000000 )
    {
      if ( v1 <= v10
        || v1 - v10 < (-(__int64)(PopPendingUserPresenceDuringSystemSleep != 0) & 0xFFFFFFFFBE6F5500uLL) + 1200000000 )
      {
        v4 = 1;
        v8 = 0;
        goto LABEL_25;
      }
      v2 = 3;
    }
    else
    {
      v2 = 2;
    }
    goto LABEL_22;
  }
  v2 = 1;
LABEL_23:
  dword_140F0C950 = 3;
  *a1 = 0;
LABEL_25:
  PopDiagTraceRtcWakeInfo(v3, v4, v2, (unsigned __int8)*a1, v8, v3, v1);
  return v4;
}
