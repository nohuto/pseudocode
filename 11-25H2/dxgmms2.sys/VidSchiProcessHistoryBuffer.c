/*
 * XREFs of ?VidSchiProcessHistoryBuffer@@YAXPEAU_VIDSCH_DMA_PACKET@@PEAU_VIDSCH_HISTORY_BUFFER_DATA@@@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqUR4_EtwWriteTransfer
 */

void __fastcall VidSchiProcessHistoryBuffer(struct _VIDSCH_DMA_PACKET *a1, struct _VIDSCH_HISTORY_BUFFER_DATA *a2)
{
  __int64 v2; // r11
  unsigned __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  __int64 v12; // r10
  __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned __int64 v17; // r15
  int v18; // r13d
  unsigned int v19; // ecx
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // [rsp+20h] [rbp-69h]
  __int64 v40; // [rsp+28h] [rbp-61h]
  __int64 v41; // [rsp+30h] [rbp-59h]
  __int64 v42; // [rsp+38h] [rbp-51h]
  int v43; // [rsp+50h] [rbp-39h]
  __int64 v44; // [rsp+58h] [rbp-31h]
  __int128 v45; // [rsp+60h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v47; // [rsp+88h] [rbp-1h] BYREF
  int v48; // [rsp+90h] [rbp+7h]
  int v49; // [rsp+94h] [rbp+Bh]
  __int64 v50; // [rsp+98h] [rbp+Fh]
  __int64 v51; // [rsp+A0h] [rbp+17h]
  unsigned int v52; // [rsp+A8h] [rbp+1Fh]
  int v53; // [rsp+ACh] [rbp+23h]
  unsigned int v55; // [rsp+100h] [rbp+77h]
  int v56; // [rsp+108h] [rbp+7Fh]
  unsigned int v57; // [rsp+108h] [rbp+7Fh]

  if ( (qword_140082010 & 0x461C8ED7) != 0
    && (qword_140082018 & 0xFFFFFFFFB9E37128uLL) == 0
    && (qword_140082010 & 0x4000) != 0 )
  {
    v2 = *((_QWORD *)a1 + 6);
    v3 = *(_QWORD *)a2;
    v44 = v2;
    v4 = *(_QWORD *)(v2 + 96);
    v56 = *((_DWORD *)a2 + 2);
    v5 = *(_QWORD *)(v4 + 24);
    v6 = *(unsigned __int16 *)(v4 + 4);
    v7 = *(_QWORD *)(v5 + 688);
    v8 = v7 + 8 * v6;
    if ( (unsigned int)v6 < *(_DWORD *)(v5 + 760) )
    {
      v7 += 8 * v6;
    }
    else
    {
      v8 = *(_QWORD *)(v5 + 688);
    }
    v9 = *(unsigned int *)(v3 + 8);
    v10 = v3 + *((unsigned int *)a2 + 2);
    v11 = v3 + (unsigned int)(v9 + 16);
    v45 = *(_OWORD *)v3;
    if ( v11 < v3 || v11 > v10 )
    {
      v23 = *(unsigned int *)(v3 + 8);
      WdLogSingleEntry1(1LL, v9);
      WdLogGlobalForLineNumber = 11767;
      DxgkLogInternalTriageEvent(
        v24,
        0x40000LL,
        v25,
        (__int64)L"Invalid history buffer private data size. PrivateDataSize=%d",
        v23,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v12 = *(_QWORD *)(v5 + 8);
      v13 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 3040LL)
                                        + 344LL * *(unsigned __int16 *)(*(_QWORD *)v8 + 6LL)
                                        + 40)
                            + 4LL * *(unsigned __int16 *)(*(_QWORD *)v7 + 8LL));
      v55 = v13;
      if ( (_DWORD)v13 )
      {
        v14 = 8;
        if ( (unsigned int)v13 <= 0x20 )
        {
          v14 = 4;
        }
        v15 = 8064;
        if ( (unsigned int)v13 <= 0x20 )
        {
          v15 = 16128;
        }
        v43 = v14;
        v16 = *(_QWORD *)v3;
        v57 = v15;
        v17 = DWORD1(v45);
        while ( 1 )
        {
          v18 = v17;
          if ( v15 < (unsigned int)v17 )
          {
            v18 = v15;
          }
          v19 = v18 * v14;
          v20 = v19;
          if ( v19 > v10 - v11 )
          {
            break;
          }
          if ( (byte_140082202 & 1) != 0 )
          {
            LODWORD(v42) = v19;
            LODWORD(v41) = v13;
            LODWORD(v40) = *((_DWORD *)a1 + 24);
            LODWORD(v39) = v16;
            McTemplateK0pqqqqUR4_EtwWriteTransfer(
              &DxgkControlGuid_Context,
              v13,
              v16,
              *(_QWORD *)(v2 + 56),
              v39,
              v40,
              v41,
              v42,
              v11);
            v13 = v55;
            v16 = v45;
            v2 = v44;
          }
          v11 += v20;
          LODWORD(v17) = v17 - v18;
          if ( !(_DWORD)v17 )
          {
            return;
          }
          v15 = v57;
          v14 = v43;
        }
        WdLogSingleEntry3(1LL, v11, v10, v19);
        WdLogGlobalForLineNumber = 11808;
        DxgkLogInternalTriageEvent(
          v21,
          0x40000LL,
          v22,
          (__int64)L"Attempting to read memory outside the bounds of the history buffer. TimestampsStart=%I64X, Timestamps"
                    "End=%I64X, BytesAccessed=%d",
          v11,
          v10,
          v20,
          0LL);
      }
      else
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 1256), &LockHandle);
        v26 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 1248LL);
        if ( v26 )
        {
          v49 = 0;
          v53 = 0;
          while ( 1 )
          {
            v27 = *(_QWORD *)(v5 + 8);
            v48 = v56;
            v47 = v3;
            v50 = v26;
            v51 = 64512LL;
            v28 = *(_QWORD *)(v44 + 64);
            v52 = 0;
            v29 = DxgCoreInterface[50](v27, v28, (__int64)&v47);
            if ( v29 < 0 )
            {
              break;
            }
            if ( HIDWORD(v51) )
            {
              if ( v52 == 32 )
              {
                v31 = 4;
              }
              else
              {
                if ( v52 != 64 )
                {
                  WdLogSingleEntry1(1LL, v52);
                  WdLogGlobalForLineNumber = 11897;
                  DxgkLogInternalTriageEvent(
                    v34,
                    0x40000LL,
                    v35,
                    (__int64)L"Driver returned invalid precision in formatting DDI. Precision=%d",
                    v52,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_26;
                }
                v31 = 8;
              }
              v32 = (unsigned int)(HIDWORD(v51) * v31);
              if ( (unsigned int)v32 > 0xFC00 )
              {
                WdLogSingleEntry3(1LL, HIDWORD(v51), v52, 64512LL);
                WdLogGlobalForLineNumber = 11907;
                DxgkLogInternalTriageEvent(
                  HIDWORD(v51),
                  0x40000LL,
                  v33,
                  (__int64)L"Driver reporting more timestamps than will fit in formatting buffer. NumTimestamps=%d, Precis"
                            "ion=%d, BufferSize=%d",
                  HIDWORD(v51),
                  v52,
                  64512LL,
                  0LL);
                goto LABEL_26;
              }
              if ( (byte_140082202 & 1) != 0 )
              {
                LODWORD(v42) = v32;
                LODWORD(v41) = v52;
                LODWORD(v40) = *((_DWORD *)a1 + 24);
                LODWORD(v39) = v45;
                McTemplateK0pqqqqUR4_EtwWriteTransfer(
                  &DxgkControlGuid_Context,
                  v32,
                  v30,
                  *(_QWORD *)(v44 + 56),
                  v39,
                  v40,
                  v41,
                  v42,
                  v26);
              }
            }
            if ( !v53 )
            {
              goto LABEL_26;
            }
          }
          v36 = v29;
          WdLogSingleEntry1(1LL, v29);
          WdLogGlobalForLineNumber = 11869;
          DxgkLogInternalTriageEvent(
            v37,
            0x40000LL,
            v38,
            (__int64)L"Call to formatting DDI failed. Status=%d",
            v36,
            0LL,
            0LL,
            0LL);
        }
LABEL_26:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
}
