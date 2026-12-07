/*
 * XREFs of PpmEstimateIdleDuration
 * Callers:
 *     PpmComputeIdleDurationHint
 *     PpmIdleSelectStates
 * Callees:
 *     __security_check_cookie
 *     Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline
 *     KeEnumerateNextProcessor
 *     KeEstimateClockTickDuration
 *     KeGetPrcb
 *     memset_0
 *     PpmGetIdleConstrainedMask
 */

unsigned __int64 *__fastcall PpmEstimateIdleDuration(
        unsigned __int64 a1,
        int a2,
        char a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        int *a8,
        int *a9,
        unsigned int a10)
{
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  char v16; // dl
  int v17; // eax
  unsigned __int64 v18; // rsi
  int v19; // ebx
  int v20; // ecx
  ULONG v21; // eax
  unsigned __int64 v22; // r13
  unsigned int v23; // r9d
  unsigned int v24; // r8d
  unsigned int v25; // eax
  int v26; // ebx
  unsigned __int64 v27; // rbx
  __int64 Prcb; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 *result; // rax
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v33[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v34; // [rsp+60h] [rbp-A0h]
  int v35; // [rsp+62h] [rbp-9Eh]
  __int16 v36; // [rsp+66h] [rbp-9Ah]
  unsigned __int64 *v37; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v40[33]; // [rsp+88h] [rbp-78h] BYREF

  v38 = a6;
  v35 = 0;
  v36 = 0;
  v37 = a7;
  memset_0(v40, 0, 0x100uLL);
  v14 = *(_QWORD *)(a1 + 34880);
  v15 = -1LL;
  v32 = 0LL;
  v31 = 0;
  v16 = *(_BYTE *)(v14 + 716);
  v17 = 0;
  *a9 = 0;
  if ( *(_BYTE *)(a1 + 33) )
  {
    v17 = 8;
    *a9 = 8;
  }
  if ( a2 )
  {
    *a9 = v17 | 4;
  }
  KeEstimateClockTickDuration(a1, v16, a2 != 0, a3, a2 == 2, a4, &v32, a8);
  v18 = v32;
  v19 = 1;
  if ( v32 >= a5 )
  {
    v18 = a5;
  }
  v32 = v18;
  if ( !a2 )
  {
    v20 = *(_DWORD *)(a1 + 11684);
    if ( v20 )
    {
      v21 = KeMaximumIncrement / (v20 + 1);
      if ( !v21 )
      {
        v21 = 1;
      }
      v15 = v21;
      v22 = v21;
      if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline()
        && PpmIdleDynamicHintAdjustEnabled )
      {
        v23 = *(_DWORD *)(a1 + 11684);
        v24 = *(_DWORD *)(a1 + 34368) - *(_DWORD *)(a1 + 11680);
        if ( v24 > v23 + PpmIdleMaxUnexpectedInterrupt )
        {
          v19 = 4097;
          v15 = (KeMaximumIncrement - a10) / v24;
        }
        else
        {
          if ( v24 >= v23 )
          {
            v24 = *(_DWORD *)(a1 + 11684);
          }
          v25 = a10 / (v23 - v24 + 1);
          if ( v25 > v15 )
          {
            v15 = v25;
          }
          v19 = v22 < v25 ? 4097 : 1;
        }
      }
    }
  }
  if ( v18 <= v15 )
  {
    v15 = v18;
  }
  else
  {
    if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline() )
    {
      v26 = *a9 | v19;
    }
    else
    {
      v26 = *a9 | 1;
    }
    *a9 = v26;
  }
  v39 = 2097153LL;
  memset_0(v40, 0, 0x100uLL);
  if ( PpmIdleDurationExpirationTimeout )
  {
    if ( *(_BYTE *)(a1 + 33) )
    {
      if ( PpmGetIdleConstrainedMask((unsigned __int16 *)&v39) )
      {
        v33[1] = (unsigned __int16 *)v40[0];
        v34 = 0;
        v33[0] = (unsigned __int16 *)&v39;
        v27 = 0LL;
        if ( !(unsigned int)KeEnumerateNextProcessor(&v31, v33) )
        {
          do
          {
            Prcb = KeGetPrcb(v31);
            v29 = *(_QWORD *)(Prcb + 34928);
            if ( v29 != -1LL && v29 > v27 )
            {
              v27 = *(_QWORD *)(Prcb + 34928);
            }
          }
          while ( !(unsigned int)KeEnumerateNextProcessor(&v31, v33) );
          if ( v27 && a4 + v32 > v27 )
          {
            *a9 |= 0x2000u;
            if ( v27 > a4 )
            {
              v18 = (unsigned int)(v27 - a4);
            }
            else
            {
              v18 = 1LL;
            }
            if ( v18 < v15 )
            {
              v15 = v18;
            }
          }
        }
      }
    }
  }
  *v37 = v18;
  result = v38;
  *v38 = v15;
  return result;
}
