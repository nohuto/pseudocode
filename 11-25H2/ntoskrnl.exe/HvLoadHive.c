/*
 * XREFs of HvLoadHive
 * Callers:
 *     HvHiveStartFileBacked
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpFileFlush
 *     CmpInitializeActualFileSizes
 *     CmpTraceHiveMountBaseFileMounted
 *     CmSiFreeMemory
 *     HvAnalyzeLogFiles
 *     HvpAdjustHiveFreeDisplay
 *     HvpGetHiveHeader
 *     HvpInitMap
 *     HvpMapHiveImageFromFile
 *     HvpMapHiveImageFromViewMap
 *     HvpPerformLogFileRecovery
 *     HvpRemapAndEnlistHiveBins
 *     HvpViewMapStart
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvLoadHive(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // r13
  char v6; // r12
  int HiveHeader; // eax
  __int64 v9; // rdx
  int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // rax
  int inited; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned int v18; // r9d
  __int64 v19; // r8
  int v20; // r8d
  int v21; // edx
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  int v25; // ecx
  int v26; // eax
  NTSTATUS v28; // eax
  int v29; // r9d
  ULONG v30; // r12d
  unsigned int v31; // ebx
  _DWORD *v32; // rax
  int v33; // ecx
  char v34; // zf
  int v35; // r9d
  ULONG v36; // r8d
  int v37; // r8d
  const GUID *v38; // r9
  int v39; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h]
  __int128 v45; // [rsp+68h] [rbp-98h] BYREF
  __int128 v46; // [rsp+78h] [rbp-88h]
  __int128 v47; // [rsp+88h] [rbp-78h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-58h] BYREF
  PPRIVILEGE_SET v50[3]; // [rsp+B8h] [rbp-48h]
  _DWORD v51[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v52[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  __int64 *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]

  v43 = 0LL;
  v42 = 0;
  v41 = 0LL;
  v44 = a3;
  v5 = 0LL;
  v6 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v49 = 0LL;
  *(_OWORD *)v50 = 0LL;
  memset_0(v51, 0, 0x5CuLL);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
  {
    v28 = CmpFileFlush(BugCheckParameter2, 0);
    if ( v28 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v28, 8);
    }
  }
  HiveHeader = HvpGetHiveHeader(BugCheckParameter2, &v41, &v43);
  v9 = 2LL;
  v10 = HiveHeader;
  switch ( HiveHeader )
  {
    case 2:
      v40 = 0;
      v35 = -1073741670;
LABEL_70:
      v15 = v35;
LABEL_73:
      SetFailureLocation(a4, 0, 6, v35, v40);
      v11 = v41;
      goto LABEL_27;
    case 7:
      v15 = -1073741491;
      v40 = 8;
LABEL_72:
      v35 = v15;
      goto LABEL_73;
    case 0:
      v15 = -1073741476;
      v40 = 16;
      goto LABEL_72;
  }
  if ( (unsigned int)(HiveHeader - 4) > 1 )
  {
    v11 = v41;
    goto LABEL_7;
  }
  if ( !*(_DWORD *)(BugCheckParameter2 + 168) )
  {
    v35 = -1073741492;
    v40 = 32;
    goto LABEL_70;
  }
  v11 = v41;
  if ( HiveHeader == 5 )
  {
    v30 = *(_DWORD *)(v41 + 8);
  }
  else
  {
    if ( HiveHeader != 4 )
    {
      goto LABEL_7;
    }
    v30 = 0;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 168) == 1 )
  {
    Privileges[0] = (PPRIVILEGE_SET)BugCheckParameter2;
    *((_QWORD *)&v45 + 1) = HvpRecoverDataReadRoutine;
    v31 = 1;
    DWORD1(v49) = 1;
    *(_QWORD *)&v46 = Privileges;
    LODWORD(v45) = 1;
  }
  else
  {
    v31 = 2;
    v32 = (_DWORD *)&v49 + 1;
    v33 = 4;
    do
    {
      *(_QWORD *)(v32 - 5) = BugCheckParameter2;
      *v32 = v33++;
      v32 += 6;
      --v9;
    }
    while ( v9 );
    LODWORD(v45) = 4;
    *((_QWORD *)&v45 + 1) = HvpRecoverDataReadRoutine;
    *(_QWORD *)&v47 = HvpRecoverDataReadRoutine;
    *((_QWORD *)&v47 + 1) = (char *)&v49 + 8;
    *(_QWORD *)&v46 = Privileges;
    DWORD2(v46) = 5;
  }
  v34 = v10 == 4;
  if ( v10 == 4 )
  {
    LOBYTE(v9) = 1;
    v5 = guard_dispatch_icall_no_overrides(4096LL, v9, 875777347LL);
    if ( !v5 )
    {
      v29 = -1073741670;
      v39 = 48;
LABEL_92:
      v15 = v29;
      goto LABEL_45;
    }
    v34 = 1;
  }
  inited = HvAnalyzeLogFiles(&v43, v30, v34, &v45, v31, (__int64)v51, v5);
  v15 = inited;
  if ( inited < 0 )
  {
    v39 = 56;
    goto LABEL_44;
  }
  if ( v10 == 4 )
  {
    *(_WORD *)(BugCheckParameter2 + 208) |= 0x40u;
    v11 = v5;
    v5 = 0LL;
  }
  if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 0x200000000000LL) )
  {
    v53 = &v41;
    v54 = v36;
    v55 = &v43;
    LODWORD(v41) = v10;
    v43 = 0x1000000LL;
    v56 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FD8, (unsigned __int8 *)byte_140057539, 0LL, 0LL, v36, v52);
  }
  v6 = 0;
LABEL_7:
  v12 = v11;
  *(_QWORD *)(BugCheckParameter2 + 64) = v11;
  v11 = 0LL;
  *(_DWORD *)(BugCheckParameter2 + 220) = *(_DWORD *)(v12 + 24) - 4096 + (*(_DWORD *)(v12 + 20) << 12);
  inited = CmpInitializeActualFileSizes(BugCheckParameter2, &v42);
  v15 = inited;
  if ( inited < 0 )
  {
    v39 = 128;
    goto LABEL_44;
  }
  v16 = v42;
  if ( v42 < *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) + 4096
    && (v44 & 0x20000) == 0
    && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) )
  {
    if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 0x200000000000LL) )
    {
      v54 = 4LL;
      LODWORD(v41) = v37 + 4096;
      v42 = v16;
      v53 = &v41;
      v56 = 4LL;
      v55 = (__int64 *)&v42;
      v43 = 0x1000000LL;
      v57 = &v43;
      v58 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FD8, (unsigned __int8 *)word_14005758A, 0LL, v38, 5u, v52);
    }
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) = (v16 - 4096) & 0xFFFFF000;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) - 1) > 0x7FFFDFFF )
  {
    v29 = -1073741492;
    v39 = 112;
    goto LABEL_92;
  }
  inited = HvpInitMap(BugCheckParameter2, v14);
  v15 = inited;
  if ( inited < 0 )
  {
    v39 = 132;
    goto LABEL_44;
  }
  v18 = *(_DWORD *)(BugCheckParameter2 + 160);
  v19 = *(_QWORD *)(BugCheckParameter2 + 64);
  if ( (v18 & 0x20000) != 0 )
  {
    v20 = *(_DWORD *)(v19 + 40);
    v21 = (v18 >> 22) & 2 | 8;
    if ( (v18 & 0x8000000) == 0 )
    {
      v21 = (v18 >> 22) & 2;
    }
    v22 = v21 | 1;
    if ( (v18 & 0x8001) == 0 )
    {
      v22 = v21;
    }
    v23 = HvpViewMapStart(
            BugCheckParameter2 + 224,
            *(void **)(BugCheckParameter2 + 1544),
            v20,
            (__int64)&CmpRegistryProcess,
            v22);
    v15 = v23;
    if ( v23 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v23, 136);
      goto LABEL_27;
    }
    inited = HvpMapHiveImageFromViewMap(BugCheckParameter2, 0, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
    v15 = inited;
    if ( inited < 0 )
    {
      v39 = 140;
      goto LABEL_44;
    }
  }
  else
  {
    inited = HvpMapHiveImageFromFile(BugCheckParameter2, v17, v19, *(_DWORD *)(v19 + 40));
    v15 = inited;
    if ( inited < 0 )
    {
      v39 = 144;
LABEL_44:
      v29 = inited;
LABEL_45:
      SetFailureLocation(a4, 0, 6, v29, v39);
      goto LABEL_27;
    }
  }
  CmpTraceHiveMountBaseFileMounted(
    *(void **)(BugCheckParameter2 + 1544),
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
  if ( v51[15] )
  {
    inited = HvpPerformLogFileRecovery(BugCheckParameter2, (__int64)&v45, v24, v51, a4);
    v15 = inited;
    if ( inited < 0 )
    {
      v39 = 160;
      goto LABEL_44;
    }
    v6 = 1;
  }
  else
  {
    v25 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4LL);
    *(_DWORD *)(BugCheckParameter2 + 172) = v25;
    *(_DWORD *)(BugCheckParameter2 + 184) = v25;
    *(_DWORD *)(BugCheckParameter2 + 176) = v25;
    *(_BYTE *)(BugCheckParameter2 + 194) = 1;
  }
  inited = HvpAdjustHiveFreeDisplay(BugCheckParameter2, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL), 0);
  v15 = inited;
  if ( inited < 0 )
  {
    v39 = 176;
    goto LABEL_44;
  }
  inited = HvpRemapAndEnlistHiveBins(BugCheckParameter2, v44, a4);
  v15 = inited;
  if ( inited == 1073741833 )
  {
    v6 = 1;
    goto LABEL_23;
  }
  if ( inited < 0 )
  {
    v39 = 192;
    goto LABEL_44;
  }
LABEL_23:
  v26 = *(_DWORD *)(BugCheckParameter2 + 160);
  if ( (v26 & 0x20000) == 0 )
  {
    *(_DWORD *)(BugCheckParameter2 + 160) = v26 | 0x10000;
  }
  *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4092LL) = 0;
  if ( v10 == 4 || v6 )
  {
    v15 = 1073741833;
  }
  else
  {
    v15 = 0;
  }
LABEL_27:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v50[0] )
  {
    CmSiFreeMemory(v50[0]);
  }
  if ( v5 )
  {
    guard_dispatch_icall_no_overrides(v5, *(unsigned int *)(BugCheckParameter2 + 132));
  }
  if ( v11 )
  {
    guard_dispatch_icall_no_overrides(v11, *(unsigned int *)(BugCheckParameter2 + 132));
  }
  return v15;
}
