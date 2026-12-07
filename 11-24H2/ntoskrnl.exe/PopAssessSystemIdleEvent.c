/*
 * XREFs of PopAssessSystemIdleEvent
 * Callers:
 *     PopIsSystemIdle
 * Callees:
 *     PopDiagTraceSystemIdleEventAssessment
 */

__int64 __fastcall PopAssessSystemIdleEvent(__int64 a1, unsigned int a2, unsigned __int64 *a3)
{
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  unsigned __int8 v7; // r9
  unsigned __int64 v8; // rdx
  int v9; // ecx

  v5 = a2;
  v6 = 0;
  v7 = *(_BYTE *)(a1 + 16);
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL - *(_QWORD *)(a1 + 8);
  if ( v7 )
  {
    *a3 = -1LL;
  }
  else
  {
    *a3 = v8;
    if ( (_DWORD)v5 )
    {
      v6 = v8 < v5;
    }
    else
    {
      v6 = 2;
    }
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  v9 = *(_DWORD *)a1;
  *(_QWORD *)(a1 + 32) = v8;
  *(_QWORD *)(a1 + 40) = v5;
  *(_BYTE *)(a1 + 48) = v7;
  *(_DWORD *)(a1 + 52) = v6;
  PopDiagTraceSystemIdleEventAssessment(v9, v8, v5, v7, v6);
  return v6;
}
