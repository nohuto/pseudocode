/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x1401FB29C
 * Callers:
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E8308 (TxfFreezeRmForSnapshot.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA3DC (TxfTransMgrCheckpoint.c)
 *     TxfThawRmForSnapshot @ 0x1401FAE28 (TxfThawRmForSnapshot.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14028478C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall TxfUpdateTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _OWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        CLFS_LSN *plsn1,
        __int64 *a9,
        __int64 *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  int v21; // r9d
  PVOID v22; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-1B8h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+58h] [rbp-180h] BYREF
  _WORD *v26; // [rsp+60h] [rbp-178h] BYREF
  __int64 *v27; // [rsp+68h] [rbp-170h]
  __int64 *v28; // [rsp+70h] [rbp-168h]
  __int64 *v29; // [rsp+78h] [rbp-160h]
  __int64 *v30; // [rsp+80h] [rbp-158h]
  _DWORD *v31; // [rsp+88h] [rbp-150h]
  _DWORD *v32; // [rsp+90h] [rbp-148h]
  _DWORD *v33; // [rsp+98h] [rbp-140h]
  _WORD *v34; // [rsp+A0h] [rbp-138h]
  _WORD *v35; // [rsp+A8h] [rbp-130h]
  _DWORD *v36; // [rsp+B0h] [rbp-128h]
  _DWORD *v37; // [rsp+B8h] [rbp-120h]
  __int64 v38[26]; // [rsp+C0h] [rbp-118h] BYREF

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
  memset(&v38[12], 0, 0x64uLL);
  Bcb = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v38)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3344931,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A23LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330A23u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 3344931LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 184), (PVOID *)&v26, &v25, &Bcb, (LARGE_INTEGER)v38);
  if ( v25 != 100 || *v26 != 10 || v26[1] != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL), -1072103418, 0x330A39u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330A3Bu);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(a2 + 184), 3344955LL);
  }
  *(_OWORD *)&v38[12] = *(_OWORD *)v26;
  *(_OWORD *)&v38[14] = *((_OWORD *)v26 + 1);
  *(_OWORD *)&v38[16] = *((_OWORD *)v26 + 2);
  *(_OWORD *)&v38[18] = *((_OWORD *)v26 + 3);
  *(_OWORD *)&v38[20] = *((_OWORD *)v26 + 4);
  *(_OWORD *)&v38[22] = *((_OWORD *)v26 + 5);
  LODWORD(v38[24]) = *((_DWORD *)v26 + 24);
  if ( v38[2] )
  {
    if ( !Bcb )
      goto LABEL_14;
    CcUnpinData(Bcb);
  }
  else
  {
    v38[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_14:
  if ( a3 )
    HIDWORD(v38[12]) = *a3;
  if ( a4 )
    *(_OWORD *)&v38[13] = *a4;
  if ( a5 )
    v38[16] = *a5;
  if ( v27 )
    v38[17] = *v27;
  if ( v28 )
    v38[19] = *v28;
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 320LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, (const CLFS_LSN *)&v38[18])
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid((const CLFS_LSN *)&v38[18])) )
  {
    v38[18] = plsn1->ullOffset;
  }
  if ( v29 )
    v38[21] = *v29;
  if ( v30 )
    v38[20] = *v30;
  if ( v31 )
    LODWORD(v38[22]) = *v31;
  if ( v32 )
    HIDWORD(v38[22]) = *v32;
  if ( v33 )
    LODWORD(v38[23]) = *v33;
  if ( v34 )
    LOWORD(v38[24]) = *v34;
  if ( v35 )
    WORD1(v38[24]) = *v35;
  if ( v36 )
    LODWORD(v38[15]) |= *v36;
  if ( v37 )
    LODWORD(v38[15]) &= ~*v37;
  LODWORD(Length) = WORD1(v38[12]);
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 184), Length, 1, 1, 0, 0, (__int64)v38);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v38);
}
