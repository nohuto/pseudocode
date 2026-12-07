/*
 * XREFs of AcpiEval_PCCP
 * Callers:
 *     InitAcpiLegacyPcc
 * Callees:
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall AcpiEval_PCCP(__int64 a1, _QWORD *a2)
{
  PVOID Pool2; // rdi
  int v5; // eax
  _DWORD *v6; // r14
  int v7; // ebx
  unsigned __int8 v9[2]; // [rsp+40h] [rbp-30h] BYREF
  int v10; // [rsp+42h] [rbp-2Eh]
  const char *v11; // [rsp+48h] [rbp-28h]
  __int64 (__fastcall *v12)(); // [rsp+50h] [rbp-20h]
  char v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ah] [rbp-16h]
  const char *v15; // [rsp+60h] [rbp-10h]
  __int64 (__fastcall *v16)(); // [rsp+68h] [rbp-8h]
  int v17; // [rsp+A0h] [rbp+30h] BYREF
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF

  v13 = 1;
  v17 = 0;
  v11 = "InputBufferOffset";
  v9[0] = 0;
  v10 = 0;
  v15 = "OutputBufferOffset";
  v12 = AcpiParseULong;
  Pool2 = 0LL;
  v14 = 0x40000;
  v16 = AcpiParseULong;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x8000u);
  v5 = AcpiEvaluateMethod(a1, 1346585424, 0LL, &P, &v17);
  v6 = P;
  v7 = v5;
  if ( v5 >= 0 )
  {
    *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x80000000;
    if ( v17 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, (ULONG)1919119952);
      if ( Pool2 )
      {
        v7 = AcpiParseCore(v9, 2LL, (__int64)(v6 + 3), v6[1] - 12, (__int64)Pool2, 8, "PCCP", 0);
        if ( v7 >= 0 )
        {
          *a2 = Pool2;
          goto LABEL_8;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x2Eu,
            (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
        }
      }
      else
      {
        v7 = -1073741670;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x2Du,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      v7 = -1073741275;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x8000u);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)0);
  }
LABEL_8:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)0);
  }
  return (unsigned int)v7;
}
