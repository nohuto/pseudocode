/*
 * XREFs of AcpiEval_PSS
 * Callers:
 *     InitAcpiPerfStates
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sD
 */

__int64 __fastcall AcpiEval_PSS(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  _DWORD *Pool2; // r15
  int v6; // eax
  _DWORD *v7; // rdi
  int v8; // ebx
  USHORT v10; // r9
  int v11; // eax
  _WORD *v12; // r14
  __int64 v13; // rax
  char v14[8]; // [rsp+28h] [rbp-A1h]
  __int64 v15; // [rsp+30h] [rbp-99h]
  int v16; // [rsp+40h] [rbp-89h] BYREF
  int v17; // [rsp+44h] [rbp-85h] BYREF
  PVOID P; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int8 v19[2]; // [rsp+50h] [rbp-79h] BYREF
  int v20; // [rsp+52h] [rbp-77h]
  const char *v21; // [rsp+58h] [rbp-71h]
  __int64 (__fastcall *v22)(); // [rsp+60h] [rbp-69h]
  char v23; // [rsp+68h] [rbp-61h]
  int v24; // [rsp+6Ah] [rbp-5Fh]
  const char *v25; // [rsp+70h] [rbp-59h]
  __int64 (__fastcall *v26)(); // [rsp+78h] [rbp-51h]
  char v27; // [rsp+80h] [rbp-49h]
  int v28; // [rsp+82h] [rbp-47h]
  const char *v29; // [rsp+88h] [rbp-41h]
  __int64 (__fastcall *v30)(); // [rsp+90h] [rbp-39h]
  char v31; // [rsp+98h] [rbp-31h]
  int v32; // [rsp+9Ah] [rbp-2Fh]
  const char *v33; // [rsp+A0h] [rbp-29h]
  __int64 (__fastcall *v34)(); // [rsp+A8h] [rbp-21h]
  char v35; // [rsp+B0h] [rbp-19h]
  int v36; // [rsp+B2h] [rbp-17h]
  const char *v37; // [rsp+B8h] [rbp-11h]
  __int64 (__fastcall *v38)(); // [rsp+C0h] [rbp-9h]
  char v39; // [rsp+C8h] [rbp-1h]
  int v40; // [rsp+CAh] [rbp+1h]
  const char *v41; // [rsp+D0h] [rbp+7h]
  __int64 (__fastcall *v42)(); // [rsp+D8h] [rbp+Fh]

  v2 = 0;
  v24 = 0x40000;
  v16 = 0;
  v21 = "CoreFrequency";
  v19[0] = 0;
  v25 = "Power";
  v20 = 0;
  v29 = "Latency";
  v23 = 1;
  v31 = 3;
  v27 = 2;
  v22 = AcpiParseULong;
  v33 = "BmLatency";
  Pool2 = 0LL;
  v26 = AcpiParseULong;
  v37 = "Control";
  v41 = "Status";
  v28 = 0x80000;
  v30 = AcpiParseULong;
  v32 = 786432;
  v34 = AcpiParseULong;
  v35 = 4;
  v36 = 0x100000;
  v38 = AcpiParseULong;
  v39 = 5;
  v40 = 1572864;
  v42 = AcpiParseULong;
  P = 0LL;
  v17 = 1397968991;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x40u);
  v6 = AcpiEvaluateMethod(a1, v17, 0LL, &P, &v16);
  v7 = P;
  v8 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x30000000;
    if ( !v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x17u,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      v8 = -1073741823;
      goto LABEL_6;
    }
    if ( !v16 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_15:
        v8 = -1073741275;
        goto LABEL_6;
      }
      v10 = 24;
LABEL_14:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v10,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      goto LABEL_15;
    }
    v11 = v7[2];
    if ( !v11 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v10 = 25;
      goto LABEL_14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(48 * v11 + 8), (ULONG)1919119952);
    if ( Pool2 )
    {
      v12 = v7 + 3;
      *Pool2 = *((unsigned __int8 *)v7 + 8);
      while ( 1 )
      {
        if ( v2 >= v7[2] )
        {
          *a2 = Pool2;
          goto LABEL_8;
        }
        if ( *v12 != 3 )
        {
          break;
        }
        v8 = AcpiParseCore(
               v19,
               6LL,
               (__int64)(v12 + 2),
               (unsigned __int16)v12[1],
               (__int64)&Pool2[12 * v2 + 2],
               48,
               "_PSS",
               0);
        if ( v8 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v14 = v2;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x1Bu,
              (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
              *(_QWORD *)v14);
          }
          goto LABEL_6;
        }
        v13 = (unsigned __int16)v12[1];
        if ( (unsigned __int16)v13 < 4u )
        {
          v13 = 4LL;
        }
        v12 = (_WORD *)((char *)v12 + v13 + 4);
        ++v2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v2;
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x1Au,
          (GUID *)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
          (const char *)&v17,
          v15);
      }
      v8 = -1072431096;
    }
    else
    {
      v8 = -1073741670;
    }
  }
LABEL_6:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40u);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
LABEL_8:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)1919119952);
  }
  return (unsigned int)v8;
}
