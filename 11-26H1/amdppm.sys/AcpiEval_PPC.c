/*
 * XREFs of AcpiEval_PPC
 * Callers:
 *     AcpiPStateNotifyWorker
 *     ProcLibDeviceStart
 *     ProcLibOnD0StateChangeWorker
 * Callees:
 *     AcpiEvaluateMethod
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_PPC(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  PVOID v5; // rdi
  int v6; // ebx
  USHORT v7; // r9
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v11; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x100u);
  v4 = AcpiEvaluateMethod(a1, 1129336927, 0LL, &P, &v11);
  v5 = P;
  v6 = v4;
  if ( v4 >= 0 )
  {
    if ( !v11 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_6:
        v6 = -1073741275;
        goto LABEL_16;
      }
      v7 = 33;
LABEL_5:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v7,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      goto LABEL_6;
    }
    if ( *((_DWORD *)P + 2) != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x22u,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
          *((_DWORD *)P + 2));
      }
      goto LABEL_6;
    }
    if ( *((_WORD *)P + 6) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_6;
      }
      v7 = 35;
      goto LABEL_5;
    }
    v6 = 0;
    v8 = **(_DWORD **)(((*(_DWORD *)(a1 + 280) & 0x40000000 | 0xE00000000uLL) >> 27) + a1);
    v9 = v8 - 1;
    if ( *((_DWORD *)P + 4) < v8 )
    {
      v9 = *((_DWORD *)P + 4);
    }
    *a2 = v9;
  }
LABEL_16:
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
