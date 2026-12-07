/*
 * XREFs of AcpiEval_CST
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_CST(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  int v4; // eax
  _DWORD *v5; // rsi
  int v6; // ebx
  USHORT v7; // r9
  int v8; // r13d
  _DWORD *Pool2; // r12
  __int64 v10; // rax
  _WORD *v11; // r15
  int v12; // edx
  unsigned int v13; // r9d
  PVOID v14; // r8
  _BYTE *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  __int64 v20; // [rsp+28h] [rbp-81h]
  char v21[4]; // [rsp+40h] [rbp-69h] BYREF
  PVOID P; // [rsp+48h] [rbp-61h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp-59h]
  unsigned __int8 v24[2]; // [rsp+60h] [rbp-49h] BYREF
  int v25; // [rsp+62h] [rbp-47h]
  const char *v26; // [rsp+68h] [rbp-41h]
  __int64 (__fastcall *v27)(); // [rsp+70h] [rbp-39h]
  char v28; // [rsp+78h] [rbp-31h]
  int v29; // [rsp+7Ah] [rbp-2Fh]
  const char *v30; // [rsp+80h] [rbp-29h]
  __int64 (__fastcall *v31)(); // [rsp+88h] [rbp-21h]
  char v32; // [rsp+90h] [rbp-19h]
  int v33; // [rsp+92h] [rbp-17h]
  const char *v34; // [rsp+98h] [rbp-11h]
  __int64 (__fastcall *v35)(); // [rsp+A0h] [rbp-9h]
  char v36; // [rsp+A8h] [rbp-1h]
  int v37; // [rsp+AAh] [rbp+1h]
  const char *v38; // [rsp+B0h] [rbp+7h]
  __int64 (__fastcall *v39)(); // [rsp+B8h] [rbp+Fh]

  v2 = 0;
  v23 = a2;
  *(_DWORD *)v21 = 0;
  v26 = "Register";
  v24[0] = 0;
  v29 = 786432;
  v27 = AcpiParseRegister;
  v25 = 2;
  v30 = "StateType";
  v28 = 1;
  v34 = "Latency";
  v31 = AcpiParseULong;
  v38 = "PowerConsumption";
  v32 = 2;
  v33 = 917504;
  v35 = AcpiParseULong;
  v36 = 3;
  v37 = 0x100000;
  v39 = AcpiParseULong;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 8u);
  v4 = AcpiEvaluateMethod(a1, 1414742879, 0LL, &P, v21);
  v5 = P;
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x7F070;
    if ( !*(_DWORD *)v21 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_6:
        v6 = -1073741275;
        goto LABEL_49;
      }
      v7 = 10;
LABEL_5:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v7,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      goto LABEL_6;
    }
    if ( !v5[2] )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_6;
      }
      v7 = 11;
      goto LABEL_5;
    }
    if ( *((_WORD *)v5 + 6) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0xCu,
          (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
      }
      v6 = -1072431096;
    }
    else
    {
      v8 = v5[4];
      if ( v8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(20 * v8 + 4), (ULONG)1919119952);
        if ( Pool2 )
        {
          v10 = *((unsigned __int16 *)v5 + 7);
          if ( (unsigned __int16)v10 < 4u )
          {
            v10 = 4LL;
          }
          v11 = (_WORD *)((char *)v5 + v10 + 16);
          v12 = 0;
          *(_DWORD *)v21 = 0;
          while ( v11 < (_WORD *)((char *)v5 + (unsigned int)v5[1]) )
          {
            if ( v2 == v8 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  (ULONG)1,
                  0xDu,
                  (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
              }
LABEL_44:
              v6 = -1072431096;
LABEL_47:
              ExFreePoolWithTag(Pool2, (ULONG)0);
              goto LABEL_49;
            }
            if ( *v11 != 3 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v20) = v12;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  (ULONG)1,
                  0xEu,
                  (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                  v20);
              }
              goto LABEL_44;
            }
            v13 = (unsigned __int16)v11[1];
            P = (PVOID)(5LL * v2);
            v6 = AcpiParseCore(v24, 4LL, (__int64)(v11 + 2), v13, (__int64)&Pool2[(_QWORD)P + 1], 20, "_CST", 0);
            if ( v6 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v20) = *(_DWORD *)v21;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  (ULONG)1,
                  0xFu,
                  (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
                  v20);
              }
              v6 = -1072431089;
              goto LABEL_47;
            }
            v14 = P;
            v15 = &Pool2[(_QWORD)P + 1];
            if ( *v15 != 127 )
            {
              AcpiTranslateAccessSize(v15);
              v14 = P;
            }
            v16 = (unsigned __int16)v11[1];
            if ( (unsigned __int16)v16 < 4u )
            {
              v16 = 4LL;
            }
            v17 = *(_QWORD *)(a1 + 280);
            v11 = (_WORD *)((char *)v11 + v16 + 4);
            v18 = Pool2[(_QWORD)v14 + 4];
            v12 = ++*(_DWORD *)v21;
            if ( (v17 & 0x1010) == 0 && v18 == 1 || (v17 & 0x2020) == 0 && v18 == 2 || (v17 & 0x4040) == 0 && v18 >= 3u )
            {
              --v2;
            }
            ++v2;
          }
          if ( !v2 )
          {
            v6 = -1073741823;
            goto LABEL_47;
          }
          *Pool2 = (unsigned __int8)v2;
          *v23 = Pool2;
        }
        else
        {
          v6 = -1073741670;
        }
      }
      else
      {
        v6 = -1073741823;
      }
    }
  }
LABEL_49:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  if ( v6 < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
  }
  return (unsigned int)v6;
}
