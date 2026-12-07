/*
 * XREFs of TxfSetupTransactionContextFromCcb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsDeleteReparsePoint
 *     NtfsDetermineTransactionType
 *     NtfsGetReparsePoint
 *     NtfsQueryDirectory
 *     NtfsQueryInformationForCreate
 *     NtfsQueryViewIndex
 *     NtfsSetReparsePointInternal
 *     NtfsZeroRangeInStream
 *     TxfFsctlGetTransactedVersion
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpippppz_EtwWriteTransfer
 *     McTemplateU0ppwwpipwddd_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfFoForDefaultReader
 *     TxfDereferenceTransaction
 *     TxfPostTransactionRelatedWorkItem
 *     TxfReadOnlyFileObjectCheckTransInactive
 *     TxfSavepointProcessing
 *     TxfTransMgrSearchAddTrans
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
  void *v23; // r8
  __int64 v24; // rcx
  unsigned __int8 v25; // r9
  unsigned int v26; // r12d
  GUID *v27; // rdx
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r14
  __int64 v32; // rax
  unsigned __int16 v33; // r11
  unsigned int v34; // r8d
  __int64 v35; // r12
  __int64 v36; // rax
  unsigned __int16 v37; // r9
  __int64 v38; // rsi
  __int64 v39; // rax
  unsigned __int16 v40; // r11
  __int64 v41; // [rsp+20h] [rbp-A8h]
  unsigned int v42; // [rsp+58h] [rbp-70h]
  unsigned int v43; // [rsp+60h] [rbp-68h]
  GUID *v44; // [rsp+D8h] [rbp+10h] BYREF
  char v45; // [rsp+E8h] [rbp+20h]

  v45 = a4;
  v5 = a4;
  v44 = 0LL;
  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  a5 = v10;
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    return 0LL;
  }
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
    v5 = v45;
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
        v31 = *(_QWORD *)(v10 + 192);
        v32 = *(_QWORD *)(v31 + 248);
        v33 = *(_WORD *)(v32 + 6);
        if ( v33 > 0x40u || (v33 & 1) != 0 )
        {
          v33 = 0;
        }
        v43 = *(unsigned __int16 *)(v9 + 16) >> 1;
        McTemplateU0ppwwpipdwd_EtwWriteTransfer(
          v43,
          &txftrans_c1119,
          KeGetCurrentThread(),
          v31,
          *(unsigned __int16 *)(v31 + 7872) >> 1,
          *(_QWORD *)(v31 + 7880),
          v33 >> 1,
          v32 + 32,
          *(_QWORD *)(v10 + 184),
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          v10,
          *(_DWORD *)(v10 + 256),
          v43,
          *(_QWORD *)(v9 + 24),
          *(_DWORD *)(v9 + 4));
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v34 = 3212400;
      goto LABEL_87;
    }
    v14 = *(_QWORD *)(v10 + 528);
    if ( !v14 )
    {
      return 0LL;
    }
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
          {
            goto LABEL_17;
          }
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
      {
        *(_QWORD *)(v9 + 80) = TxfCreateTxfFoForDefaultReader();
      }
      if ( i )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 4));
        if ( v9 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
          v19 = *(_QWORD *)(v9 + 80);
          if ( !*(_QWORD *)(v19 + 8) )
          {
            *(_QWORD *)(v19 + 8) = i;
          }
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
  if ( !v22 || (v23 = *(void **)(v22 + 56)) == 0LL || (v24 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 320LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v38 = *(_QWORD *)(v10 + 192);
      v39 = *(_QWORD *)(v38 + 248);
      v40 = *(_WORD *)(v39 + 6);
      if ( v40 > 0x40u || (v40 & 1) != 0 )
      {
        v40 = 0;
      }
      McTemplateU0ppwwpippppz_EtwWriteTransfer(
        *(_QWORD *)(v22 + 56),
        *(_QWORD *)(v9 + 24),
        KeGetCurrentThread(),
        v38,
        *(unsigned __int16 *)(v38 + 7872) >> 1,
        *(_QWORD *)(v38 + 7880),
        v40 >> 1,
        v39 + 32,
        *(_QWORD *)(v10 + 184),
        *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        v10,
        v22,
        *(_QWORD *)(v22 + 56),
        *(_QWORD *)(*(_QWORD *)(v10 + 184) + 320LL),
        *(_QWORD *)(v9 + 24));
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v34 = 3212485;
    goto LABEL_87;
  }
  v25 = 20;
  if ( !v5 )
  {
    v25 = 16;
  }
  v26 = TxfTransMgrSearchAddTrans(v24, 0LL, v23, v25, a1, &v44);
  if ( v26 && !a1 )
  {
    if ( !v44 )
    {
      return v26;
    }
    goto LABEL_101;
  }
  v27 = v44;
  if ( v44
    && *(_QWORD *)&v44[19].Data1 != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL)
    && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    TxfDereferenceTransaction((__int64 *)&v44, 1);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 0x310502u);
    }
    return 3222863968LL;
  }
  if ( v26 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, (__int64)v44, 0, 1);
    ExRaiseStatus(STATUS_CANT_WAIT);
  }
  if ( v26 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v44[1].Data4 + 80LL), 1u);
    if ( !v45 || (*(_DWORD *)&v44[27].Data2 & 1) == 0 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 1024, (__int64)v44, 1, 1);
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v44[1].Data4 + 80LL));
    v27 = v44;
  }
  if ( v45 )
  {
    v28 = v26 == 0;
    if ( (v26 & 0x80000000) != 0 )
    {
      goto LABEL_57;
    }
    if ( (v27[1].Data1 & 2) != 0 )
    {
      TxfDereferenceTransaction((__int64 *)&v44, 1);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x31055Du);
      }
      goto LABEL_71;
    }
  }
  v28 = v26 == 0;
  if ( (v26 & 0x80000000) == 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)&v27[15].Data1 )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive((__int64)v27) && !v45 )
      {
        TxfDereferenceTransaction((__int64 *)&v44, 1);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310571u);
          v26 = -1072103421;
LABEL_72:
          if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 || v26 == -1072037844 )
          {
            if ( v26 != -1072103419 && v26 + 1072103422 > 1 && v26 != -1072103327 )
            {
              return v26;
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310586u);
            }
            v26 = -1072103421;
          }
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
          return v26;
        }
LABEL_71:
        v26 = -1072103421;
        goto LABEL_72;
      }
      v27 = v44;
    }
    v28 = v26 == 0;
  }
LABEL_57:
  if ( !v28 )
  {
    goto LABEL_72;
  }
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(GUID **)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 328LL) + 24LL) != v27 )
  {
    TxfDereferenceTransaction((__int64 *)&v44, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v35 = *(_QWORD *)(v10 + 192);
      v36 = *(_QWORD *)(v35 + 248);
      v37 = *(_WORD *)(v36 + 6);
      if ( v37 > 0x40u || (v37 & 1) != 0 )
      {
        v37 = 0;
      }
      v42 = *(unsigned __int16 *)(v9 + 16) >> 1;
      LODWORD(v41) = *(unsigned __int16 *)(v35 + 7872) >> 1;
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        v42,
        *(unsigned __int8 *)(a2 + 75),
        KeGetCurrentThread(),
        v35,
        v41,
        *(_QWORD *)(v35 + 7880),
        v37 >> 1,
        v36 + 32,
        *(_QWORD *)(v10 + 184),
        *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
        v10,
        v42,
        *(_QWORD *)(v9 + 24),
        *(unsigned __int16 *)(v9 + 104),
        *(unsigned __int8 *)(a2 + 75),
        *(unsigned __int8 *)(a2 + 76));
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v34 = 3212752;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v34);
    return 3221225506LL;
  }
  v29 = *(_QWORD *)(v9 + 80);
  v30 = *(_QWORD *)(v29 + 8);
  if ( !*(_WORD *)(v30 + 304) || (*(_DWORD *)(v30 + 8) & 0x2000) == 0 || !*(_DWORD *)(v29 + 36) )
  {
    if ( a1 )
    {
      *(_QWORD *)(a1 + 392) = v27;
    }
    v26 = TxfSavepointProcessing(
            a1,
            (LONGLONG)v27,
            *(_QWORD *)(v10 + 184),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    if ( a1 )
    {
      *(_QWORD *)(a1 + 392) = 0LL;
    }
    if ( v26 )
    {
LABEL_101:
      TxfDereferenceTransaction((__int64 *)&v44, 1);
      return v26;
    }
    *(_QWORD *)(a1 + 392) = v44;
    return v26;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x3105DDu);
  }
  TxfDereferenceTransaction((__int64 *)&v44, 1);
  return 3222863907LL;
}
