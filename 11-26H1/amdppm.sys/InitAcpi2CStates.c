/*
 * XREFs of InitAcpi2CStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     InitAcpiCStates
 * Callees:
 *     AcpiEval_CST
 *     ValidateAcpiCStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InitAcpi2CStates(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  PVOID v6; // rdi
  char v8[4]; // [rsp+28h] [rbp-10h]
  char v9[4]; // [rsp+28h] [rbp-10h]
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v4 = AcpiEval_CST(a1, &P);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = P;
    v5 = ValidateAcpiCStates((unsigned int *)P, *(const wchar_t **)(a1 + 64));
    if ( v5 >= 0 )
    {
      *a2 = v6;
      v6 = 0LL;
      v5 = 0;
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v9 = v5;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xCu,
          (LPGUID)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids,
          *(_DWORD *)v9);
      }
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, (ULONG)0);
    }
  }
  else if ( v4 == -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0xAu,
        (LPGUID)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xBu,
      (LPGUID)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids,
      *(_DWORD *)v8);
  }
  return (unsigned int)v5;
}
