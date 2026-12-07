/*
 * XREFs of TxfUpdateTopsMetadataStream
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfMakeRmLive
 *     TxfRedoZeroFlushTops
 *     TxfRollforwardRedo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfTransMgrCheckpoint
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfHardErrorFcn
 */

void __fastcall TxfUpdateTopsMetadataStream(
        _LIST_ENTRY *a1,
        __int64 a2,
        _DWORD *a3,
        _OWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        CLFS_LSN *plsn1,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  __int64 v21; // r9
  PVOID v22; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-1B8h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+58h] [rbp-180h] BYREF
  _WORD *v26; // [rsp+60h] [rbp-178h] BYREF
  _QWORD *v27; // [rsp+68h] [rbp-170h]
  _QWORD *v28; // [rsp+70h] [rbp-168h]
  _QWORD *v29; // [rsp+78h] [rbp-160h]
  _QWORD *v30; // [rsp+80h] [rbp-158h]
  _DWORD *v31; // [rsp+88h] [rbp-150h]
  _DWORD *v32; // [rsp+90h] [rbp-148h]
  _DWORD *v33; // [rsp+98h] [rbp-140h]
  _WORD *v34; // [rsp+A0h] [rbp-138h]
  _WORD *v35; // [rsp+A8h] [rbp-130h]
  _DWORD *v36; // [rsp+B0h] [rbp-128h]
  _DWORD *v37; // [rsp+B8h] [rbp-120h]
  __int64 v38[12]; // [rsp+C0h] [rbp-118h] BYREF
  _OWORD v39[7]; // [rsp+120h] [rbp-B8h] BYREF

  v27 = a6;
  v28 = a7;
  v29 = a9;
  v30 = a10;
  v31 = a11;
  v32 = a12;
  v33 = a13;
  v34 = a14;
  v35 = a15;
  v36 = a16;
  v37 = a17;
  memset(v38, 0, 0x58uLL);
  v25 = 0;
  v26 = 0LL;
  memset(v39, 0, 0x64uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(unsigned int *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v38)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900330A23LL,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A23LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330A23u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      3344931LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 184), (PVOID *)&v26, &v25, &Bcb, (LARGE_INTEGER)v38);
  if ( v25 != 100 || *v26 != 10 || v26[1] != 100 )
  {
    TxfHardErrorFcn((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL), -1072103418, 0x330A39u);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330A3Bu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0190006, 0LL, *(_QWORD *)(a2 + 184), 3344955LL);
  }
  v39[0] = *(_OWORD *)v26;
  v39[1] = *((_OWORD *)v26 + 1);
  v39[2] = *((_OWORD *)v26 + 2);
  v39[3] = *((_OWORD *)v26 + 3);
  v39[4] = *((_OWORD *)v26 + 4);
  v39[5] = *((_OWORD *)v26 + 5);
  LODWORD(v39[6]) = *((_DWORD *)v26 + 24);
  if ( v38[2] )
  {
    if ( !Bcb )
    {
      goto LABEL_14;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    v38[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_14:
  if ( a3 )
  {
    DWORD1(v39[0]) = *a3;
  }
  if ( a4 )
  {
    *(_OWORD *)((char *)v39 + 8) = *a4;
  }
  if ( a5 )
  {
    *(_QWORD *)&v39[2] = *a5;
  }
  if ( v27 )
  {
    *((_QWORD *)&v39[2] + 1) = *v27;
  }
  if ( v28 )
  {
    *((_QWORD *)&v39[3] + 1) = *v28;
  }
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, (const CLFS_LSN *)&v39[3])
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid((const CLFS_LSN *)&v39[3])) )
  {
    *(CLFS_LSN *)&v39[3] = (CLFS_LSN)plsn1->Internal;
  }
  if ( v29 )
  {
    *((_QWORD *)&v39[4] + 1) = *v29;
  }
  if ( v30 )
  {
    *(_QWORD *)&v39[4] = *v30;
  }
  if ( v31 )
  {
    LODWORD(v39[5]) = *v31;
  }
  if ( v32 )
  {
    DWORD1(v39[5]) = *v32;
  }
  if ( v33 )
  {
    DWORD2(v39[5]) = *v33;
  }
  if ( v34 )
  {
    LOWORD(v39[6]) = *v34;
  }
  if ( v35 )
  {
    WORD1(v39[6]) = *v35;
  }
  if ( v36 )
  {
    DWORD2(v39[1]) |= *v36;
  }
  if ( v37 )
  {
    DWORD2(v39[1]) &= ~*v37;
  }
  LODWORD(Length) = WORD1(v39[0]);
  NtfsChangeAttributeValue((__int64)a1, *(_QWORD *)(a2 + 184), 0, v39, Length, 1, 1, 0, 0, v38);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v38);
}
