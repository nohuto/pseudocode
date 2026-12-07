/*
 * XREFs of ACPIBuildDiscoverPowerNodeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIBuildCompleteGeneric
 *     WPP_RECORDER_SF_sqqDqs
 */

void __fastcall ACPIBuildDiscoverPowerNodeCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v6; // r10
  int v7; // [rsp+20h] [rbp-58h]
  int v8; // [rsp+28h] [rbp-50h]
  int v9; // [rsp+60h] [rbp-18h] BYREF
  char v10; // [rsp+64h] [rbp-14h]

  v4 = a2;
  if ( (int)a2 >= 0 )
  {
    if ( a3 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(v6 + 136) = a3;
      _InterlockedOr64((volatile signed __int64 *)(v6 + 16), 0x8000uLL);
      v9 = *(_DWORD *)(**(_QWORD **)(v6 + 32) + 40LL);
      v10 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqqDqs(
          WPP_GLOBAL_Control->AutoLogContext,
          a2,
          a3,
          a4,
          v7,
          v8,
          v6,
          *(_QWORD *)(v6 + 136),
          a2,
          v6,
          (const char *)&v9);
      }
    }
  }
  ACPIBuildCompleteGeneric(0LL, v4, 0LL, a1);
}
