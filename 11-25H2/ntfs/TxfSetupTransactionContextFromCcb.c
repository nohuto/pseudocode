/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x14016DBE0
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x140036270 (NtfsDetermineTransactionType.c)
 *     TxfFsctlGetTransactedVersion @ 0x140107BDC (TxfFsctlGetTransactedVersion.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016F940 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D56E0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031588 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     TxfReadOnlyFileObjectCheckTransInactive @ 0x14003998C (TxfReadOnlyFileObjectCheckTransInactive.c)
 *     McTemplateU0ppwwpippppz_EtwWriteTransfer @ 0x140054C8C (McTemplateU0ppwwpippppz_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwddd_EtwWriteTransfer @ 0x140054E20 (McTemplateU0ppwwpipwddd_EtwWriteTransfer.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x140170044 (TxfCreateTxfFoForDefaultReader.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1401901BC (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfSavepointProcessing @ 0x14025AEF4 (TxfSavepointProcessing.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  char v5; // r10
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r14
  int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 i; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned int v27; // r12d
  __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r14
  __int64 v33; // rax
  unsigned __int16 v34; // r11
  unsigned int v35; // r8d
  __int64 v36; // rdx
  int v37; // r9d
  __int64 v38; // r12
  __int64 v39; // rax
  unsigned __int16 v40; // r9
  __int64 v41; // rsi
  __int64 v42; // rax
  unsigned __int16 v43; // r11
  __int64 v44; // [rsp+20h] [rbp-A8h]
  unsigned int v45; // [rsp+58h] [rbp-70h]
  unsigned int v46; // [rsp+60h] [rbp-68h]
  __int64 v47; // [rsp+D8h] [rbp+10h] BYREF
  char v48; // [rsp+E8h] [rbp+20h]

  v48 = a4;
  v5 = a4;
  v47 = 0LL;
  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  a5 = v10;
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    return 0LL;
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 528) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v20 = *(_QWORD *)(v9 + 80);
    v21 = *(_QWORD *)(v20 + 8);
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_111;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v20 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 528) + 64LL) + 136LL));
    v5 = v48;
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( v12 >= 0 && ((v13 = *(_QWORD *)(v9 + 80)) == 0 || !*(_QWORD *)(v13 + 56))
    || *(_DWORD *)(v10 + 256) == 160 && v12 < 0 )
  {
    if ( a3 && v12 >= 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(v10 + 192);
        v33 = *(_QWORD *)(v32 + 248);
        v34 = *(_WORD *)(v33 + 6);
        if ( v34 > 0x40u || (v34 & 1) != 0 )
          v34 = 0;
        v46 = *(unsigned __int16 *)(v9 + 16) >> 1;
        McTemplateU0ppwwpipdwd_EtwWriteTransfer(
          v46,
          &txftrans_c1119,
          KeGetCurrentThread(),
          v32,
          *(unsigned __int16 *)(v32 + 7872) >> 1,
          *(_QWORD *)(v32 + 7880),
          v34 >> 1,
          v33 + 32,
          *(_QWORD *)(v10 + 184),
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          v10,
          *(_DWORD *)(v10 + 256),
          v46,
          *(_QWORD *)(v9 + 24),
          *(_DWORD *)(v9 + 4));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v35 = 3212400;
      goto LABEL_87;
    }
    v14 = *(_QWORD *)(v10 + 528);
    if ( !v14 )
      return 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
    v16 = *(_QWORD *)(v10 + 528);
    v17 = *(_QWORD **)(v16 + 112);
    if ( v17 && *(_QWORD *)(a2 + 40) == *v17 + 16LL || *(_QWORD *)(a2 + 32) && *(_DWORD *)(v16 + 4) == 160 )
    {
      for ( i = *(_QWORD *)(v16 + 56); i; i = *(_QWORD *)(i + 32) )
      {
        if ( !*(_WORD *)(i + 304) )
        {
          if ( ((*(_DWORD *)(i + 8) & 0x8000) != 0 || *(_DWORD *)(v16 + 4) == 160) && (*(_DWORD *)(i + 8) & 1) == 0 )
            goto LABEL_17;
          goto LABEL_31;
        }
      }
    }
    else
    {
LABEL_31:
      i = 0LL;
    }
    if ( *(_QWORD *)(a2 + 32) && *(_DWORD *)(v16 + 4) == 160 )
    {
LABEL_17:
      if ( v9 && !*(_QWORD *)(v9 + 80) )
        *(_QWORD *)(v9 + 80) = TxfCreateTxfFoForDefaultReader();
      if ( i )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 4));
        if ( v9 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
          v19 = *(_QWORD *)(v9 + 80);
          if ( !*(_QWORD *)(v19 + 8) )
            *(_QWORD *)(v19 + 8) = i;
          ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
        }
      }
    }
