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
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned int v17; // r9d
  __int64 v18; // r8
  int v19; // r8d
  int v20; // edx
  int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  int v24; // ecx
  int v25; // eax
  NTSTATUS v27; // eax
  int v28; // r9d
  ULONG v29; // r12d
  unsigned int v30; // ebx
  _DWORD *v31; // rax
  int v32; // ecx
  char v33; // zf
  int v34; // r9d
  ULONG v35; // r8d
  int v36; // r8d
  const GUID *v37; // r9
  int v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+60h] [rbp-A0h]
  __int128 v44; // [rsp+68h] [rbp-98h] BYREF
  __int128 v45; // [rsp+78h] [rbp-88h]
  __int128 v46; // [rsp+88h] [rbp-78h]
  PPRIVILEGE_SET Privileges[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-58h] BYREF
  PPRIVILEGE_SET v49[3]; // [rsp+B8h] [rbp-48h]
  _DWORD v50[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v51[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  __int64 *v54; // [rsp+160h] [rbp+60h]
  __int64 v55; // [rsp+168h] [rbp+68h]
  __int64 *v56; // [rsp+170h] [rbp+70h]
  __int64 v57; // [rsp+178h] [rbp+78h]

  v42 = 0LL;
  v41 = 0;
  v40 = 0LL;
  v43 = a3;
  v5 = 0LL;
  v6 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v48 = 0LL;
  *(_OWORD *)v49 = 0LL;
  memset_0(v50, 0, 0x5CuLL);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
  {
    v27 = CmpFileFlush(BugCheckParameter2, 0);
    if ( v27 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v27, 8);
    }
  }
  HiveHeader = HvpGetHiveHeader(BugCheckParameter2, &v40, &v42);
  v9 = 2LL;
  v10 = HiveHeader;
  switch ( HiveHeader )
  {
    case 2:
      v39 = 0;
      v34 = -1073741670;
LABEL_70:
      v14 = v34;
LABEL_73:
      SetFailureLocation(a4, 0, 6, v34, v39);
      v11 = v40;
      goto LABEL_27;
    case 7:
      v14 = -1073741491;
      v39 = 8;
LABEL_72:
      v34 = v14;
      goto LABEL_73;
    case 0:
      v14 = -1073741476;
      v39 = 16;
      goto LABEL_72;
  }
  if ( (unsigned int)(HiveHeader - 4) > 1 )
  {
    v11 = v40;
    goto LABEL_7;
  }
  if ( !*(_DWORD *)(BugCheckParameter2 + 168) )
  {
    v34 = -1073741492;
    v39 = 32;
    goto LABEL_70;
  }
  v11 = v40;
  if ( HiveHeader == 5 )
  {
    v29 = *(_DWORD *)(v40 + 8);
  }
  else
  {
    if ( HiveHeader != 4 )
    {
      goto LABEL_7;
    }
    v29 = 0;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 168) == 1 )
  {
    Privileges[0] = (PPRIVILEGE_SET)BugCheckParameter2;
    *((_QWORD *)&v44 + 1) = HvpRecoverDataReadRoutine;
    v30 = 1;
    DWORD1(v48) = 1;
    *(_QWORD *)&v45 = Privileges;
    LODWORD(v44) = 1;
  }
  else
  {
    v30 = 2;
    v31 = (_DWORD *)&v48 + 1;
    v32 = 4;
    do
    {
      *(_QWORD *)(v31 - 5) = BugCheckParameter2;
      *v31 = v32++;
      v31 += 6;
      --v9;
    }
    while ( v9 );
    LODWORD(v44) = 4;
    *((_QWORD *)&v44 + 1) = HvpRecoverDataReadRoutine;
    *(_QWORD *)&v46 = HvpRecoverDataReadRoutine;
    *((_QWORD *)&v46 + 1) = (char *)&v48 + 8;
    *(_QWORD *)&v45 = Privileges;
    DWORD2(v45) = 5;
  }
  v33 = v10 == 4;
  if ( v10 == 4 )
  {
    v5 = guard_dispatch_icall_no_overrides(4096LL);
    if ( !v5 )
    {
      v28 = -1073741670;
      v38 = 48;
LABEL_92:
      v14 = v28;
      goto LABEL_45;
    }
    v33 = 1;
  }
  inited = HvAnalyzeLogFiles(&v42, v29, v33, &v44, v30, (__int64)v50, v5);
  v14 = inited;
  if ( inited < 0 )
  {
    v38 = 56;
    goto LABEL_44;
  }
  if ( v10 == 4 )
  {
    *(_WORD *)(BugCheckParameter2 + 208) |= 0x40u;
    v11 = v5;
    v5 = 0LL;
  }
  if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x200000000000LL) )
  {
    v52 = &v40;
    v53 = v35;
    v54 = &v42;
    LODWORD(v40) = v10;
    v42 = 0x1000000LL;
    v55 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09F68, (unsigned __int8 *)byte_1400572B9, 0LL, 0LL, v35, v51);
  }
  v6 = 0;
