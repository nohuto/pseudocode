/*
 * XREFs of AcpiEval_CSD
 * Callers:
 *     InitAcpiIdleDomain
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiParseCore
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall AcpiEval_CSD(__int64 a1, _QWORD *a2)
{
  int v2; // r15d
  _DWORD *v4; // r14
  unsigned int *v5; // rdi
  unsigned int v6; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  USHORT v14; // r9
  unsigned int v15; // eax
  _WORD *v16; // rsi
  __int64 v17; // rax
  char v18[8]; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v20[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+74h] [rbp-8Ch]
  __int128 v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  _QWORD *v26; // [rsp+90h] [rbp-70h]
  unsigned __int8 v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v28; // [rsp+A2h] [rbp-5Eh]
  const char *v29; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v30)(); // [rsp+B0h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+BAh] [rbp-46h]
  const char *v33; // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall *v34)(); // [rsp+C8h] [rbp-38h]
  char v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D2h] [rbp-2Eh]
  const char *v37; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall *v38)(); // [rsp+E0h] [rbp-20h]
  char v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+EAh] [rbp-16h]
  const char *v41; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v42)(); // [rsp+F8h] [rbp-8h]
  char v43; // [rsp+100h] [rbp+0h]
  int v44; // [rsp+102h] [rbp+2h]
  const char *v45; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v46)(); // [rsp+110h] [rbp+10h]
  char v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ah] [rbp+1Ah]
  const char *v49; // [rsp+120h] [rbp+20h]
  __int64 (__fastcall *v50)(); // [rsp+128h] [rbp+28h]

  v2 = 0;
  v26 = a2;
  v27[0] = 0;
  v29 = "NumberOfEntries";
  v28 = 0;
  v30 = AcpiParseULong;
  v33 = "Revision";
  v43 = 4;
  v37 = "DomainNumber";
  v31 = 1;
  v41 = "CoordinationType";
  v32 = 0x40000;
  v45 = "MemberCount";
  v4 = 0LL;
  v34 = AcpiParseULong;
  v49 = "Index";
  v5 = 0LL;
  v35 = 2;
  v36 = 0x80000;
  v38 = AcpiParseULong;
  v39 = 3;
  v40 = 786432;
  v42 = AcpiParseULong;
  v44 = 0x100000;
  v46 = AcpiParseULong;
  v47 = 5;
  v48 = 1310720;
  v50 = AcpiParseULong;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x10u);
  v19 = 0LL;
  LODWORD(v25) = 0;
  v24 = 0LL;
  v22 = 0;
  v6 = 1024;
  v21 = 0LL;
  qmemcpy(v20, "AeiB_CSD", sizeof(v20));
  while ( 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, (ULONG)1919119952);
    v8 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_14;
    }
    v9 = *(_QWORD *)(a1 + 16);
    *((_QWORD *)&v24 + 1) = v20;
    *(_QWORD *)&v24 = 1LL;
    v25 = 8LL;
    *(_QWORD *)&v21 = 1LL;
    v23 = 0;
    *((_QWORD *)&v21 + 1) = Pool2;
    v22 = v6;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, __int64 *))(WdfFunctions_01015 + 1488))(
            WdfDriverGlobals,
            v9,
            0LL,
            3325956LL,
            &v24,
            &v21,
            0LL,
            &v19);
    v11 = v10;
    if ( v10 != -2147483643 )
    {
      break;
    }
    v6 = v8[1];
    ExFreePoolWithTag(v8, (ULONG)0);
  }
  if ( v10 >= 0 && (v12 = v19, v19) )
  {
    v5 = v8;
  }
  else
  {
    ExFreePoolWithTag(v8, (ULONG)0);
    v12 = v19;
  }
  if ( v11 >= 0 )
  {
    if ( v12 )
    {
      v15 = v5[2];
      if ( v15 )
      {
        v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v15 + 4, (ULONG)1919119952);
        if ( !v4 )
        {
LABEL_14:
          v11 = -1073741670;
          goto LABEL_8;
        }
        v16 = v5 + 3;
        *v4 = *((unsigned __int8 *)v5 + 8);
        while ( 1 )
        {
          if ( v16 >= (_WORD *)((char *)v5 + v5[1]) )
          {
            *v26 = v4;
            goto LABEL_10;
          }
          if ( *v16 != 3 )
          {
            v11 = -1072431096;
            goto LABEL_8;
          }
          v11 = AcpiParseCore(
                  v27,
                  6LL,
                  (__int64)(v16 + 2),
                  (unsigned __int16)v16[1],
                  (__int64)&v4[6 * v2 + 1],
                  24,
                  "_CSD",
                  0);
          if ( v11 < 0 )
          {
            break;
          }
          v17 = (unsigned __int16)v16[1];
          if ( (unsigned __int16)v17 < 4u )
          {
            v17 = 4LL;
          }
          v16 = (_WORD *)((char *)v16 + v17 + 4);
          ++v2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v18 = v2;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x2Cu,
            (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
            *(_QWORD *)v18);
        }
        goto LABEL_8;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 43;
        goto LABEL_19;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 42;
LABEL_19:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v14,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
    }
    v11 = -1073741275;
  }
LABEL_8:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x10u);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)0);
  }
LABEL_10:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  return (unsigned int)v11;
}
