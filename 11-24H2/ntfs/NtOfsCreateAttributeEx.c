/*
 * XREFs of NtOfsCreateAttributeEx @ 0x14014FB28
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 *     NtfsClearDesiredStorageClass @ 0x1400B989C (NtfsClearDesiredStorageClass.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x14012C254 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x14012C30C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F974 (NtfsSetDesiredStorageClass.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsCreateCorruptLog @ 0x140224398 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeSecurity @ 0x140226D78 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031588 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireQuotaControl @ 0x1402074D0 (NtfsAcquireQuotaControl.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        __int64 *a7)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // r15
  __int64 Scb; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned __int16 v20; // dx
  __int64 v21; // r8
  _DWORD *v22; // rcx
  size_t Size; // [rsp+90h] [rbp-120h]
  __int128 v25; // [rsp+F8h] [rbp-B8h]
  __int64 v26; // [rsp+108h] [rbp-A8h] BYREF
  __int64 v27[12]; // [rsp+118h] [rbp-98h] BYREF
  __int128 v28; // [rsp+178h] [rbp-38h]
  char v29; // [rsp+1D0h] [rbp+20h] BYREF

  v29 = 0;
  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v27, 0, 0x58uLL);
    v29 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v27);
    if ( v29 )
    {
      if ( a5 )
      {
LABEL_7:
        Scb = NtfsCreateScb(a1, a2, a4, (_DWORD)a3, 0, 0LL, (__int64)&v29);
        NtfsIncrementCloseCounts(v15, Scb, 1, 0);
        if ( a6 && (*(_DWORD *)(v16 + 512) & 0x20) == 0 )
        {
          if ( *(_DWORD *)(Scb + 208) > 1u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
            {
              v18 = *(_QWORD *)(*(_QWORD *)(Scb + 192) + 248LL);
              v19 = *(unsigned __int16 *)(v18 + 6);
              if ( v19 > 0x40 || (v19 & 1) != 0 )
                v20 = 0;
              else
                v20 = *(_WORD *)(v18 + 6);
              *(_QWORD *)&v25 = v20;
              *((_QWORD *)&v25 + 1) = v18 + 32;
              v28 = v25;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                *(unsigned __int16 *)(Scb + 264) >> 1,
                &vattrsup_c348,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 0x2C016Du);
            NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883949LL);
          }
          if ( v29 )
          {
            NtOfsFlushAttribute(a1, v16, 1LL);
            LOBYTE(v21) = 1;
            NtfsDeleteInternalAttributeStream(a1, Scb, v21, 0LL);
          }
          *(_DWORD *)(Scb + 512) |= 0x20u;
          v22 = (_DWORD *)(Scb + 200);
          if ( _bittest((const signed __int32 *)(Scb + 200), 9u) )
            v11 = 0;
          if ( (*v22 & 0x20000) != 0 && *(_QWORD *)(Scb + 464) != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (*v22 & 0x200) != 0 )
              v11 = 0;
            *(_QWORD *)(Scb + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)(Scb + 40) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*(_QWORD *)(Scb + 280) && (*(_DWORD *)(Scb + 512) & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, Scb, v27[0]);
        goto LABEL_45;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2883888;
        goto LABEL_15;
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v13 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 120) )
        {
          NtfsAcquireQuotaControl(a1);
          v13 = 1;
        }
        NtfsCleanupAttributeContext(v12, v27);
        memset(v27, 0, 0x58uLL);
        LODWORD(Size) = 0;
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, Size, 0, 0LL, 1, (char *)v27);
        if ( v13 )
        {
          v26 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
          NtfsConditionallyUpdateQuota(a1, a2, (__int64)&v26, 1LL, 1);
        }
        goto LABEL_7;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2883898;
LABEL_15:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v17);
      }
    }
    Scb = 0LL;
LABEL_45:
    NtfsCleanupAttributeContext(v12, v27);
    *a7 = Scb;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00D5u);
  return 3221225485LL;
}
