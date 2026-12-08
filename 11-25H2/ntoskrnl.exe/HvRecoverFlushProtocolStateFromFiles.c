/*
 * XREFs of HvRecoverFlushProtocolStateFromFiles
 * Callers:
 *     CmpRecoverFlushProtocolStateFromFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmSiFreeMemory
 *     HvAnalyzeLogFiles
 *     HvpGetHiveHeader
 *     HvpHeaderCheckSum
 *     HvpLogTypeToLogArrayIndex
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvRecoverFlushProtocolStateFromFiles(__int64 a1, __int64 a2)
{
  ULONG v2; // r15d
  __int64 v5; // r14
  int HiveHeader; // eax
  __int64 v7; // rdx
  __int64 v8; // r13
  unsigned int v9; // r12d
  int v10; // edi
  int v11; // r9d
  unsigned int v12; // edi
  int v13; // ecx
  _DWORD *v14; // rax
  char v15; // zf
  int v16; // eax
  int v17; // eax
  char *v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  int v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall *v29)(__int64, unsigned int, unsigned int, _QWORD *); // [rsp+58h] [rbp-A8h]
  PPRIVILEGE_SET *v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v32)(__int64, unsigned int, unsigned int, _QWORD *); // [rsp+70h] [rbp-90h]
  char *v33; // [rsp+78h] [rbp-88h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v35; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET v36[2]; // [rsp+A0h] [rbp-60h]
  _BYTE v37[52]; // [rsp+B0h] [rbp-50h] BYREF
  char v38; // [rsp+E4h] [rbp-1Ch] BYREF
  int v39; // [rsp+ECh] [rbp-14h]
  int v40; // [rsp+F4h] [rbp-Ch]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]
  int v43; // [rsp+100h] [rbp+0h]
  int v44; // [rsp+104h] [rbp+4h]

  v2 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28[1] = 0;
  v31 = 0LL;
  v32 = 0LL;
  v5 = 0LL;
  v33 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v35 = 0LL;
  *(_OWORD *)v36 = 0LL;
  memset_0(v37, 0, 0x5CuLL);
  HiveHeader = HvpGetHiveHeader(a1, &v27, &v26);
  v8 = v27;
  v9 = 2;
  v10 = HiveHeader;
  if ( HiveHeader == 2 )
  {
    v25 = 0;
LABEL_3:
    v11 = -1073741670;
    v12 = -1073741670;
LABEL_4:
    SetFailureLocation(a2, 0, 38, v11, v25);
    goto LABEL_31;
  }
  if ( HiveHeader == 7 )
  {
    v12 = -1073741491;
    v25 = 16;
LABEL_7:
    v11 = v12;
    goto LABEL_4;
  }
  if ( !HiveHeader )
  {
    v12 = -1073741476;
    v25 = 32;
    goto LABEL_7;
  }
  if ( HiveHeader == 3 )
  {
    v12 = 0;
  }
  else
  {
    if ( HiveHeader == 5 )
    {
      v2 = *(_DWORD *)(v27 + 8);
    }
    if ( *(_DWORD *)(a1 + 168) == 1 )
    {
      Privileges[0] = (PPRIVILEGE_SET)a1;
      v29 = HvpRecoverDataReadRoutine;
      v9 = 1;
      DWORD1(v35) = 1;
      v30 = Privileges;
      v28[0] = 1;
    }
    else
    {
      v13 = 4;
      v14 = (_DWORD *)&v35 + 1;
      v7 = 2LL;
      do
      {
        *(_QWORD *)(v14 - 5) = a1;
        *v14 = v13++;
        v14 += 6;
        --v7;
      }
      while ( v7 );
      v28[0] = 4;
      v29 = HvpRecoverDataReadRoutine;
      v32 = HvpRecoverDataReadRoutine;
      v33 = (char *)&v35 + 8;
      v30 = Privileges;
      LODWORD(v31) = 5;
    }
    v15 = v10 == 4;
    if ( v10 == 4 )
    {
      LOBYTE(v7) = 1;
      v5 = guard_dispatch_icall_no_overrides(4096LL, v7, 875777347LL);
      if ( !v5 )
      {
        v25 = 48;
        goto LABEL_3;
      }
      v15 = 1;
    }
    v16 = HvAnalyzeLogFiles(&v26, v2, v15, v28, v9, (__int64)v37, v5);
    v12 = v16;
    if ( v16 >= 0 )
    {
      *(_DWORD *)(a1 + 184) = v40;
      *(_DWORD *)(a1 + 168) = v41;
      *(_DWORD *)(a1 + 172) = v43;
      *(_DWORD *)(a1 + 176) = v42;
      *(_DWORD *)(a1 + 180) = v44;
      v17 = v39;
      *(_BYTE *)(a1 + 194) = 0;
      if ( v17 )
      {
        v18 = &v38;
        do
        {
          LOBYTE(v19) = HvpLogTypeToLogArrayIndex(*(_DWORD *)&v37[24 * *(unsigned int *)v18 + 8]);
          v18 = (char *)(v20 + 4);
          *(_BYTE *)(v19 + a1 + 192) = 1;
        }
        while ( v21 != 1 );
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 12LL) = v26;
      v22 = HvpHeaderCheckSum(*(_DWORD **)(a1 + 64));
      *(_DWORD *)(v23 + 508) = v22;
      v12 = 0;
    }
    else
    {
      SetFailureLocation(a2, 0, 38, v16, 64);
    }
    if ( v5 )
    {
      guard_dispatch_icall_no_overrides(v5, 4096LL);
    }
  }
LABEL_31:
  if ( v8 )
  {
    guard_dispatch_icall_no_overrides(v8, *(unsigned int *)(a1 + 132));
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v36[0] )
  {
    CmSiFreeMemory(v36[0]);
  }
  return v12;
}
