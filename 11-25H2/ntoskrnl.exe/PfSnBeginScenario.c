/*
 * XREFs of PfSnBeginScenario
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnOperationProcess
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     PfSnBeginTrace
 *     PfSnCheckActionsNeeded
 *     PfSnGetPrefetchInstructions
 *     PfSnLogIdentifier
 *     PfSnLogScenarioDecision
 *     PfSnLogScenarioMeasures
 *     PfSnPrefetchScenario
 *     PfSnStartTraceTimer
 *     PsGetIoPriorityThread
 */

__int64 __fastcall PfSnBeginScenario(void *a1, wchar_t *a2, int a3, unsigned int a4, const void **a5, _OWORD *a6)
{
  __int64 CurrentThread; // r13
  int v7; // ebx
  int v9; // esi
  wchar_t *v10; // r14
  char v11; // al
  __int64 v12; // rdi
  bool v13; // r12
  _BYTE *v14; // r14
  _EX_RUNDOWN_REF *v15; // rsi
  unsigned int started; // r15d
  int v18; // ecx
  void *v19; // rcx
  unsigned int v20; // edx
  char v21; // [rsp+40h] [rbp-20h]
  int v22; // [rsp+44h] [rbp-1Ch] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  int v24; // [rsp+4Ch] [rbp-14h]
  PVOID P; // [rsp+50h] [rbp-10h] BYREF
  _EX_RUNDOWN_REF *v26; // [rsp+58h] [rbp-8h] BYREF

  CurrentThread = (__int64)KeGetCurrentThread();
  v7 = 0;
  v22 = 0;
  v23 = 0;
  v9 = a3;
  P = 0LL;
  v10 = a2;
  v11 = *(_BYTE *)(CurrentThread + 562);
  v12 = -1LL;
  v26 = 0LL;
  v24 = -1;
  v21 = v11;
  *(_BYTE *)(CurrentThread + 562) = 0;
  if ( (int)PsGetIoPriorityThread(CurrentThread) < 2 )
  {
    started = 1075380276;
    goto LABEL_19;
  }
  v13 = 1;
  if ( _InterlockedIncrement(&dword_140E67430) < (unsigned int)dword_140E670A8 )
  {
    v7 = PfSnCheckActionsNeeded(v10, v9, CurrentThread, &v22, &v23);
    if ( (a4 & 2) != 0 )
    {
      v7 &= ~2u;
      v23 = 9;
    }
    if ( (v7 & 2) != 0 )
    {
      if ( (int)PfSnGetPrefetchInstructions((__int64)v10, v9, &P) >= 0 )
      {
        v14 = P;
        v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)P + 16);
        if ( v12 < *((_QWORD *)P + 24) && v22 != 22 )
        {
          v7 &= ~1u;
          v22 = 11;
        }
        v24 = *((_DWORD *)P + 50);
LABEL_7:
        if ( (a4 & 4) != 0 )
        {
          v7 &= ~1u;
          v22 = 8;
        }
        if ( (v7 & 1) != 0 )
        {
          v18 = PfSnBeginTrace(
                  a2,
                  v9,
                  a1,
                  (struct _KTHREAD *)(CurrentThread & -(__int64)((a4 & 1) != 0)),
                  (a4 >> 3) & 1,
                  (__int64 *)&v26);
          if ( v18 < 0 )
          {
            switch ( v18 )
            {
              case -1073741618:
                v22 = 16;
                break;
              case -1073741670:
                v22 = 17;
                break;
              case -1072037882:
                v22 = 18;
                break;
              case -1073741791:
                v22 = 19;
                break;
              default:
                v22 = (v18 != -1073741661) + 20;
                break;
            }
          }
          v15 = v26;
          if ( v26 )
          {
            if ( a5 )
            {
              PfSnLogIdentifier((__int64)v26, a5);
            }
            if ( a6 )
            {
              PfSnLogScenarioMeasures((__int64)v15, a6);
            }
          }
        }
        else
        {
          v15 = v26;
        }
        if ( (v7 & 2) != 0 )
        {
          v19 = v14;
          v20 = a4 | 0x10;
          if ( (v14[208] & 3) == 0 )
          {
            v20 = a4;
          }
          v14 = 0LL;
          v13 = (int)PfSnPrefetchScenario(v19, v20) < 0;
          P = 0LL;
        }
        started = 0;
        if ( !v13 )
        {
          goto LABEL_14;
        }
        goto LABEL_13;
      }
      v7 &= ~2u;
      v23 = 10;
    }
    v14 = P;
    goto LABEL_7;
  }
  v22 = 1;
  started = -1073741631;
  v23 = 1;
LABEL_13:
  _InterlockedDecrement(&dword_140E67430);
  v14 = P;
  v15 = v26;
LABEL_14:
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v15 )
  {
    started = PfSnStartTraceTimer(v15);
    ExReleaseRundownProtection_0(v15 + 45);
  }
  v10 = a2;
  v9 = a3;
LABEL_19:
  PfSnLogScenarioDecision((__int64)a1, v10, v9, v7, v22, v23, v24, v12);
  *(_BYTE *)(CurrentThread + 562) = v21;
  return started;
}
