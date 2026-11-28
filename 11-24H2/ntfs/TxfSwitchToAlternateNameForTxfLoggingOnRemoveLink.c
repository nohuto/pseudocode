/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfRemoveLink @ 0x14019B490 (TxfRemoveLink.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     TxfCompareNameForTxfLogging @ 0x1401036C0 (TxfCompareNameForTxfLogging.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169D40 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC114 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSearchNoRenameList @ 0x140269E4C (TxfSearchNoRenameList.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        __int64 a6)
{
  __int16 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r15
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rsi
  int v20; // edx
  BOOL v21; // ecx
  __int64 v22; // rdx
  __int16 *Scb; // rbx
  __int64 v24; // rcx
  bool v25; // al
  __int64 v26; // [rsp+20h] [rbp-118h]
  size_t v27; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  int v29; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+68h] [rbp-D0h] BYREF
  __int16 *v31; // [rsp+78h] [rbp-C0h]
  __int64 v32; // [rsp+80h] [rbp-B8h]
  __int64 v33; // [rsp+88h] [rbp-B0h]
  __int64 v34; // [rsp+90h] [rbp-A8h]
  _QWORD v35[19]; // [rsp+A0h] [rbp-98h] BYREF

  v31 = 0LL;
  v30 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v9 = *(_QWORD *)(a3 + 96);
  v33 = v9;
  memset(v35, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 328), 1, 0, 0);
    v34 = v11;
    *(_QWORD *)(v11 + 32) = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL) = 0LL;
    *(_DWORD *)(v11 + 16) |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    goto LABEL_44;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2 || TxfCompareNameForTxfLogging(v10, *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_41;
      v15 = v35[0] + *(unsigned __int16 *)(v35[0] + 20LL);
      v32 = v15;
      v16 = (const void *)(v15 + 66);
      *((_QWORD *)&v30 + 1) = v15 + 66;
      WORD1(v30) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v30) = WORD1(v30);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        v25 = TxfCompareNameForTxfLogging(
                v14,
                *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL),
                a4,
                (const void **)&v30);
        v12 = 0LL;
        if ( !v25 )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || *(_BYTE *)(v15 + 64) != *(_BYTE *)(v18 + 64)
          || memcmp(v16, (const void *)(v18 + 66), 2LL * *(unsigned __int8 *)(v15 + 64)) )
        {
          v29 = 0;
          LODWORD(v26) = 34;
          v19 = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, v26, &v29);
          if ( !NtfsAcquireExclusiveFcb(a1, v19, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              ExAcquirePushLockSharedEx(v9 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
              ExReleasePushLockEx(v9 + 656, 0LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634312LL);
            }
            NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
          }
          ExAcquirePushLockSharedEx(v9 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
          ExReleasePushLockEx(v9 + 656, 0LL);
          if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
          v20 = *(_DWORD *)(v19 + 8);
          v21 = v20 == 5 || *(_DWORD *)(*(_QWORD *)(v19 + 320) + 88LL) == v20;
          if ( v21
            || (v22 = *(_QWORD *)(v19 + 328)) != 0
            && (*(_QWORD *)(v22 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)) )
          {
            Scb = NtfsCreateScb(a1, v19, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v31 = Scb;
            if ( !Scb[328] )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634374LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v19, (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 41);
            }
            NtfsCreateLcb(a1, (__int64)Scb, a3, (const void **)&v30, *(_BYTE *)(v32 + 65), 0LL);
            NtfsCleanupAttributeContext(v24, v35);
            memset(v35, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v19, 0);
            if ( !i )
            {
LABEL_41:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2832BCu);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)Scb, a3, (unsigned int)&v30, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v19, 0);
        }
      }
      if ( v35[5] )
      {
        LODWORD(v27) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v27, (__int64)v35);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v35);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v12, v35);
}
