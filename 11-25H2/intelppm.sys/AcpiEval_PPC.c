/*
 * XREFs of AcpiEval_PPC
 * Callers:
 *     AcpiPStateNotifyWorker
 *     ProcLibDeviceStart
 *     ProcLibOnD0StateChangeWorker
 * Callees:
 *     AcpiEvaluateMethod
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall AcpiEval_PPC(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  PVOID v5; // rsi
  int v6; // ebx
  unsigned int *v7; // rdx
  unsigned int v8; // edx
  unsigned int v9; // eax
  USHORT v11; // r9
  int v12; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x100u);
  v4 = AcpiEvaluateMethod(a1, 1129336927, 0LL, &P, &v12);
  v5 = P;
  v6 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_10;
  }
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_18;
    }
    v11 = 33;
    goto LABEL_21;
  }
  if ( *((_DWORD *)P + 2) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x22u,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
        *((_DWORD *)P + 2));
    }
    goto LABEL_18;
  }
  if ( *((_WORD *)P + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_18:
      v6 = -1073741275;
      goto LABEL_10;
    }
    v11 = 35;
LABEL_21:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v11,
      (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0 )
  {
    v7 = *(unsigned int **)(a1 + 456);
  }
  else
  {
    v7 = *(unsigned int **)(a1 + 448);
  }
  v8 = *v7;
  v6 = 0;
  v9 = v8 - 1;
  if ( *((_DWORD *)P + 4) < v8 )
  {
    v9 = *((_DWORD *)P + 4);
  }
  *a2 = v9;
LABEL_10:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  if ( v6 < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x100u);
  }
  return (unsigned int)v6;
}
