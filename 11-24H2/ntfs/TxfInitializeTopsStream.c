/*
 * XREFs of TxfInitializeTopsStream @ 0x14011F34C
 * Callers:
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0F0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0spjs_EtwWriteTransfer @ 0x140055748 (McTemplateU0spjs_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsClearPerFileQuota @ 0x1400E9380 (NtfsClearPerFileQuota.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F93C (NtfsAddPagingIoToFcb.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int i; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  char v17; // al
  __int64 v18; // rdi
  __int16 v19; // r12
  const void *v20; // r13
  int v21; // eax
  __int16 v22; // ax
  __int64 v23; // rcx
  __int64 v24; // rdi
  unsigned int Attribute; // eax
  __int64 v26; // rcx
  int v27; // edi
  int v28; // r9d
  _WORD *v29; // rcx
  char *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  __int64 *v34; // rdi
  _QWORD *v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rcx
  int v38; // edi
  __int64 v39; // rsi
  int v40; // r9d
  __int64 v41; // rdi
  __int64 v42; // r13
  SIZE_T v43; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v45; // rax
  void *v46; // rdx
  unsigned __int64 v47; // r8
  PVOID v48; // rax
  int v49; // r9d
  int v50; // r9d
  int v51; // edx
  signed __int64 v52; // rcx
  signed __int64 *v53; // rdi
  signed __int64 *v54; // r8
  int v55; // edx
  signed __int64 v56; // rdi
  bool v57; // zf
  signed __int64 v58; // r8
  __int64 v59; // rcx
  LARGE_INTEGER v60; // rax
  LARGE_INTEGER v61; // rdi
  LONGLONG v62; // rdi
  int v63; // edx
  _QWORD *v64; // r9
  signed __int64 v65; // r8
  signed __int64 v66; // rcx
  bool v67; // zf
  unsigned __int64 v68; // rax
  int v69; // r9d
  NTSTATUS Status; // edx
  unsigned int j; // eax
  __int64 v72; // rdx
  _QWORD *v73; // rbx
  __int64 v74; // rax
  const char *v75; // rcx
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-258h]
  char v77[8]; // [rsp+90h] [rbp-250h]
  char v78[8]; // [rsp+90h] [rbp-250h]
  char v79[8]; // [rsp+A0h] [rbp-240h]
  char v80[8]; // [rsp+A0h] [rbp-240h]
  char v81; // [rsp+D8h] [rbp-208h]
  char v82; // [rsp+D9h] [rbp-207h]
  char v83; // [rsp+DAh] [rbp-206h]
  int v84[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v85; // [rsp+E8h] [rbp-1F8h]
  void *v86; // [rsp+F0h] [rbp-1F0h] BYREF
  unsigned int v87; // [rsp+F8h] [rbp-1E8h]
  char v88; // [rsp+FCh] [rbp-1E4h]
  int v89[2]; // [rsp+100h] [rbp-1E0h]
  PVOID Bcb; // [rsp+108h] [rbp-1D8h] BYREF
  LARGE_INTEGER v91; // [rsp+110h] [rbp-1D0h]
  int v92; // [rsp+118h] [rbp-1C8h]
  unsigned int v93; // [rsp+11Ch] [rbp-1C4h]
  int v94; // [rsp+120h] [rbp-1C0h] BYREF
  __int64 v95; // [rsp+128h] [rbp-1B8h]
  SIZE_T v96; // [rsp+130h] [rbp-1B0h]
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-1A8h] BYREF
  LARGE_INTEGER StartOffset; // [rsp+140h] [rbp-1A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-198h] BYREF
  __int64 v100; // [rsp+150h] [rbp-190h] BYREF
  void *Buf2; // [rsp+158h] [rbp-188h]
  unsigned __int64 v102; // [rsp+160h] [rbp-180h]
  _DWORD *v103; // [rsp+168h] [rbp-178h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+170h] [rbp-170h] BYREF
  __int64 v105[12]; // [rsp+188h] [rbp-158h] BYREF
  _DWORD *v106; // [rsp+1E8h] [rbp-F8h]
  __int128 v107; // [rsp+1F0h] [rbp-F0h]
  int v108[4]; // [rsp+200h] [rbp-E0h] BYREF
  PVOID v109; // [rsp+210h] [rbp-D0h]
  _DWORD *v110; // [rsp+218h] [rbp-C8h]
  PVOID v111; // [rsp+220h] [rbp-C0h]
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v113[14]; // [rsp+238h] [rbp-A8h] BYREF

  v88 = a3;
  v103 = a1;
  v6 = a2 + 280;
  *(_QWORD *)v84 = 0LL;
  v100 = 393220LL;
  Buf2 = L"$T";
  Bcb = 0LL;
  v82 = 0;
  v85 = 0;
  *(_OWORD *)v108 = 0LL;
  v94 = 0;
  v86 = 0LL;
  FileOffset.QuadPart = 0LL;
  v91.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v105, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6248) )
  {
    v8 = *(_QWORD *)(v7 + 6240);
    v95 = v8;
    if ( !v8 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v95 = v8;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  v87 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v8, (__int64)&NtfsTopsName, 0LL, (__int64 *)v84);
  if ( v87 )
  {
    v9 = v87;
    if ( NtfsStatusDebugFlags
      && (((v87 - 294) & 0xFFFFFFFA) != 0 || v87 == 295)
      && v87 < 0xFFFFFFED
      && v87 != -1073741608
      && v87 != -1073741802
      && v87 != -1073741807
      && v87 + 2147483643 > 1
      && v87 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v87, 0x33048Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, v9, 0, *(_QWORD *)(v95 + 184), 3343498LL);
  }
  if ( *(_QWORD *)v84 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v84, 0);
    *(_QWORD *)v84 = 0LL;
  }
  v10 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v84 = v10;
  if ( v10 )
  {
    v83 = 0;
    v89[0] = 2;
    v92 = 2;
  }
  else
  {
    v83 = 1;
    if ( (a1[107] & 0x2000) != 0 )
    {
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c1215, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3304C7u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v95 + 184), 3343559LL);
    }
    if ( !a3 )
    {
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c1234, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3304DAu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v95 + 184), 3343578LL);
    }
    v10 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v84 = v10;
    v89[0] = 0;
    v92 = 0;
  }
  if ( *(_QWORD *)(v10 + 112) )
  {
    v85 = 1;
  }
  else
  {
    LOBYTE(v12) = 1;
    NtfsAddPagingIoToFcb(a1, *(_QWORD *)v84, v12);
    v85 = 1;
    if ( a1 )
    {
      v93 = 0;
      for ( i = 0; ; ++i )
      {
        v93 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == *(_QWORD *)v84 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)v84 + 176LL);
  if ( (v14 & 0x4800) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      v75 = "encrypted";
      if ( (v14 & 0x4000) == 0 )
        v75 = "compressed";
      McTemplateU0spjs_EtwWriteTransfer((__int64)v75, v14, v12, a2, a2 + 672, v75);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330514u);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v95 + 184), 3343636LL);
  }
  *(_DWORD *)(*(_QWORD *)v84 + 4LL) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v84 + 120LL) )
    NtfsClearPerFileQuota((__int64)a1, *(__int64 *)v84);
  if ( v83 )
    goto LABEL_100;
  if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, v84[0], 0LL, 0LL, 0, 0LL, 0, (__int64)v105) )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v15, &txftxfdir_c1390, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330576u);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3343734LL);
  }
  if ( *(_DWORD *)v105[0] != 16 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v15, &txftxfdir_c1377, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330569u);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3343721LL);
  }
  if ( (*(_BYTE *)(v105[1] + 22) & 0xA) != 0
    || (v105[5]
      ? (*(_DWORD *)v79 = 0,
         v16 = NtfsLookupExternalAttribute((_DWORD)a1, v84[0], 48, 0LL, 0LL, 0, 0LL, *(size_t *)v79, (__int64)v105))
      : (v16 = NtfsLookupInFileRecord((_DWORD)a1, v84[0], 0LL, 0LL, 0, 0LL, 0, (__int64)v105)),
        !v16) )
  {
LABEL_84:
    v82 = 1;
    goto LABEL_85;
  }
  while ( 1 )
  {
    if ( v105[5] )
    {
      *(_DWORD *)v80 = 0;
      v17 = NtfsLookupExternalAttribute((_DWORD)a1, v84[0], 0, 0LL, 0LL, 0, 0LL, *(size_t *)v80, (__int64)v105);
    }
    else
    {
      v17 = NtfsLookupInFileRecord((_DWORD)a1, v84[0], 0LL, 0LL, 0, 0LL, 0, (__int64)v105);
    }
    if ( !v17 )
      break;
    v107 = 0LL;
    v18 = v105[0];
    v19 = *(unsigned __int8 *)(v105[0] + 9);
    v15 = *(unsigned __int8 *)(v105[0] + 9);
    LOWORD(v15) = 2 * v15;
    LOWORD(v107) = v15;
    WORD1(v107) = v15;
    v20 = (const void *)(v105[0] + *(unsigned __int16 *)(v105[0] + 10));
    *((_QWORD *)&v107 + 1) = v20;
    v21 = *(_DWORD *)v105[0];
    LODWORD(v96) = v21;
    if ( v21 == 256 && (_WORD)v15 == 18 )
    {
      if ( memcmp(v20, L"$TXF_DATA", 0x12uLL) )
      {
        v21 = v96;
        goto LABEL_73;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 1455, "Status", -1072103418);
    }
    else
    {
LABEL_73:
      if ( v21 != 128
        || (_BYTE)v19 && (v19 != (unsigned __int16)v100 >> 1 || memcmp(v20, Buf2, (unsigned __int16)v100))
        || (v22 = *(_WORD *)(v18 + 12), v15 = 16639LL, (v22 & 0x40FF) != 0)
        || (!*(_BYTE *)(v18 + 8) || !*(_QWORD *)(v18 + 16)) && (v15 = 49407LL, (v22 & 0xC0FF) != 0) )
      {
        v6 = a2 + 280;
        goto LABEL_84;
      }
    }
  }
  v6 = a2 + 280;
LABEL_85:
  NtfsCleanupAttributeContext(v15, v105);
  if ( v82 )
  {
    v23 = *(_QWORD *)v84;
    *(_DWORD *)(*(_QWORD *)v84 + 4LL) &= ~0x20000u;
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v23, &txftxfdir_c1534, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330606u);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3343878LL);
  }
LABEL_100:
  memset(v105, 0, 0x58uLL);
  LOWORD(v108[0]) = 0;
  v24 = v6 + 8;
  Attribute = NtOfsCreateAttributeEx((int)a1, v84[0], (int)v108, 128, v89[0], 1, v6 + 8);
  v87 = Attribute;
  if ( Attribute )
  {
    if ( !v83 && Attribute == -1073741772 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v26, &txftxfdir_c1589, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33063Du);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3343933LL);
    }
    v27 = v87;
    if ( NtfsStatusDebugFlags
      && (((v87 - 294) & 0xFFFFFFFA) != 0 || v87 == 295)
      && v87 < 0xFFFFFFED
      && v87 != -1073741608
      && v87 != -1073741802
      && v87 != -1073741807
      && v87 + 2147483643 > 1
      && v87 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v87, 0x330642u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v27, 0, v84[0], 3343938LL);
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(*(_QWORD *)v24 + 184LL),
                           (PCUNICODE_STRING)(*(_QWORD *)v24 + 264LL),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v105)
    && (*(_DWORD *)(*(_QWORD *)v24 + 512LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343948,
      v28,
      *(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)v24 + 184LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033064CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33064Cu);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)v24 + 184LL),
      3343948LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)v84, &v86, &v94, &Bcb, v105);
  if ( v83 )
  {
    memset(v113, 0, 0x64uLL);
    v35 = v113;
    v86 = v113;
    if ( v105[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v35 = v86;
      }
    }
    else
    {
      v105[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v35, 0, 0x64uLL);
    *(_WORD *)v86 = 10;
    *((_WORD *)v86 + 1) = 100;
    *((_DWORD *)v86 + 20) = -1;
    *((_DWORD *)v86 + 21) = -1;
    *((_DWORD *)v86 + 22) = -1;
    *((_WORD *)v86 + 48) = -1;
    *((_WORD *)v86 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL));
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL));
    }
    *((_DWORD *)v86 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v86 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *((unsigned __int16 *)v86 + 1);
    NtfsChangeAttributeValue((int)a1, v84[0], (SIZE_T)Timeout, 1, 1, 0, 0, (__int64)v105);
    v34 = (__int64 *)(a2 + 280);
    ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 288) + 200LL), 544);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), v105[0]);
  }
  else
  {
    v29 = v86;
    v30 = (char *)v86 + 8;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)((char *)v86 + 8);
    if ( v88 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v30, 0x10uLL) != 16 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v31, &txftxfdir_c1691, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3306A3u);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3344035LL);
      }
    }
    else
    {
      if ( v94 != 100 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v29, &txftxfdir_c1666, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33068Au);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3344010LL);
      }
      if ( *v29 != 10 || v29[1] != 100 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v29, &txftxfdir_c1651, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33067Bu);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3343995LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v32 = v86;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v86 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v32[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v86 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v86 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v86 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v33 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v86 + 1) != (_DWORD)v33 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v33, &txftxfdir_c1764, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3306ECu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3344108LL);
    }
    v34 = (__int64 *)(a2 + 280);
  }
  v81 = 0;
  NtfsCleanupAttributeContext(v33, v105);
  memset(v105, 0, 0x58uLL);
  v36 = NtOfsCreateAttributeEx((int)a1, v84[0], (int)&v100, 128, v92, 1, (__int64)v34);
  v87 = v36;
  if ( v36 )
  {
    if ( !v83 && v36 == -1073741772 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v37, &txftxfdir_c1905, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330779u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v84[0], 3344249LL);
    }
    v38 = v87;
    if ( NtfsStatusDebugFlags
      && (((v87 - 294) & 0xFFFFFFFA) != 0 || v87 == 295)
      && v87 < 0xFFFFFFED
      && v87 != -1073741608
      && v87 != -1073741802
      && v87 != -1073741807
      && v87 + 2147483643 > 1
      && v87 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v87, 0x33077Eu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v38, 0, v84[0], 3344254LL);
  }
  v39 = *v34;
  *(_QWORD *)v89 = v39;
  if ( (*(_DWORD *)(v39 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v39, 0LL);
  if ( (*(_DWORD *)(v39 + 200) & 8) != 0 )
  {
    v81 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(v39 + 184),
                             (PCUNICODE_STRING)(v39 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v105)
      && (*(_DWORD *)(v39 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        3344283,
        v40,
        *(_QWORD *)(v39 + 184) + 8LL,
        *(_QWORD *)(v39 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33079Bu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v39 + 184) + 8, *(_QWORD *)(v39 + 184), 3344283LL);
    }
    NtfsConvertToNonresident((int)a1, v84[0], v105);
  }
  NtfsPreloadAllocationInternal((_DWORD)a1, v39, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v41 = *(_QWORD *)(v39 + 24);
  if ( v41 < 0x100000 )
    NtfsAddAllocation(
      (_DWORD)a1,
      ((*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL))
    - ((v41 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL)),
      0,
      0LL);
  v42 = ((*(_QWORD *)(v39 + 24) + 4095LL) / 4096) & 0xFFFFFFF8LL;
  v92 = v42;
  v43 = (unsigned __int64)(unsigned int)v42 >> 3;
  v96 = v43;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v43, 0x62547854u);
  v109 = PoolWithTag;
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v43);
  v45 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v43, 0x62547854u);
  v46 = v45;
  v110 = v45;
  *(_QWORD *)(a2 + 328) = v45;
  v106 = v45;
  v47 = (unsigned __int64)(unsigned int)v42 >> 5;
  v102 = v47;
  if ( v47 )
  {
    if ( ((unsigned __int8)v45 & 4) != 0 )
    {
      *v45 = -1;
      v102 = --v47;
      if ( v47 )
      {
        v46 = v45 + 1;
        v106 = v45 + 1;
        goto LABEL_207;
      }
    }
    else
    {
LABEL_207:
      memset(v46, 0xFFu, 8 * (v47 >> 1));
      v43 = v96;
      if ( (v47 & 1) != 0 )
        *((_DWORD *)v46 + v47 - 1) = -1;
    }
  }
  v48 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v43, 0x62547854u);
  v111 = v48;
  *(_QWORD *)(a2 + 344) = v48;
  memset(v48, 0, v43);
  *(_DWORD *)(a2 + 304) = v42;
  *(_DWORD *)(a2 + 320) = v42;
  *(_DWORD *)(a2 + 336) = v42;
  *(_DWORD *)(a2 + 300) = v42;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  LOBYTE(v49) = 8;
  NtfsCreateInternalAttributeStream((_DWORD)a1, v39, 0, v49, 0LL, 0LL);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v39 + 280), 0, 1u);
  v51 = *(_DWORD *)(v39 + 200);
  if ( (v51 & 0x20000) != 0 )
  {
    v52 = *(_QWORD *)(v39 + 24);
    if ( *(_QWORD *)(v39 + 32) < v52 )
    {
      v53 = (signed __int64 *)(v39 + 464);
      if ( v52 >= *(_QWORD *)(v39 + 464) )
        v52 = *(_QWORD *)(v39 + 464);
      v54 = (signed __int64 *)(v39 + 40);
      if ( v52 > *(_QWORD *)(v39 + 40) )
      {
        if ( (v51 & 0x200) != 0 )
          v39 = *(_QWORD *)v89;
        v55 = *(_DWORD *)(v39 + 200);
        if ( (v55 & 0x20000) != 0 )
        {
          v56 = *v53;
          if ( v56 < v52 )
          {
            v57 = (*(_DWORD *)(v39 + 200) & 0x200) == 0;
LABEL_228:
            if ( !v57 )
              v39 = *(_QWORD *)v89;
            goto LABEL_230;
          }
          if ( *v54 > v52 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v39 + 288) + 16LL) || v52 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v55 & 0x200) != 0 )
              {
                v57 = v56 == v52;
                goto LABEL_228;
              }
LABEL_230:
              *(_QWORD *)(v39 + 464) = v52;
            }
            else
            {
              v58 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v58 < v56 )
              {
                if ( (v55 & 0x200) != 0 )
                  v39 = *(_QWORD *)v89;
                *(_QWORD *)(v39 + 464) = v58;
              }
            }
          }
        }
        *(_QWORD *)(v39 + 40) = v52;
      }
    }
  }
  *(_QWORD *)(v39 + 32) = *(_QWORD *)(v39 + 24);
  v77[0] = 1;
  LOBYTE(v50) = 1;
  NtfsWriteFileSizes((_DWORD)a1, v39, 0, v50, 1, *(_QWORD *)v77);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v83 )
    NtfsSetCcFileSizes(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 280LL), *(_QWORD *)(a2 + 288), *(_QWORD *)(a2 + 288) + 24LL);
  NtfsSetCcFileSizes(*(_QWORD *)(v39 + 280), v39, v39 + 24);
  v60 = *(LARGE_INTEGER *)(v39 + 40);
  if ( v60.QuadPart != *(_QWORD *)(v39 + 32) )
  {
    FileOffset = *(LARGE_INTEGER *)(v39 + 40);
    v61.QuadPart = *(_QWORD *)(v39 + 32) - 1LL;
    v91 = v61;
    StartOffset = v60;
    while ( v60.QuadPart <= v61.QuadPart )
    {
      EndOffset.QuadPart = v60.QuadPart + 4095;
      if ( v60.QuadPart + 4095 > v61.QuadPart )
        EndOffset = v61;
      CcZeroData(*(PFILE_OBJECT *)(v39 + 280), &StartOffset, &EndOffset, 1u);
      v60.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v62 = v61.QuadPart + 1;
    v91.QuadPart = v62;
    FsRtlAcquireHeaderMutex(v39 + 120, v39 + 160);
    if ( (*(_DWORD *)(v39 + 200) & 0x200) != 0 )
    {
      v39 = *(_QWORD *)v89;
      LODWORD(v62) = v91.LowPart;
    }
    v63 = *(_DWORD *)(v39 + 200);
    if ( (v63 & 0x20000) != 0 )
    {
      v64 = (_QWORD *)(v39 + 464);
      v65 = *(_QWORD *)(v39 + 464);
      v66 = *(_QWORD *)(v39 + 32);
      if ( v65 < v66 )
      {
        v67 = (*(_DWORD *)(v39 + 200) & 0x200) == 0;
LABEL_259:
        if ( !v67 )
        {
          v39 = *(_QWORD *)v89;
          LODWORD(v62) = v91.LowPart;
        }
        goto LABEL_261;
      }
      if ( *(_QWORD *)(v39 + 40) > v66 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v39 + 288) + 16LL) )
        {
          if ( v66 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v63 & 0x200) != 0 && v65 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v39 = *(_QWORD *)v89;
              LODWORD(v62) = v91.LowPart;
            }
            v68 = *(_QWORD *)(v39 + 32);
LABEL_256:
            *(_QWORD *)(v39 + 464) = v68;
          }
          else if ( (__int64)((v66 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v65 )
          {
            if ( (v63 & 0x200) != 0 )
            {
              v39 = *(_QWORD *)v89;
              LODWORD(v62) = v91.LowPart;
            }
            v68 = (*(_QWORD *)(v39 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_256;
          }
        }
        else
        {
          if ( (v63 & 0x200) != 0 )
          {
            v67 = v65 == v66;
            goto LABEL_259;
          }
LABEL_261:
          *v64 = *(_QWORD *)(v39 + 32);
        }
      }
    }
    *(_QWORD *)(v39 + 40) = *(_QWORD *)(v39 + 32);
    FsRtlReleaseHeaderMutex(v39 + 120, v39 + 160);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v39 + 288) + 16LL),
      &FileOffset,
      v62 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && IoStatus.Status != -1073741807
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x330860u);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        Status,
        *(_QWORD *)(*(_QWORD *)v89 + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)v89 + 184LL),
        3344480LL);
    }
    v78[0] = 1;
    LOBYTE(v69) = 1;
    NtfsWriteFileSizes((_DWORD)a1, v39, 0, v69, 1, *(_QWORD *)v78);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v84 + 320LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v59 = *(_QWORD *)(*(_QWORD *)v84 + 320LL);
    if ( v59 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v59 + 36));
      v59 = *(_QWORD *)(*(_QWORD *)v84 + 320LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(*(_QWORD *)v84 + 320LL));
    }
    *(_QWORD *)(*(_QWORD *)v84 + 320LL) = a2;
  }
  if ( v85 )
  {
    if ( a1 && a1[6] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v59 = j;
        v72 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v72 || v72 == *(_QWORD *)v84 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v84;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v59, *(__int64 *)v84);
      if ( a1 )
      {
        v73 = a1 + 10;
        v74 = *(_QWORD *)v84;
        v59 = 2LL;
        do
        {
          if ( *v73 == v74 )
            *v73 = 0LL;
          ++v73;
          --v59;
        }
        while ( v59 );
      }
    }
  }
  if ( v81 )
    NtfsCleanupAttributeContext(v59, v105);
  if ( Bcb )
    CcUnpinData(Bcb);
}
