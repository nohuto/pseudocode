/*
 * XREFs of InitAcpi2CStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     InitAcpiCStates
 * Callees:
 *     AcpiEval_CST
 *     ValidateAcpiCStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpi2CStates(__int64 a1, unsigned int **a2)
{
  int v4; // ebx
  unsigned int *v5; // rsi
  unsigned int *v6; // rcx
  unsigned int *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = AcpiEval_CST(a1, &v8);
  if ( v4 < 0 )
  {
    if ( v4 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0xAu,
          (LPGUID)&WPP_ff5db5ce49003870a96aee4ed20ca55b_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xBu,
        (LPGUID)&WPP_ff5db5ce49003870a96aee4ed20ca55b_Traceguids,
        v4);
    }
  }
  else
  {
    v5 = v8;
    v4 = ValidateAcpiCStates(v8, *(const wchar_t **)(a1 + 64));
    if ( v4 < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xCu,
          (LPGUID)&WPP_ff5db5ce49003870a96aee4ed20ca55b_Traceguids,
          v4);
      }
      v6 = v8;
    }
    else
    {
      v6 = 0LL;
      *a2 = v5;
      v4 = 0;
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, (ULONG)0);
    }
  }
  return (unsigned int)v4;
}
