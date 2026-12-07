/*
 * XREFs of FsRtlpOplockPerfSendData
 * Callers:
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockCleanup
 *     FsRtlUninitializeOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpOplockIsSubjectToTimeout
 *     FsRtlpOplockPerfBucketize
 *     FsRtlpOplockPerfCleanupData
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockPerfSummarizeData
 */

char __fastcall FsRtlpOplockPerfSendData(_QWORD *a1)
{
  _UNKNOWN **v1; // rax
  _DWORD *v2; // rdx
  __int64 v4; // rdi
  __int64 v5; // r8
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  __int16 v9; // [rsp+38h] [rbp-D0h] BYREF
  int v10; // [rsp+3Ch] [rbp-CCh] BYREF
  int v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+80h] [rbp-88h] BYREF
  __int64 v21; // [rsp+88h] [rbp-80h] BYREF
  __int64 v22; // [rsp+90h] [rbp-78h] BYREF
  __int64 v23; // [rsp+98h] [rbp-70h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D0h] [rbp-38h]
  __int64 *v28; // [rsp+D8h] [rbp-30h]
  __int64 v29; // [rsp+E0h] [rbp-28h]
  __int64 *v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-18h]
  __int64 *v32; // [rsp+F8h] [rbp-10h]
  __int64 v33; // [rsp+100h] [rbp-8h]
  __int64 *v34; // [rsp+108h] [rbp+0h]
  __int64 v35; // [rsp+110h] [rbp+8h]
  __int64 *v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h]
  __int64 *v38; // [rsp+128h] [rbp+20h]
  __int64 v39; // [rsp+130h] [rbp+28h]
  __int64 *v40; // [rsp+138h] [rbp+30h]
  __int64 v41; // [rsp+140h] [rbp+38h]
  __int64 *v42; // [rsp+148h] [rbp+40h]
  __int64 v43; // [rsp+150h] [rbp+48h]
  __int64 *v44; // [rsp+158h] [rbp+50h]
  __int64 v45; // [rsp+160h] [rbp+58h]
  __int16 *v46; // [rsp+168h] [rbp+60h]
  __int64 v47; // [rsp+170h] [rbp+68h]
  _QWORD *v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  int *v50; // [rsp+188h] [rbp+80h]
  __int64 v51; // [rsp+190h] [rbp+88h]
  __int64 v52; // [rsp+198h] [rbp+90h]
  int v53; // [rsp+1A0h] [rbp+98h]
  int v54; // [rsp+1A4h] [rbp+9Ch]
  int *v55; // [rsp+1A8h] [rbp+A0h]
  __int64 v56; // [rsp+1B0h] [rbp+A8h]
  __int64 v57; // [rsp+1B8h] [rbp+B0h]
  int v58; // [rsp+1C0h] [rbp+B8h]
  int v59; // [rsp+1C4h] [rbp+BCh]
  struct _EVENT_DATA_DESCRIPTOR v60; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 *v61; // [rsp+1E8h] [rbp+E0h]
  __int64 v62; // [rsp+1F0h] [rbp+E8h]
  int *v63; // [rsp+1F8h] [rbp+F0h]
  __int64 v64; // [rsp+200h] [rbp+F8h]
  __int64 *v65; // [rsp+208h] [rbp+100h]
  __int64 v66; // [rsp+210h] [rbp+108h]
  _UNKNOWN *retaddr; // [rsp+230h] [rbp+128h] BYREF

  v1 = &retaddr;
  v2 = a1 + 1;
  if ( *a1 )
  {
    v4 = (__int64)(a1 + 1);
    if ( (*v2 & 1) != 0 )
    {
      if ( (unsigned int)dword_140E06C50 > 5 )
      {
        LOBYTE(v1) = tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL);
        if ( (_BYTE)v1 )
        {
          v14 = 1LL;
          v61 = &v14;
          v62 = 8LL;
          v63 = &v12;
          v12 = v5;
          v65 = &v15;
          v64 = 4LL;
          v15 = 0x1000000LL;
          v66 = 8LL;
          LOBYTE(v1) = tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)byte_140044088, v5, 5u, &v60);
        }
      }
LABEL_15:
      v2 = (_DWORD *)v4;
      goto LABEL_16;
    }
    LOBYTE(v1) = FsRtlpOplockIsSubjectToTimeout((__int64)a1);
    if ( (_BYTE)v1 )
    {
      v1 = (_UNKNOWN **)FsRtlpOplockPerfBucketize(v6);
      v7 = g_OplockPerfData;
      v2 = (_DWORD *)v4;
      if ( (__int64)v1 >= *(_QWORD *)(g_OplockPerfData + 24) )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(g_OplockPerfData + 32)) == 1
          && FsRtlpOplockPerfPrepareToSendData(v7, v4) )
        {
          FsRtlpOplockPerfSummarizeData();
          if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x200000000000LL) )
          {
            v26 = &v16;
            LOWORD(v10) = word_140E65E30;
            v28 = &v13;
            v17 = qword_140E65E78;
            v30 = &v17;
            v18 = qword_140E65E38;
            v32 = &v18;
            v19 = qword_140E65E40;
            v34 = &v19;
            v20 = qword_140E65E48;
            v36 = &v20;
            v21 = qword_140E65E60;
            v38 = &v21;
            v22 = qword_140E65E68;
            v40 = &v22;
            v23 = qword_140E65E50;
            v42 = &v23;
            v24 = qword_140E65E58;
            v44 = &v24;
            v9 = 16;
            v46 = &v9;
            v48 = qword_140E65D50;
            v50 = &v10;
            v52 = xmmword_140E65E10;
            v53 = 8 * (unsigned __int16)word_140E65E30;
            v55 = &v11;
            v57 = *((_QWORD *)&xmmword_140E65E10 + 1);
            v58 = 8 * (unsigned __int16)word_140E65E32;
            v16 = 0x1000000LL;
            v27 = 8LL;
            LODWORD(v13) = 2;
            v29 = 4LL;
            v31 = 8LL;
            v33 = 8LL;
            v35 = 8LL;
            v37 = 8LL;
            v39 = 8LL;
            v41 = 8LL;
            v43 = 8LL;
            v45 = 8LL;
            v47 = 2LL;
            v49 = 128LL;
            v51 = 2LL;
            v54 = 0;
            LOWORD(v11) = word_140E65E32;
            v56 = 2LL;
            v59 = 0;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E06C50,
              (unsigned __int8 *)byte_140043F2B,
              0LL,
              0LL,
              0x12u,
              &v25);
          }
          FsRtlpOplockPerfCleanupData();
          _InterlockedExchange64((volatile __int64 *)(g_OplockPerfData + 16), 0LL);
        }
        LOBYTE(v1) = g_OplockPerfData;
        _InterlockedDecrement((volatile signed __int32 *)(g_OplockPerfData + 32));
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  *a1 = 0LL;
  *v2 = 0;
  return (char)v1;
}
