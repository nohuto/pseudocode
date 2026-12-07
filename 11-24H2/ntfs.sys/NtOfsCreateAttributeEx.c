/*
 * XREFs of NtOfsCreateAttributeEx
 * Callers:
 *     EfsDeleteEfsData
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtfsClearDesiredStorageClass
 *     NtfsCreateCorruptLog
 *     NtfsInitializeRepairLog
 *     NtfsInitializeSecurity
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 *     TxfInitializeTopsStream
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyUpdateQuota
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtOfsFlushAttribute
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int16 **a7)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // r15
  __int16 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned __int16 v21; // dx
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
    v29 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1u, 0LL, 0, (__int64)v27);
    if ( v29 )
    {
      if ( a5 )
      {
LABEL_7:
        v14 = NtfsCreateScb(a1, a2, a4, a3, 0, 0LL, &v29);
        NtfsIncrementCloseCounts(v15, (__int64)v14, 1, 0);
        if ( a6 && (*(_DWORD *)(v16 + 512) & 0x20) == 0 )
        {
          if ( *((_DWORD *)v14 + 52) > 1u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
            {
              v19 = *(_QWORD *)(*((_QWORD *)v14 + 24) + 248LL);
              v20 = *(unsigned __int16 *)(v19 + 6);
              if ( v20 > 0x40 || (v20 & 1) != 0 )
              {
                v21 = 0;
              }
              else
              {
                v21 = *(_WORD *)(v19 + 6);
              }
              *(_QWORD *)&v25 = v21;
              *((_QWORD *)&v25 + 1) = v19 + 32;
              v28 = v25;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                (unsigned __int16)v14[132] >> 1,
                &vattrsup_c348,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000043, 0x2C016Du);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000043, 0LL, 0LL, 2883949LL);
          }
          if ( v29 )
          {
            NtOfsFlushAttribute((_QWORD *)a1, v16, 1);
            NtfsDeleteInternalAttributeStream(a1, (__int64)v14, 1, 0);
          }
          *((_DWORD *)v14 + 128) |= 0x20u;
          v22 = v14 + 100;
          if ( _bittest((const signed __int32 *)v14 + 50, 9u) )
          {
            v11 = 0;
          }
          if ( (*v22 & 0x20000) != 0 && *((_QWORD *)v14 + 58) != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (*v22 & 0x200) != 0 )
            {
              v11 = 0;
            }
            *((_QWORD *)v14 + 58) = 0x7FFFFFFFFFFFFFFFLL;
          }
          *((_QWORD *)v14 + 5) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*((_QWORD *)v14 + 35) && (*((_DWORD *)v14 + 128) & 1) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
        }
        NtfsUpdateScbFromAttribute(a1, (__int64)v14, v27[0]);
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
        if ( a4 == 128 )
        {
          v18 = *(_QWORD *)(a2 + 120);
          if ( v18 )
          {
            NtfsAcquireQuotaControl(a1, v18);
            v13 = 1;
          }
        }
        NtfsCleanupAttributeContext(v12, v27);
        memset(v27, 0, 0x58uLL);
        LODWORD(Size) = 0;
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, Size, 0, 0LL, 1, (char *)v27);
        if ( v13 )
        {
          v26 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
          NtfsConditionallyUpdateQuota(a1, a2, &v26, 1, 1);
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
    v14 = 0LL;
LABEL_45:
    NtfsCleanupAttributeContext(v12, v27);
    *a7 = v14;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00D5u);
  }
  return 3221225485LL;
}