LABEL_7:
  v12 = v11;
  *(_QWORD *)(BugCheckParameter2 + 64) = v11;
  v11 = 0LL;
  *(_DWORD *)(BugCheckParameter2 + 220) = *(_DWORD *)(v12 + 24) - 4096 + (*(_DWORD *)(v12 + 20) << 12);
  inited = CmpInitializeActualFileSizes(BugCheckParameter2, &v41);
  v14 = inited;
  if ( inited < 0 )
  {
    v38 = 128;
    goto LABEL_44;
  }
  v15 = v41;
  if ( v41 < *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) + 4096
    && (v43 & 0x20000) == 0
    && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) )
  {
    if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x200000000000LL) )
    {
      v53 = 4LL;
      LODWORD(v40) = v36 + 4096;
      v41 = v15;
      v52 = &v40;
      v55 = 4LL;
      v54 = (__int64 *)&v41;
      v42 = 0x1000000LL;
      v56 = &v42;
      v57 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09F68, (unsigned __int8 *)word_14005730A, 0LL, v37, 5u, v51);
    }
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) = (v15 - 4096) & 0xFFFFF000;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) - 1) > 0x7FFFDFFF )
  {
    v28 = -1073741492;
    v38 = 112;
    goto LABEL_92;
  }
  inited = HvpInitMap(BugCheckParameter2);
  v14 = inited;
  if ( inited < 0 )
  {
    v38 = 132;
    goto LABEL_44;
  }
  v17 = *(_DWORD *)(BugCheckParameter2 + 160);
  v18 = *(_QWORD *)(BugCheckParameter2 + 64);
  if ( (v17 & 0x20000) != 0 )
  {
    v19 = *(_DWORD *)(v18 + 40);
    v20 = (v17 >> 22) & 2 | 8;
    if ( (v17 & 0x8000000) == 0 )
    {
      v20 = (v17 >> 22) & 2;
    }
    v21 = v20 | 1;
    if ( (v17 & 0x8001) == 0 )
    {
      v21 = v20;
    }
    v22 = HvpViewMapStart(
            BugCheckParameter2 + 224,
            *(void **)(BugCheckParameter2 + 1544),
            v19,
            (__int64)&CmpRegistryProcess,
            v21);
    v14 = v22;
    if ( v22 < 0 )
    {
      SetFailureLocation(a4, 0, 6, v22, 136);
      goto LABEL_27;
    }
    inited = HvpMapHiveImageFromViewMap(BugCheckParameter2, 0, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
    v14 = inited;
    if ( inited < 0 )
    {
      v38 = 140;
      goto LABEL_44;
    }
  }
  else
  {
    inited = HvpMapHiveImageFromFile(BugCheckParameter2, v16, v18, *(_DWORD *)(v18 + 40));
    v14 = inited;
    if ( inited < 0 )
    {
      v38 = 144;
LABEL_44:
      v28 = inited;
LABEL_45:
      SetFailureLocation(a4, 0, 6, v28, v38);
      goto LABEL_27;
    }
  }
  CmpTraceHiveMountBaseFileMounted(
    *(void **)(BugCheckParameter2 + 1544),
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL));
  if ( v50[15] )
  {
    inited = HvpPerformLogFileRecovery(BugCheckParameter2, (__int64)&v44, v23, v50, a4);
    v14 = inited;
    if ( inited < 0 )
    {
      v38 = 160;
      goto LABEL_44;
    }
    v6 = 1;
  }
  else
  {
    v24 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4LL);
    *(_DWORD *)(BugCheckParameter2 + 172) = v24;
    *(_DWORD *)(BugCheckParameter2 + 184) = v24;
    *(_DWORD *)(BugCheckParameter2 + 176) = v24;
    *(_BYTE *)(BugCheckParameter2 + 194) = 1;
  }
  inited = HvpAdjustHiveFreeDisplay(BugCheckParameter2, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL), 0);
  v14 = inited;
  if ( inited < 0 )
  {
    v38 = 176;
    goto LABEL_44;
  }
  inited = HvpRemapAndEnlistHiveBins(BugCheckParameter2, v43, a4);
  v14 = inited;
  if ( inited == 1073741833 )
  {
    v6 = 1;
    goto LABEL_23;
  }
  if ( inited < 0 )
  {
    v38 = 192;
    goto LABEL_44;
  }
LABEL_23:
  v25 = *(_DWORD *)(BugCheckParameter2 + 160);
  if ( (v25 & 0x20000) == 0 )
  {
    *(_DWORD *)(BugCheckParameter2 + 160) = v25 | 0x10000;
  }
  *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4092LL) = 0;
  if ( v10 == 4 || v6 )
  {
    v14 = 1073741833;
  }
  else
  {
    v14 = 0;
  }
LABEL_27:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v49[0] )
  {
    CmSiFreeMemory(v49[0]);
  }
  if ( v5 )
  {
    guard_dispatch_icall_no_overrides(v5);
  }
  if ( v11 )
  {
    guard_dispatch_icall_no_overrides(v11);
  }
  return v14;
}
