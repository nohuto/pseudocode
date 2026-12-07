/*
 * XREFs of TxfInitializeTopsStream
 * Callers:
 *     TxfStartRm
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0spjs_EtwWriteTransfer
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAllocation
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsClearPerFileQuota
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtOfsCreateAttributeEx
 *     TxfDeleteTxfRmcb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfInitializeTopsStream(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned int v9; // edi
  __int64 *v10; // rax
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
  unsigned int v27; // edi
  __int64 v28; // r9
  _WORD *v29; // rcx
  char *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  __int16 **v34; // rdi
  _QWORD *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // edi
  __int16 *v43; // rsi
  __int64 v44; // r9
  __int64 v45; // rdi
  __int64 v46; // rax
  __int64 v47; // r13
  SIZE_T v48; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v50; // rax
  void *v51; // rdx
  unsigned __int64 v52; // r8
  PVOID v53; // rax
  int v54; // edx
  signed __int64 v55; // rcx
  signed __int64 *v56; // rdi
  signed __int64 *v57; // r8
  int v58; // edx
  signed __int64 v59; // rdi
  bool v60; // zf
  signed __int64 v61; // r8
  __int64 v62; // rcx
  LARGE_INTEGER v63; // rax
  LARGE_INTEGER v64; // rdi
  LONGLONG v65; // rdi
  int v66; // edx
  _QWORD *v67; // r9
  signed __int64 v68; // r8
  signed __int64 v69; // rcx
  bool v70; // zf
  unsigned __int64 v71; // rax
  NTSTATUS Status; // edx
  unsigned int j; // eax
  __int64 v74; // rdx
  _QWORD *v75; // rbx
  __int64 v76; // rax
  const char *v77; // rcx
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-258h]
  int Timeouta; // [rsp+88h] [rbp-258h]
  char v80[8]; // [rsp+90h] [rbp-250h]
  char v81[8]; // [rsp+A0h] [rbp-240h]
  char v82[8]; // [rsp+A0h] [rbp-240h]
  char v83; // [rsp+D8h] [rbp-208h]
  char v84; // [rsp+D9h] [rbp-207h]
  char v85; // [rsp+DAh] [rbp-206h]
  int v86[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v87; // [rsp+E8h] [rbp-1F8h]
  void *v88; // [rsp+F0h] [rbp-1F0h] BYREF
  unsigned int v89; // [rsp+F8h] [rbp-1E8h]
  char v90; // [rsp+FCh] [rbp-1E4h]
  int v91[2]; // [rsp+100h] [rbp-1E0h]
  PVOID Bcb; // [rsp+108h] [rbp-1D8h] BYREF
  LARGE_INTEGER v93; // [rsp+110h] [rbp-1D0h]
  int v94; // [rsp+118h] [rbp-1C8h]
  unsigned int v95; // [rsp+11Ch] [rbp-1C4h]
  int v96; // [rsp+120h] [rbp-1C0h] BYREF
  __int64 v97; // [rsp+128h] [rbp-1B8h]
  SIZE_T v98; // [rsp+130h] [rbp-1B0h]
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-1A8h] BYREF
  LARGE_INTEGER StartOffset; // [rsp+140h] [rbp-1A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+148h] [rbp-198h] BYREF
  UNICODE_STRING v102; // [rsp+150h] [rbp-190h] BYREF
  unsigned __int64 v103; // [rsp+160h] [rbp-180h]
  __int64 v104; // [rsp+168h] [rbp-178h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+170h] [rbp-170h] BYREF
  __int64 v106[12]; // [rsp+188h] [rbp-158h] BYREF
  _DWORD *v107; // [rsp+1E8h] [rbp-F8h]
  __int128 v108; // [rsp+1F0h] [rbp-F0h]
  int v109[4]; // [rsp+200h] [rbp-E0h] BYREF
  PVOID v110; // [rsp+210h] [rbp-D0h]
  _DWORD *v111; // [rsp+218h] [rbp-C8h]
  PVOID v112; // [rsp+220h] [rbp-C0h]
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v114[14]; // [rsp+238h] [rbp-A8h] BYREF

  v90 = a3;
  v104 = a1;
  v6 = a2 + 280;
  *(_QWORD *)v86 = 0LL;
  *(_QWORD *)&v102.Length = 393220LL;
  v102.Buffer = L"$T";
  Bcb = 0LL;
  v84 = 0;
  v87 = 0;
  *(_OWORD *)v109 = 0LL;
  v96 = 0;
  v88 = 0LL;
  FileOffset.QuadPart = 0LL;
  v93.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v106, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6248) )
  {
    v8 = *(_QWORD *)(v7 + 6240);
    v97 = v8;
    if ( !v8 )
    {
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
    v97 = v8;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v89 = TxfFlushAndInvalidateExistingStructures(a1, v8, (__int64)&NtfsTopsName, 0LL, v86);
  if ( v89 )
  {
    v9 = v89;
    if ( NtfsStatusDebugFlags
      && (((v89 - 294) & 0xFFFFFFFA) != 0 || v89 == 295)
      && v89 < 0xFFFFFFED
      && v89 != -1073741608
      && v89 != -1073741802
      && v89 != -1073741807
      && v89 + 2147483643 > 1
      && v89 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v89, 0x33048Au);
    }
    NtfsRaiseStatusInternal(a1, v9, 0LL, *(_QWORD *)(v97 + 184), 3343498LL);
  }
  if ( *(_QWORD *)v86 )
  {
    NtfsReleaseFcbEx(a1, *(__int64 *)v86, 0);
    *(_QWORD *)v86 = 0LL;
  }
  v10 = NtfsInitializeFileInDirectory(a1, v8, 0LL, (const UNICODE_STRING *)&NtfsTopsName, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v86 = v10;
  if ( v10 )
  {
    v85 = 0;
    v91[0] = 2;
    v94 = 2;
  }
  else
  {
    v85 = 1;
    if ( (*(_DWORD *)(a1 + 428) & 0x2000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c1215, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3304C7u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v97 + 184), 3343559LL);
    }
    if ( !a3 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c1234, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3304DAu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v97 + 184), 3343578LL);
    }
    v10 = NtfsInitializeFileInDirectory(a1, v8, 0LL, (const UNICODE_STRING *)&NtfsTopsName, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v86 = v10;
    v91[0] = 0;
    v94 = 0;
  }
  if ( v10[14] )
  {
    v87 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb(a1, *(__int64 *)v86, 1);
    v87 = 1;
    if ( a1 )
    {
      v95 = 0;
      for ( i = 0; ; ++i )
      {
        v95 = i;
        if ( i >= 2 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)v86 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
        }
      }
    }
  }
  v14 = *(unsigned int *)(*(_QWORD *)v86 + 176LL);
  if ( (v14 & 0x4800) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      v77 = "encrypted";
      if ( (v14 & 0x4000) == 0 )
      {
        v77 = "compressed";
      }
      McTemplateU0spjs_EtwWriteTransfer((__int64)v77, v14, v12, a2, a2 + 672, v77);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330514u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(_QWORD *)(v97 + 184), 3343636LL);
  }
  *(_DWORD *)(*(_QWORD *)v86 + 4LL) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v86 + 120LL) )
  {
    NtfsClearPerFileQuota((_LIST_ENTRY *)a1, *(__int64 *)v86, 0LL);
  }
  if ( v85 )
  {
    goto LABEL_100;
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(__int64 *)v86,
          (_DWORD *)(*(_QWORD *)v86 + 8LL),
          0LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v106) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v15, &txftxfdir_c1390, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330576u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3343734LL);
  }
  if ( *(_DWORD *)v106[0] != 16 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v15, &txftxfdir_c1377, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330569u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3343721LL);
  }
  if ( (*(_BYTE *)(v106[1] + 22) & 0xA) != 0
    || (v106[5]
      ? (*(_DWORD *)v81 = 0,
         v16 = NtfsLookupExternalAttribute(
                 (_LIST_ENTRY *)a1,
                 *(__int64 *)v86,
                 0x30u,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 *(size_t *)v81,
                 (__int64)v106))
      : (v16 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, *(__int64 *)v86, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v106)),
        !v16) )
  {
LABEL_84:
    v84 = 1;
    goto LABEL_85;
  }
  while ( 1 )
  {
    if ( v106[5] )
    {
      *(_DWORD *)v82 = 0;
      v17 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              *(__int64 *)v86,
              0,
              0LL,
              0LL,
              0,
              0LL,
              *(size_t *)v82,
              (__int64)v106);
    }
    else
    {
      v17 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, *(__int64 *)v86, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v106);
    }
    if ( !v17 )
    {
      break;
    }
    v108 = 0LL;
    v18 = v106[0];
    v19 = *(unsigned __int8 *)(v106[0] + 9);
    v15 = *(unsigned __int8 *)(v106[0] + 9);
    LOWORD(v15) = 2 * v15;
    LOWORD(v108) = v15;
    WORD1(v108) = v15;
    v20 = (const void *)(v106[0] + *(unsigned __int16 *)(v106[0] + 10));
    *((_QWORD *)&v108 + 1) = v20;
    v21 = *(_DWORD *)v106[0];
    LODWORD(v98) = v21;
    if ( v21 == 256 && (_WORD)v15 == 18 )
    {
      if ( memcmp(v20, L"$TXF_DATA", 0x12uLL) )
      {
        v21 = v98;
        goto LABEL_73;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 1455, "Status", -1072103418);
      }
    }
    else
    {
LABEL_73:
      if ( v21 != 128
        || (_BYTE)v19 && (v19 != v102.Length >> 1 || memcmp(v20, v102.Buffer, v102.Length))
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
  NtfsCleanupAttributeContext(v15, v106);
  if ( v84 )
  {
    v23 = *(_QWORD *)v86;
    *(_DWORD *)(*(_QWORD *)v86 + 4LL) &= ~0x20000u;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v23, &txftxfdir_c1534, "TxfInitializeTopsStream", a2, a2 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330606u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3343878LL);
  }
LABEL_100:
  memset(v106, 0, 0x58uLL);
  LOWORD(v109[0]) = 0;
  v24 = v6 + 8;
  Attribute = NtOfsCreateAttributeEx(
                a1,
                *(__int64 *)v86,
                (UNICODE_STRING *)v109,
                0x80u,
                v91[0],
                1,
                (__int16 **)(v6 + 8));
  v89 = Attribute;
  if ( Attribute )
  {
    if ( !v85 && Attribute == -1073741772 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v26, &txftxfdir_c1589, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33063Du);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3343933LL);
    }
    v27 = v89;
    if ( NtfsStatusDebugFlags
      && (((v89 - 294) & 0xFFFFFFFA) != 0 || v89 == 295)
      && v89 < 0xFFFFFFED
      && v89 != -1073741608
      && v89 != -1073741802
      && v89 != -1073741807
      && v89 + 2147483643 > 1
      && v89 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v89, 0x330642u);
    }
    NtfsRaiseStatusInternal(a1, v27, 0LL, *(__int64 *)v86, 3343938LL);
  }
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(*(_QWORD *)v24 + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8LL),
          *(unsigned int *)(*(_QWORD *)v24 + 256LL),
          (PCUNICODE_STRING)(*(_QWORD *)v24 + 264LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v106)
    && (*(_DWORD *)(*(_QWORD *)v24 + 512LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA90033064CLL,
      v28,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)v24 + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90033064CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33064Cu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)v24 + 184LL),
      3343948LL);
  }
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, *(__int64 *)v86, &v88, &v96, &Bcb, (LARGE_INTEGER)v106);
  if ( v85 )
  {
    memset(v114, 0, 0x64uLL);
    v35 = v114;
    v88 = v114;
    if ( v106[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v35 = v88;
      }
    }
    else
    {
      v106[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v35, 0, 0x64uLL);
    *(_WORD *)v88 = 10;
    *((_WORD *)v88 + 1) = 100;
    *((_DWORD *)v88 + 20) = -1;
    *((_DWORD *)v88 + 21) = -1;
    *((_DWORD *)v88 + 22) = -1;
    *((_WORD *)v88 + 48) = -1;
    *((_WORD *)v88 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL),
        v36,
        v37,
        (int)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL),
        v38,
        v39,
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
    }
    *((_DWORD *)v88 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v88 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *((unsigned __int16 *)v88 + 1);
    NtfsChangeAttributeValue(a1, *(__int64 *)v86, 0, v88, (SIZE_T)Timeout, 1, 1, 0, 0, v106);
    v34 = (__int16 **)(a2 + 280);
    ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 288) + 200LL), 544);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), v106[0]);
  }
  else
  {
    v29 = v88;
    v30 = (char *)v88 + 8;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)((char *)v88 + 8);
    if ( v90 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v30, 0x10uLL) != 16 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v31, &txftxfdir_c1691, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3306A3u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3344035LL);
      }
    }
    else
    {
      if ( v96 != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v29, &txftxfdir_c1666, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33068Au);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3344010LL);
      }
      if ( *v29 != 10 || v29[1] != 100 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v29, &txftxfdir_c1651, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33067Bu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3343995LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v32 = v88;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v88 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v32[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v88 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v88 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v88 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v33 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v88 + 1) != (_DWORD)v33 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v33, &txftxfdir_c1764, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3306ECu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3344108LL);
    }
    v34 = (__int16 **)(a2 + 280);
  }
  v83 = 0;
  NtfsCleanupAttributeContext(v33, v106);
  memset(v106, 0, 0x58uLL);
  v40 = NtOfsCreateAttributeEx(a1, *(__int64 *)v86, &v102, 0x80u, v94, 1, v34);
  v89 = v40;
  if ( v40 )
  {
    if ( !v85 && v40 == -1073741772 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v41, &txftxfdir_c1905, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330779u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, 0LL, *(__int64 *)v86, 3344249LL);
    }
    v42 = v89;
    if ( NtfsStatusDebugFlags
      && (((v89 - 294) & 0xFFFFFFFA) != 0 || v89 == 295)
      && v89 < 0xFFFFFFED
      && v89 != -1073741608
      && v89 != -1073741802
      && v89 != -1073741807
      && v89 + 2147483643 > 1
      && v89 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v89, 0x33077Eu);
    }
    NtfsRaiseStatusInternal(a1, v42, 0LL, *(__int64 *)v86, 3344254LL);
  }
  v43 = *v34;
  *(_QWORD *)v91 = v43;
  if ( (*((_DWORD *)v43 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v43, 0LL);
  }
  if ( (*((_DWORD *)v43 + 50) & 8) != 0 )
  {
    v83 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *((_QWORD *)v43 + 23),
            (_DWORD *)(*((_QWORD *)v43 + 23) + 8LL),
            *((unsigned int *)v43 + 64),
            (PCUNICODE_STRING)(v43 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v106)
      && (*((_DWORD *)v43 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA90033079BLL,
        v44,
        (_DWORD *)(*((_QWORD *)v43 + 23) + 8LL),
        *((_QWORD *)v43 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33079Bu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v43 + 23) + 8LL),
        *((_QWORD *)v43 + 23),
        3344283LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v86, v106[0], 1, v106);
  }
  NtfsPreloadAllocationInternal(a1, (__int64)v43, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v45 = *((_QWORD *)v43 + 3);
  if ( v45 < 0x100000 )
  {
    v46 = *(_QWORD *)(a2 + 16);
    *(_DWORD *)v80 = 0;
    NtfsAddAllocation(
      a1,
      0LL,
      (__int64)v43,
      (v45 + *(unsigned int *)(v46 + 480)) >> *(_BYTE *)(v46 + 488),
      ((*(unsigned int *)(v46 + 480) + 0x100000LL) >> *(_BYTE *)(v46 + 488))
    - ((v45 + *(unsigned int *)(v46 + 480)) >> *(_BYTE *)(v46 + 488)),
      *(_QWORD *)v80,
      0LL);
  }
  v47 = ((*((_QWORD *)v43 + 3) + 4095LL) / 4096) & 0xFFFFFFF8LL;
  v94 = v47;
  v48 = (unsigned __int64)(unsigned int)v47 >> 3;
  v98 = v48;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 'bTxT');
  v110 = PoolWithTag;
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v48);
  v50 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 'bTxT');
  v51 = v50;
  v111 = v50;
  *(_QWORD *)(a2 + 328) = v50;
  v107 = v50;
  v52 = (unsigned __int64)(unsigned int)v47 >> 5;
  v103 = v52;
  if ( v52 )
  {
    if ( ((unsigned __int8)v50 & 4) != 0 )
    {
      *v50 = -1;
      v103 = --v52;
      if ( v52 )
      {
        v51 = v50 + 1;
        v107 = v50 + 1;
        goto LABEL_207;
      }
    }
    else
    {
LABEL_207:
      memset(v51, 0xFFu, 8 * (v52 >> 1));
      v48 = v98;
      if ( (v52 & 1) != 0 )
      {
        *((_DWORD *)v51 + v52 - 1) = -1;
      }
    }
  }
  v53 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 'bTxT');
  v112 = v53;
  *(_QWORD *)(a2 + 344) = v53;
  memset(v53, 0, v48);
  *(_DWORD *)(a2 + 304) = v47;
  *(_DWORD *)(a2 + 320) = v47;
  *(_DWORD *)(a2 + 336) = v47;
  *(_DWORD *)(a2 + 300) = v47;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream(a1, (__int64)v43, 0, 8, 0LL, 0LL);
  CcSetAdditionalCacheAttributes(*((PFILE_OBJECT *)v43 + 35), 0, 1u);
  v54 = *((_DWORD *)v43 + 50);
  if ( (v54 & 0x20000) != 0 )
  {
    v55 = *((_QWORD *)v43 + 3);
    if ( *((_QWORD *)v43 + 4) < v55 )
    {
      v56 = (signed __int64 *)(v43 + 232);
      if ( v55 >= *((_QWORD *)v43 + 58) )
      {
        v55 = *((_QWORD *)v43 + 58);
      }
      v57 = (signed __int64 *)(v43 + 20);
      if ( v55 > *((_QWORD *)v43 + 5) )
      {
        if ( (v54 & 0x200) != 0 )
        {
          v43 = *(__int16 **)v91;
        }
        v58 = *((_DWORD *)v43 + 50);
        if ( (v58 & 0x20000) != 0 )
        {
          v59 = *v56;
          if ( v59 < v55 )
          {
            v60 = (*((_DWORD *)v43 + 50) & 0x200) == 0;
LABEL_228:
            if ( !v60 )
            {
              v43 = *(__int16 **)v91;
            }
            goto LABEL_230;
          }
          if ( *v57 > v55 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v43 + 36) + 16LL) || v55 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v58 & 0x200) != 0 )
              {
                v60 = v59 == v55;
                goto LABEL_228;
              }
LABEL_230:
              *((_QWORD *)v43 + 58) = v55;
            }
            else
            {
              v61 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v61 < v59 )
              {
                if ( (v58 & 0x200) != 0 )
                {
                  v43 = *(__int16 **)v91;
                }
                *((_QWORD *)v43 + 58) = v61;
              }
            }
          }
        }
        *((_QWORD *)v43 + 5) = v55;
      }
    }
  }
  *((_QWORD *)v43 + 4) = *((_QWORD *)v43 + 3);
  NtfsWriteFileSizes(a1, (__int64)v43, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v85 )
  {
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 280LL),
      *(_QWORD *)(a2 + 288),
      (_CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  }
  NtfsSetCcFileSizes(*((_FILE_OBJECT **)v43 + 35), (__int64)v43, (_CC_FILE_SIZES *)v43 + 1);
  v63 = *(LARGE_INTEGER *)(v43 + 20);
  if ( v63.QuadPart != *((_QWORD *)v43 + 4) )
  {
    FileOffset = *(LARGE_INTEGER *)(v43 + 20);
    v64.QuadPart = *((_QWORD *)v43 + 4) - 1LL;
    v93 = v64;
    StartOffset = v63;
    while ( v63.QuadPart <= v64.QuadPart )
    {
      EndOffset.QuadPart = v63.QuadPart + 4095;
      if ( v63.QuadPart + 4095 > v64.QuadPart )
      {
        EndOffset = v64;
      }
      CcZeroData(*((PFILE_OBJECT *)v43 + 35), &StartOffset, &EndOffset, 1u);
      v63.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v65 = v64.QuadPart + 1;
    v93.QuadPart = v65;
    FsRtlAcquireHeaderMutex((__int64)(v43 + 60), (__int64)(v43 + 80));
    if ( (*((_DWORD *)v43 + 50) & 0x200) != 0 )
    {
      v43 = *(__int16 **)v91;
      LODWORD(v65) = v93.LowPart;
    }
    v66 = *((_DWORD *)v43 + 50);
    if ( (v66 & 0x20000) != 0 )
    {
      v67 = v43 + 232;
      v68 = *((_QWORD *)v43 + 58);
      v69 = *((_QWORD *)v43 + 4);
      if ( v68 < v69 )
      {
        v70 = (*((_DWORD *)v43 + 50) & 0x200) == 0;
LABEL_259:
        if ( !v70 )
        {
          v43 = *(__int16 **)v91;
          LODWORD(v65) = v93.LowPart;
        }
        goto LABEL_261;
      }
      if ( *((_QWORD *)v43 + 5) > v69 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v43 + 36) + 16LL) )
        {
          if ( v69 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v66 & 0x200) != 0 && v68 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v43 = *(__int16 **)v91;
              LODWORD(v65) = v93.LowPart;
            }
            v71 = *((_QWORD *)v43 + 4);
LABEL_256:
            *((_QWORD *)v43 + 58) = v71;
          }
          else if ( (__int64)((v69 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v68 )
          {
            if ( (v66 & 0x200) != 0 )
            {
              v43 = *(__int16 **)v91;
              LODWORD(v65) = v93.LowPart;
            }
            v71 = (*((_QWORD *)v43 + 4) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_256;
          }
        }
        else
        {
          if ( (v66 & 0x200) != 0 )
          {
            v70 = v68 == v69;
            goto LABEL_259;
          }
LABEL_261:
          *v67 = *((_QWORD *)v43 + 4);
        }
      }
    }
    *((_QWORD *)v43 + 5) = *((_QWORD *)v43 + 4);
    FsRtlReleaseHeaderMutex((__int64)(v43 + 60), (__int64)(v43 + 80));
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*((_QWORD *)v43 + 36) + 16LL),
      &FileOffset,
      v65 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != STATUS_CANT_WAIT
        && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
        && IoStatus.Status != STATUS_END_OF_FILE
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0x330860u);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal(
        a1,
        Status,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v91 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v91 + 184LL),
        3344480LL);
    }
    NtfsWriteFileSizes(a1, (__int64)v43, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v86 + 320LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v62 = *(_QWORD *)(*(_QWORD *)v86 + 320LL);
    if ( v62 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v62 + 36));
      v62 = *(_QWORD *)(*(_QWORD *)v86 + 320LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 64), 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v86 + 320LL));
      }
    }
    *(_QWORD *)(*(_QWORD *)v86 + 320LL) = a2;
  }
  if ( v87 )
  {
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      for ( j = 0; j < 2; ++j )
      {
        v62 = j;
        v74 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v74 || v74 == *(_QWORD *)v86 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v86;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v62, *(__int64 *)v86);
      if ( a1 )
      {
        v75 = (_QWORD *)(a1 + 40);
        v76 = *(_QWORD *)v86;
        v62 = 2LL;
        do
        {
          if ( *v75 == v76 )
          {
            *v75 = 0LL;
          }
          ++v75;
          --v62;
        }
        while ( v62 );
      }
    }
  }
  if ( v83 )
  {
    NtfsCleanupAttributeContext(v62, v106);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