LABEL_111:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 528) + 64LL) + 136LL));
    return 0LL;
  }
  v22 = *(_QWORD *)(v9 + 80);
  if ( !v22 || (v23 = *(_QWORD *)(v22 + 56)) == 0 || (v24 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 320LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v41 = *(_QWORD *)(v10 + 192);
      v42 = *(_QWORD *)(v41 + 248);
      v43 = *(_WORD *)(v42 + 6);
      if ( v43 > 0x40u || (v43 & 1) != 0 )
        v43 = 0;
      McTemplateU0ppwwpippppz_EtwWriteTransfer(
        *(_QWORD *)(v22 + 56),
        *(_QWORD *)(v9 + 24),
        KeGetCurrentThread(),
        v41,
        *(unsigned __int16 *)(v41 + 7872) >> 1,
        *(_QWORD *)(v41 + 7880),
        v43 >> 1,
        v42 + 32,
        *(_QWORD *)(v10 + 184),
        *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        v10,
        v22,
        *(_QWORD *)(v22 + 56),
        *(_QWORD *)(*(_QWORD *)(v10 + 184) + 320LL),
        *(_QWORD *)(v9 + 24));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v35 = 3212485;
    goto LABEL_87;
  }
  v25 = 20LL;
  if ( !v5 )
    v25 = 16LL;
  v27 = TxfTransMgrSearchAddTrans(v24, 0LL, v23, v25, a1, &v47);
  if ( v27 && !a1 )
  {
    if ( !v47 )
      return v27;
    goto LABEL_101;
  }
  v28 = v47;
  if ( v47 && *(_QWORD *)(v47 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    LOBYTE(v28) = 1;
    TxfDereferenceTransaction(&v47, v28);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 0x310502u);
    return 3222863968LL;
  }
  if ( v27 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, v47, 0, 1);
    ExRaiseStatus(-1073741608);
  }
  if ( v27 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v47 + 24) + 80LL), 1u);
    if ( !v48 || (*(_DWORD *)(v47 + 436) & 1) == 0 )
    {
      LOBYTE(v37) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 1024, v47, v37, 1);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v47 + 24) + 80LL));
    v28 = v47;
  }
  if ( v48 )
  {
    v29 = v27 == 0;
    if ( (v27 & 0x80000000) != 0 )
      goto LABEL_57;
    if ( (*(_DWORD *)(v28 + 16) & 2) != 0 )
    {
      LOBYTE(v28) = 1;
      TxfDereferenceTransaction(&v47, v28);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x31055Du);
      goto LABEL_71;
    }
  }
  v29 = v27 == 0;
  if ( (v27 & 0x80000000) == 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v28 + 240) )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive(v28) && !v48 )
      {
        LOBYTE(v36) = 1;
        TxfDereferenceTransaction(&v47, v36);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310571u);
          v27 = -1072103421;
LABEL_72:
          if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 || v27 == -1072037844 )
          {
            if ( v27 != -1072103419 && v27 + 1072103422 > 1 && v27 != -1072103327 )
              return v27;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310586u);
            v27 = -1072103421;
          }
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
          return v27;
        }
LABEL_71:
        v27 = -1072103421;
        goto LABEL_72;
      }
      v28 = v47;
    }
    v29 = v27 == 0;
  }
LABEL_57:
  if ( !v29 )
    goto LABEL_72;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 328LL) + 24LL) != v28 )
  {
    LOBYTE(v28) = 1;
    TxfDereferenceTransaction(&v47, v28);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v38 = *(_QWORD *)(v10 + 192);
      v39 = *(_QWORD *)(v38 + 248);
      v40 = *(_WORD *)(v39 + 6);
      if ( v40 > 0x40u || (v40 & 1) != 0 )
        v40 = 0;
      v45 = *(unsigned __int16 *)(v9 + 16) >> 1;
      LODWORD(v44) = *(unsigned __int16 *)(v38 + 7872) >> 1;
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        v45,
        *(unsigned __int8 *)(a2 + 75),
        KeGetCurrentThread(),
        v38,
        v44,
        *(_QWORD *)(v38 + 7880),
        v40 >> 1,
        v39 + 32,
        *(_QWORD *)(v10 + 184),
        *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        v10,
        v45,
        *(_QWORD *)(v9 + 24),
        *(unsigned __int16 *)(v9 + 104),
        *(unsigned __int8 *)(a2 + 75),
        *(unsigned __int8 *)(a2 + 76));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v35 = 3212752;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v35);
    return 3221225506LL;
  }
  v30 = *(_QWORD *)(v9 + 80);
  v31 = *(_QWORD *)(v30 + 8);
  if ( !*(_WORD *)(v31 + 304) || (*(_DWORD *)(v31 + 8) & 0x2000) == 0 || !*(_DWORD *)(v30 + 36) )
  {
    if ( a1 )
      *(_QWORD *)(a1 + 392) = v28;
    v27 = TxfSavepointProcessing(
            a1,
            v28,
            *(_QWORD *)(v10 + 184),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    if ( a1 )
      *(_QWORD *)(a1 + 392) = 0LL;
    if ( v27 )
    {
LABEL_101:
      LOBYTE(v26) = 1;
      TxfDereferenceTransaction(&v47, v26);
      return v27;
    }
    *(_QWORD *)(a1 + 392) = v47;
    return v27;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x3105DDu);
  LOBYTE(v28) = 1;
  TxfDereferenceTransaction(&v47, v28);
  return 3222863907LL;
}
