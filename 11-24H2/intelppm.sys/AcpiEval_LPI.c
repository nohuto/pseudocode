/*
 * XREFs of AcpiEval_LPI
 * Callers:
 *     InitAcpiLpiStates
 * Callees:
 *     AcpiEvaluateMethod
 *     AcpiParseLpiObject
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall AcpiEval_LPI(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  int v6; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x80000u);
  v4 = AcpiEvaluateMethod(a1, 1229999199, 0LL, &P, &v6);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 272) |= *(_QWORD *)(a1 + 280) & 0x20E0000000000LL;
    if ( v6 )
    {
      v4 = AcpiParseLpiObject((__int64)P, *(const wchar_t **)(a1 + 64), 0, a2);
    }
    else
    {
      v4 = -1072431089;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x33u,
          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      }
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, (ULONG)0);
  }
  if ( v4 < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
  }
  return (unsigned int)v4;
}
