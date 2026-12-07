/*
 * XREFs of AcpiEval_CSD
 * Callers:
 *     InitAcpiIdleDomain
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_CSD(__int64 a1, _QWORD *a2)
{
  int v2; // r15d
  _DWORD *Pool2; // r14
  int v6; // eax
  _WORD *v7; // rsi
  int v8; // ebx
  USHORT v9; // r9
  int v11; // eax
  _WORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+28h] [rbp-A1h]
  int v15; // [rsp+40h] [rbp-89h] BYREF
  PVOID P; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int8 v17[2]; // [rsp+50h] [rbp-79h] BYREF
  int v18; // [rsp+52h] [rbp-77h]
  const char *v19; // [rsp+58h] [rbp-71h]
  __int64 (__fastcall *v20)(); // [rsp+60h] [rbp-69h]
  char v21; // [rsp+68h] [rbp-61h]
  int v22; // [rsp+6Ah] [rbp-5Fh]
  const char *v23; // [rsp+70h] [rbp-59h]
  __int64 (__fastcall *v24)(); // [rsp+78h] [rbp-51h]
  char v25; // [rsp+80h] [rbp-49h]
  int v26; // [rsp+82h] [rbp-47h]
  const char *v27; // [rsp+88h] [rbp-41h]
  __int64 (__fastcall *v28)(); // [rsp+90h] [rbp-39h]
  char v29; // [rsp+98h] [rbp-31h]
  int v30; // [rsp+9Ah] [rbp-2Fh]
  const char *v31; // [rsp+A0h] [rbp-29h]
  __int64 (__fastcall *v32)(); // [rsp+A8h] [rbp-21h]
  char v33; // [rsp+B0h] [rbp-19h]
  int v34; // [rsp+B2h] [rbp-17h]
  const char *v35; // [rsp+B8h] [rbp-11h]
  __int64 (__fastcall *v36)(); // [rsp+C0h] [rbp-9h]
  char v37; // [rsp+C8h] [rbp-1h]
  int v38; // [rsp+CAh] [rbp+1h]
  const char *v39; // [rsp+D0h] [rbp+7h]
  __int64 (__fastcall *v40)(); // [rsp+D8h] [rbp+Fh]

  v2 = 0;
  v22 = 0x40000;
  v15 = 0;
  v19 = "NumberOfEntries";
  v17[0] = 0;
  v23 = "Revision";
  v18 = 0;
  v27 = "DomainNumber";
  v33 = 4;
  v31 = "CoordinationType";
  v21 = 1;
  v35 = "MemberCount";
  v25 = 2;
  v20 = AcpiParseULong;
  v39 = "Index";
  Pool2 = 0LL;
  v24 = AcpiParseULong;
  v26 = 0x80000;
  v28 = AcpiParseULong;
  v29 = 3;
  v30 = 786432;
  v32 = AcpiParseULong;
  v34 = 0x100000;
  v36 = AcpiParseULong;
  v37 = 5;
  v38 = 1310720;
  v40 = AcpiParseULong;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x10u);
  v6 = AcpiEvaluateMethod(a1, 1146307423, 0LL, &P, &v15);
  v7 = P;
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !v15 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_6:
        v8 = -1073741275;
        goto LABEL_7;
      }
      v9 = 42;
LABEL_5:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v9,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      goto LABEL_6;
    }
    v11 = *((_DWORD *)P + 2);
    if ( !v11 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_6;
      }
      v9 = 43;
      goto LABEL_5;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * v11 + 4), (ULONG)1919119952);
    if ( Pool2 )
    {
      v12 = v7 + 6;
      *Pool2 = *((unsigned __int8 *)v7 + 8);
      while ( 1 )
      {
        if ( v12 >= (_WORD *)((char *)v7 + *((unsigned int *)v7 + 1)) )
        {
          *a2 = Pool2;
          goto LABEL_9;
        }
        if ( *v12 != 3 )
        {
          v8 = -1072431096;
          goto LABEL_7;
        }
        v8 = AcpiParseCore(
               v17,
               6LL,
               (__int64)(v12 + 2),
               (unsigned __int16)v12[1],
               (__int64)&Pool2[6 * v2 + 1],
               24,
               "_CSD",
               0);
        if ( v8 < 0 )
        {
          break;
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
        LODWORD(v14) = v2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x2Cu,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
          v14);
      }
    }
    else
    {
      v8 = -1073741670;
    }
  }
LABEL_7:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x10u);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)0);
  }
LABEL_9:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)0);
  }
  return (unsigned int)v8;
}
