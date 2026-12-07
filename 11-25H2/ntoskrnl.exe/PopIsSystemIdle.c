/*
 * XREFs of PopIsSystemIdle
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     PopAssessSystemIdleEvent
 *     PopDiagTraceSystemIdleAssessment
 */

bool __fastcall PopIsSystemIdle(__int64 a1, unsigned int a2, unsigned __int64 *a3, __int64 a4)
{
  int v4; // esi
  unsigned __int64 v5; // rbx
  unsigned int i; // edi
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = 0;
  v5 = -1LL;
  for ( i = 0; i < 4; ++i )
  {
    if ( (unsigned int)PopAssessSystemIdleEvent(a1, a2, &v12) )
    {
      v4 |= 1 << i;
    }
    if ( v5 >= v12 )
    {
      v5 = v12;
    }
    a1 += 56LL;
  }
  *a3 = v5;
  *(_DWORD *)(a4 + 8) = a2;
  *(_QWORD *)a4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *(_DWORD *)(a4 + 12) = v4;
  *(_BYTE *)(a4 + 16) = v4 == 0;
  PopDiagTraceSystemIdleAssessment(a2, v4, v4 == 0);
  return v4 == 0;
}
