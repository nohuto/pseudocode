/*
 * XREFs of AcpiEval_CST
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_CST(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ebx
  int v9; // ecx
  _DWORD *v10; // rdi
  int v11; // r12d
  _DWORD *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rsi
  _WORD *v15; // r14
  unsigned int *v16; // rax
  int v17; // edx
  unsigned int v18; // r9d
  __int64 v19; // r8
  _BYTE *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  USHORT v25; // r9
  char v26[8]; // [rsp+28h] [rbp-D8h]
  char v27[4]; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+84h] [rbp-7Ch]
  __int128 v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h]
  unsigned int *v36; // [rsp+A0h] [rbp-60h]
  _QWORD *v37; // [rsp+A8h] [rbp-58h]
  unsigned __int8 v38[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+B2h] [rbp-4Eh]
  const char *v40; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall *v41)(); // [rsp+C0h] [rbp-40h]
  char v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CAh] [rbp-36h]
  const char *v44; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall *v45)(); // [rsp+D8h] [rbp-28h]
  char v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+E2h] [rbp-1Eh]
  const char *v48; // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v49)(); // [rsp+F0h] [rbp-10h]
  char v50; // [rsp+F8h] [rbp-8h]
  int v51; // [rsp+FAh] [rbp-6h]
  const char *v52; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v53)(); // [rsp+108h] [rbp+8h]

  v37 = a2;
  v38[0] = 0;
  v40 = "Register";
  v43 = 786432;
  v45 = AcpiParseULong;
  v41 = AcpiParseRegister;
  v39 = 2;
  v44 = "StateType";
  v42 = 1;
  v48 = "Latency";
  v52 = "PowerConsumption";
  v46 = 2;
  v47 = 917504;
  v49 = AcpiParseULong;
  v50 = 3;
  v51 = 0x100000;
  v53 = AcpiParseULong;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 8u);
  v28 = 0LL;
  LODWORD(v35) = 0;
  v34 = 0LL;
  v32 = 0;
  v3 = 1024;
  v31 = 0LL;
  qmemcpy(v29, "AeiB_CST", sizeof(v29));
  while ( 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, (ULONG)1919119952);
    v5 = Pool2;
    if ( !Pool2 )
    {
      v8 = -1073741670;
      goto LABEL_33;
    }
    v6 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v34 + 1) = v29;
    *(_QWORD *)&v34 = 1LL;
    v35 = 8LL;
    *(_QWORD *)&v31 = 1LL;
    v33 = 0;
    *((_QWORD *)&v31 + 1) = Pool2;
    v32 = v3;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v6,
           0LL,
           3325956LL,
           &v34,
           &v31,
           0LL,
           &v28);
    v8 = v7;
    if ( v7 != -2147483643 )
    {
      break;
    }
    v3 = v5[1];
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  if ( v7 >= 0 && (v9 = v28, v28) )
  {
    v10 = v5;
  }
  else
  {
    v10 = 0LL;
    ExFreePoolWithTag(v5, (ULONG)0);
    v9 = v28;
  }
  if ( v8 < 0 )
  {
    goto LABEL_30;
  }
  *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x7F070;
  if ( !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_38:
      v8 = -1073741275;
      goto LABEL_30;
    }
    v25 = 10;
LABEL_48:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v25,
      (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
    goto LABEL_38;
  }
  if ( !v10[2] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_38;
    }
    v25 = 11;
    goto LABEL_48;
  }
  if ( *((_WORD *)v10 + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0xCu,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
    }
    v8 = -1072431096;
  }
  else
  {
    v11 = v10[4];
    if ( v11 )
    {
      v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(20 * v11 + 4), (ULONG)1919119952);
      if ( v12 )
      {
        v13 = *((unsigned __int16 *)v10 + 7);
        if ( (unsigned __int16)v13 < 4u )
        {
          v13 = 4LL;
        }
        v14 = 0LL;
        v15 = (_WORD *)((char *)v10 + v13 + 16);
        v16 = v10 + 1;
        v17 = 0;
        v36 = v10 + 1;
        *(_DWORD *)v27 = 0;
        while ( v15 < (_WORD *)((char *)v10 + *v16) )
        {
          if ( (_DWORD)v14 == v11 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0xDu,
                (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
            }
            goto LABEL_43;
          }
          if ( *v15 != 3 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v26 = v17;
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0xEu,
                (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                *(_QWORD *)v26);
            }
LABEL_43:
            v8 = -1072431096;
            goto LABEL_44;
          }
          v18 = (unsigned __int16)v15[1];
          v30 = 5 * v14;
          v8 = AcpiParseCore(v38, 4LL, (__int64)(v15 + 2), v18, (__int64)&v12[5 * v14 + 1], 20, "_CST", 0);
          if ( v8 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v26 = *(_DWORD *)v27;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0xFu,
                (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
                *(_QWORD *)v26);
            }
            v8 = -1072431089;
            goto LABEL_44;
          }
          v19 = v30;
          v20 = &v12[v30 + 1];
          if ( *v20 != 127 )
          {
            AcpiTranslateAccessSize(v20);
            v19 = v30;
          }
          v21 = (unsigned __int16)v15[1];
          if ( (unsigned __int16)v21 < 4u )
          {
            v21 = 4LL;
          }
          v22 = *(_QWORD *)(a1 + 280);
          v15 = (_WORD *)((char *)v15 + v21 + 4);
          v23 = v12[v19 + 4];
          v17 = ++*(_DWORD *)v27;
          if ( (v22 & 0x1010) == 0 && v23 == 1 || (v22 & 0x2020) == 0 && v23 == 2 || (v22 & 0x4040) == 0 && v23 >= 3u )
          {
            LODWORD(v14) = v14 - 1;
          }
          v16 = v36;
          v14 = (unsigned int)(v14 + 1);
        }
        if ( (_DWORD)v14 )
        {
          *v12 = (unsigned __int8)v14;
          *v37 = v12;
          goto LABEL_30;
        }
        v8 = -1073741823;
LABEL_44:
        ExFreePoolWithTag(v12, (ULONG)0);
      }
      else
      {
        v8 = -1073741670;
      }
    }
    else
    {
      v8 = -1073741823;
    }
  }
LABEL_30:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, (ULONG)0);
  }
  if ( v8 < 0 )
  {
LABEL_33:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
  }
  return (unsigned int)v8;
}
