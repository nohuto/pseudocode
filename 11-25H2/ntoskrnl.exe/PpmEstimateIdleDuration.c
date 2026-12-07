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
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  char v17; // dl
  int v18; // eax
  unsigned __int64 v19; // rsi
  int v20; // ebx
  int v21; // ecx
  ULONG v22; // eax
  unsigned __int64 v23; // r13
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  unsigned int v26; // eax
  int v27; // ebx
  unsigned __int64 v28; // rbx
  __int64 Prcb; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 *result; // rax
  unsigned int v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v35; // [rsp+60h] [rbp-A0h]
  int v36; // [rsp+62h] [rbp-9Eh]
  __int16 v37; // [rsp+66h] [rbp-9Ah]
  unsigned __int64 *v38; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v41[33]; // [rsp+88h] [rbp-78h] BYREF

  v39 = a6;
  v36 = 0;
  v37 = 0;
  v38 = a7;
  memset_0(v41, 0, 0x100uLL);
  v15 = *(_QWORD *)(a1 + 34880);
  v16 = -1LL;
  v33 = 0LL;
  v32 = 0;
  v17 = *(_BYTE *)(v15 + 716);
  v18 = 0;
  *a9 = 0;
  if ( *(_BYTE *)(a1 + 33) )
  {
    v18 = 8;
    *a9 = 8;
  }
  if ( a2 )
  {
    *a9 = v18 | 4;
  }
  LOBYTE(v14) = a3;
  KeEstimateClockTickDuration(a1, v17, a2 != 0, v14, a2 == 2, a4, &v33, a8);
  v19 = v33;
  v20 = 1;
  if ( v33 >= a5 )
  {
    v19 = a5;
  }
  v33 = v19;
  if ( !a2 )
  {
    v21 = *(_DWORD *)(a1 + 11684);
    if ( v21 )
    {
      v22 = KeMaximumIncrement / (v21 + 1);
      if ( !v22 )
      {
        v22 = 1;
      }
      v16 = v22;
      v23 = v22;
      if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline()
        && PpmIdleDynamicHintAdjustEnabled )
      {
        v24 = *(_DWORD *)(a1 + 11684);
        v25 = *(_DWORD *)(a1 + 34368) - *(_DWORD *)(a1 + 11680);
        if ( v25 > v24 + PpmIdleMaxUnexpectedInterrupt )
        {
          v20 = 4097;
          v16 = (KeMaximumIncrement - a10) / v25;
        }
        else
        {
          if ( v25 >= v24 )
          {
            v25 = *(_DWORD *)(a1 + 11684);
          }
          v26 = a10 / (v24 - v25 + 1);
          if ( v26 > v16 )
          {
            v16 = v26;
          }
          v20 = v23 < v26 ? 4097 : 1;
        }
      }
    }
  }
  if ( v19 <= v16 )
  {
    v16 = v19;
  }
  else
  {
    if ( (unsigned int)Feature_PpmDynamicHintAdjust__private_IsEnabledNoReportingNoInline() )
    {
      v27 = *a9 | v20;
    }
    else
    {
      v27 = *a9 | 1;
    }
    *a9 = v27;
  }
  v40 = 2097153LL;
  memset_0(v41, 0, 0x100uLL);
  if ( PpmIdleDurationExpirationTimeout )
  {
    if ( *(_BYTE *)(a1 + 33) )
    {
      if ( PpmGetIdleConstrainedMask((unsigned __int16 *)&v40) )
      {
        v34[1] = (unsigned __int16 *)v41[0];
        v35 = 0;
        v34[0] = (unsigned __int16 *)&v40;
        v28 = 0LL;
        if ( !(unsigned int)KeEnumerateNextProcessor(&v32, v34) )
        {
          do
          {
            Prcb = KeGetPrcb(v32);
            v30 = *(_QWORD *)(Prcb + 34928);
            if ( v30 != -1LL && v30 > v28 )
            {
              v28 = *(_QWORD *)(Prcb + 34928);
            }
          }
          while ( !(unsigned int)KeEnumerateNextProcessor(&v32, v34) );
          if ( v28 && a4 + v33 > v28 )
          {
            *a9 |= 0x2000u;
            if ( v28 > a4 )
            {
              v19 = (unsigned int)(v28 - a4);
            }
            else
            {
              v19 = 1LL;
            }
            if ( v19 < v16 )
            {
              v16 = v19;
            }
          }
        }
      }
    }
  }
  *v38 = v19;
  result = v39;
  *v39 = v16;
  return result;
}
