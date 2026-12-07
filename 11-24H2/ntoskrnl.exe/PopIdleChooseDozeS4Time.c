/*
 * XREFs of PopIdleChooseDozeS4Time
 * Callers:
 *     PopIdleArmAoAcDozeS4Timer
 * Callees:
 *     <none>
 */

char __fastcall PopIdleChooseDozeS4Time(unsigned __int64 *a1, int *a2)
{
  unsigned __int64 v3; // r10
  char v4; // bl
  int v5; // r11d
  unsigned __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 10000000LL * *((unsigned int *)PopPolicy + 22);
  if ( *(_BYTE *)(PopSmartSuspendDecision + 2) )
  {
    v7 = *(_QWORD *)(PopSmartSuspendDecision + 48);
    v5 = 6;
    if ( v7 )
    {
      v8 = v7 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( v8 >= 0 )
      {
        v3 = v8;
      }
      goto LABEL_15;
    }
  }
  else if ( qword_140F0C458 > *(__int64 *)&SharedUserData.SystemTime.LowPart && PopSmartUserPresenceAction == 1 )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0C488 <= 10000000
                                                                             * (unsigned __int64)(unsigned int)PopSmartUserPresenceGracePeriod )
    {
      v3 = 10000000LL * (unsigned int)PopSmartUserPresenceGracePeriod
         - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - qword_140F0C488);
    }
    if ( (__int64)(v3 + *(_QWORD *)&SharedUserData.SystemTime.LowPart) >= qword_140F0C458
                                                                        - 10000000
                                                                        * ((unsigned int)PopSmartUserPresenceWakeOffset
                                                                         + 60LL)
      || v3 && v6 && v3 >= v6 )
    {
      goto LABEL_16;
    }
    v5 = 2;
LABEL_15:
    v4 = 1;
LABEL_16:
    v3 = -(__int64)v3;
  }
  if ( v6 && !v5 )
  {
    v4 = 1;
    v3 = -10000000LL * *((unsigned int *)PopPolicy + 22);
    v5 = 1;
  }
  *a1 = v3;
  if ( a2 )
  {
    *a2 = v5;
  }
  return v4;
}
