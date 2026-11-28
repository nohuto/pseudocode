/*
 * XREFs of NtfsWalkUpTree @ 0x140169D40
 * Callers:
 *     NtfsFindBySidWorker @ 0x1400D8530 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsBuildRelativeName @ 0x1401693A0 (NtfsBuildRelativeName.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DE90 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295A08 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5),
        __int64 a4,
        char a5)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64, __int64, __int64); // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  _QWORD *v14; // rdi
  char v15; // al
  int v16; // r9d
  _QWORD *v17; // rdx
  char v18; // r8
  _DWORD *v19; // rcx
  int v20; // eax
  unsigned int v21; // edi
  _QWORD *v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rdi
  __int64 Fcb; // rdi
  char v26; // si
  int v27; // eax
  char v28; // r15
  char v29; // r12
  _QWORD *v30; // r14
  _QWORD *v31; // rcx
  __int64 v32; // r14
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  _QWORD *v36; // r14
  __int64 Scb; // r10
  __int16 v38; // cx
  __int64 v39; // r9
  _QWORD **v40; // rdx
  _QWORD *v41; // rcx
  __int64 v42; // rax
  int v43; // edx
  int v44; // r9d
  PVOID v45; // rsi
  __int64 v46; // rdi
  char v47; // al
  __int64 v48; // rdx
  __int64 v50; // [rsp+20h] [rbp-178h]
  size_t v51; // [rsp+38h] [rbp-160h]
  char v52; // [rsp+50h] [rbp-148h]
  char v53; // [rsp+51h] [rbp-147h]
  char v54; // [rsp+52h] [rbp-146h]
  char v55; // [rsp+53h] [rbp-145h]
  char v56; // [rsp+54h] [rbp-144h]
  char v57; // [rsp+55h] [rbp-143h]
  char v58; // [rsp+57h] [rbp-141h] BYREF
  char v59; // [rsp+58h] [rbp-140h] BYREF
  char v60; // [rsp+59h] [rbp-13Fh]
  char v61; // [rsp+5Ah] [rbp-13Eh]
  char v62; // [rsp+5Bh] [rbp-13Dh] BYREF
  __int16 v63; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int64 v64; // [rsp+60h] [rbp-138h]
  __int64 v65; // [rsp+68h] [rbp-130h]
  _QWORD *v66; // [rsp+78h] [rbp-120h]
  int v67; // [rsp+80h] [rbp-118h]
  _QWORD *v68; // [rsp+88h] [rbp-110h]
  __int64 v69; // [rsp+90h] [rbp-108h]
  int v70[2]; // [rsp+98h] [rbp-100h] BYREF
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-F0h]
  _QWORD *v73; // [rsp+B0h] [rbp-E8h]
  const void *v74[2]; // [rsp+B8h] [rbp-E0h] BYREF
  __int128 v75; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-C0h]
  int v77; // [rsp+E0h] [rbp-B8h]
  __int64 v78; // [rsp+E8h] [rbp-B0h] BYREF
  _QWORD v79[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = a1;
  v9 = a2;
  v65 = a2;
  v10 = 0LL;
  v68 = 0LL;
  v64 = 0LL;
  v56 = 0;
  v60 = 1;
  v53 = 0;
  v66 = 0LL;
  memset(v79, 0, 0x58uLL);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v72 = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
  {
    do
    {
      v40 = (_QWORD **)(v7 + 64);
      if ( v10 )
        v41 = *(_QWORD **)(v10 + 168);
      else
        v41 = *v40;
      while ( 1 )
      {
        if ( v41 == v40 )
        {
          v10 = 0LL;
          v68 = 0LL;
          goto LABEL_3;
        }
        v10 = (__int64)(v41 - 21);
        v42 = v41[45];
        if ( !v42 || (*(_DWORD *)(v42 + 24) & 6) == 0 )
          break;
        v41 = (_QWORD *)*v41;
      }
      v68 = v41 - 21;
    }
    while ( *(_DWORD *)(v10 + 256) != 160 );
  }
LABEL_3:
  v11 = v9;
  v12 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL);
  if ( v9 == *(_QWORD *)(v12 + 184) )
  {
    if ( v6 == NtfsBuildRelativeName )
      v34 = NtfsBuildRelativeName(v8, v9, v12, 0LL, a4);
    else
      v34 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))v6)(v8, v9, v12, 0LL);
    v21 = v34;
    v67 = v34;
    v54 = 0;
  }
  else
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && (v13 = *(_QWORD *)(a4 + 40)) != 0 )
    {
      LODWORD(v75) = 6;
      v14 = 0LL;
      *((_QWORD *)&v75 + 1) = 0LL;
      v76 = v13;
    }
    else
    {
      v14 = 0LL;
      LODWORD(v75) = 0;
    }
    memset(v79, 0, 0x58uLL);
    v79[10] = &v75;
    v54 = 1;
    v15 = NtfsLookupInFileRecord(v8, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v79);
    while ( v15 )
    {
      v17 = (_QWORD *)(v79[0] + *(unsigned __int16 *)(v79[0] + 20LL));
      v73 = v17;
      v18 = *((_BYTE *)v17 + 65);
      if ( (v18 & 3) != 2 )
      {
        v66 = v17;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v14 = *(_QWORD **)(a4 + 40);
        if ( !v14 )
          break;
        if ( *(_DWORD *)v14 == *(_DWORD *)v17 )
        {
          v16 = *((unsigned __int8 *)v14 + 65);
          if ( (v16 & 3) != 0 && (v18 & 3) != 0
            || (LOBYTE(v16) = v18 | v16, (v16 & 3) == 0)
            && *((_BYTE *)v14 + 64) == *((_BYTE *)v17 + 64)
            && !memcmp((char *)v14 + 66, (char *)v17 + 66, 2LL * *((unsigned __int8 *)v14 + 64)) )
          {
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v35 = *(_QWORD *)(v7 + 320);
        if ( v35 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v35 + 132), 4, 4) == 2
            && *(_DWORD *)v14 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 80LL) + 184LL) + 8LL) )
          {
            v66 = v14;
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            v9 = v65;
            v10 = (__int64)v68;
            break;
          }
          v9 = v65;
          v10 = (__int64)v68;
        }
        v14 = 0LL;
      }
      if ( v79[5] )
      {
        LODWORD(v51) = 0;
        v15 = NtfsLookupExternalAttribute(v8, v9, 0x30u, 0LL, 0LL, 0, 0LL, v51, (__int64)v79);
      }
      else
      {
        v15 = NtfsLookupInFileRecord(v8, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v79);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      *(_QWORD *)v70 = v14;
      P = v14;
      v63 = (__int16)v14;
      v59 = 0;
      v58 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v8,
                               (unsigned int)&v75,
                               (unsigned int)v70,
                               (unsigned int)&v59,
                               (__int64)&P,
                               (__int64)&v63,
                               (__int64)&v58) )
      {
        v79[12] = 0x15000221F73LL;
        NtfsAttachCorruptionSimple(v8, 2u, 2u, 2236275, (int)v14);
        NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221F73LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 0xC0000032, 0x221F73u);
        NtfsRaiseStatusInternal(v8, -1073741774, 0, 0, 2236275LL);
      }
      v45 = P;
      v46 = *(_QWORD *)v70;
      NtfsAttachCorruption_IndexEntry(v8, v43, 2236275, v44, v70[0], v63, P);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221F73LL);
      if ( v58 )
        ExFreePoolWithTag(v45, 0);
      if ( v59 )
      {
        v78 = *(_QWORD *)(*(_QWORD *)(v46 + 184) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v46 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x221F73u);
        NtfsRaiseStatusInternal(v8, -1073741566, (int)&v78, 0, 2236275LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x221F73u);
      NtfsRaiseStatusInternal(
        v8,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v70 + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)v70 + 184LL),
        2236275LL);
    }
    v19 = (_DWORD *)(v11 + 8);
    if ( !v66 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 2236289, v16, v19, v9, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9600221F81LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x221F81u);
      NtfsRaiseStatusInternal(v8, -1073741566, v65 + 8, v65, 2236289LL);
    }
    if ( ((*(_QWORD *)v19 ^ *v66) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 2236316, v16, (_DWORD *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9800221F9CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 0xC0000102, 0x221F9Cu);
      NtfsRaiseStatusInternal(v8, -1073741566, v65 + 8, v65, 2236316LL);
    }
    v73 = v66;
    v55 = 0;
    if ( a3 == NtfsBuildRelativeName )
      v20 = NtfsBuildRelativeName(v8, v9, v10, (__int64)v66, a4);
    else
      v20 = a3(v8, v9, v10, (__int64)v66, a4);
    v21 = v20;
    v67 = v20;
    if ( v20 == 31 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2160LL)) )
      {
        *(_DWORD *)(v8 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(v8, -1073741608, 0, 0, 2236351LL);
      }
      v55 = 1;
      v72 = *(_QWORD *)(a4 + 56);
LABEL_20:
      if ( !v55 )
      {
        if ( (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 )
          goto LABEL_84;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
        v22 = 0LL;
        v23 = (_QWORD *)(v9 + 48);
        if ( (_QWORD *)*v23 == v23 )
          goto LABEL_26;
        while ( 1 )
        {
          if ( v22 )
          {
            v24 = (_QWORD *)v22[7];
            if ( v24 == v23 )
            {
              v22 = 0LL;
LABEL_26:
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              if ( v22 )
              {
                v69 = v22[3];
                Fcb = *(_QWORD *)(v69 + 184);
                v64 = Fcb;
                goto LABEL_28;
              }
LABEL_84:
              v39 = *v66;
LABEL_85:
              LODWORD(v50) = 34;
              Fcb = NtfsCreateFcb(v8, *(_QWORD *)(v7 + 96), 0LL, v39, v50, 0LL);
              v64 = Fcb;
              v53 = 1;
              v69 = 0LL;
LABEL_28:
              v26 = 0;
LABEL_29:
              if ( v26 || (a5 & 1) != 0 || (v27 = *(_DWORD *)(Fcb + 4), v9 = v65, Fcb = v64, (v27 & 8) == 0) )
                v26 = 1;
              v61 = v26;
              if ( (*(_DWORD *)(v8 + 428) & 0x8000) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2160LL)) )
              {
                if ( v26 )
                  NtfsAcquireExclusiveFcb(v8, Fcb, 0LL, 1);
                else
                  NtfsAcquireSharedFcb(v8, Fcb, 0LL, 1);
                v28 = 1;
                v52 = 1;
              }
              else
              {
                if ( v26 )
                  v47 = NtfsAcquireExclusiveFcb(v8, Fcb, 0LL, 3);
                else
                  v47 = NtfsAcquireSharedFcb(v8, Fcb, 0LL, 3);
                v52 = v47;
                v28 = v47;
                if ( !v47 )
                {
                  *(_DWORD *)(v8 + 12) |= 0x100u;
                  NtfsRaiseStatusInternal(v8, -1073741608, 0, 0, 2236492LL);
                }
              }
              v57 = v26;
              v29 = v26;
              if ( v26 )
                goto LABEL_43;
              if ( *(_WORD *)(Fcb + 32) )
              {
                v29 = 1;
                v57 = 1;
                goto LABEL_43;
              }
              if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                goto LABEL_136;
              if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a4 + 24) == *(_DWORD *)(Fcb + 8) )
                goto LABEL_43;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
              v30 = 0LL;
              v31 = (_QWORD *)(Fcb + 48);
              if ( (_QWORD *)*v31 == v31 )
                goto LABEL_42;
              while ( 1 )
              {
                if ( v30 )
                {
                  v36 = (_QWORD *)v30[7];
                  if ( v36 == v31 )
                  {
                    v30 = 0LL;
LABEL_42:
                    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
                    if ( v30 )
                    {
LABEL_43:
                      v32 = a1;
                      goto LABEL_44;
                    }
LABEL_136:
                    v32 = a1;
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v28 = 0;
                    v52 = 0;
                    v26 = 1;
                    v61 = 1;
LABEL_44:
                    if ( !v28 )
                    {
                      v8 = a1;
                      v7 = a2;
                      goto LABEL_29;
                    }
                    if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                      NtfsUpdateFcbInfoFromDisk(v32, 0LL, 0LL);
                    if ( v53 )
                    {
                      Scb = NtfsCreateScb(v32, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                      v69 = Scb;
                      if ( !v55 )
                      {
                        v74[0] = 0LL;
                        v74[1] = (char *)v73 + 66;
                        v38 = *((unsigned __int8 *)v73 + 64);
                        v74[0] = (const void *)(unsigned __int16)(2 * v38);
                        *(_DWORD *)((char *)v74 + 2) = (unsigned __int16)(2 * v38);
                        v62 = v60;
                        NtfsCreateLcb(v32, Scb, v9, v74, *((_BYTE *)v73 + 65), &v62);
                      }
                      ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
                      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                      ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
                      v53 = 0;
                      v9 = v65;
                      Fcb = v64;
                      v28 = v52;
                      v29 = v57;
                    }
                    if ( v79[2] )
                    {
                      CcUnpinData((PVOID)v79[2]);
                      v79[2] = 0LL;
                    }
                    if ( v79[5] )
                    {
                      CcUnpinData((PVOID)v79[5]);
                      v79[5] = 0LL;
                    }
                    v33 = v79[9];
                    if ( v79[9] )
                    {
                      CcUnpinData((PVOID)v79[9]);
                      v79[9] = 0LL;
                    }
                    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
                    {
                      v48 = v69;
                      *(_QWORD *)(a4 + 64) = v69;
                      NtfsIncrementCloseCounts(v33, v48, 0, 0);
                    }
                    if ( v56 )
                      NtfsReleaseFcbEx(v32, v9, 0);
                    v9 = Fcb;
                    v65 = Fcb;
                    v10 = v69;
                    v68 = (_QWORD *)v69;
                    v56 = v28;
                    v60 = v29;
                    v64 = 0LL;
                    v61 = 0;
                    v8 = a1;
                    v7 = a2;
                    v6 = a3;
                    goto LABEL_3;
                  }
                }
                else
                {
                  v36 = (_QWORD *)*v31;
                }
                v30 = v36 - 7;
                if ( (*((_DWORD *)v30 + 1) & 2) == 0 )
                  goto LABEL_42;
              }
            }
          }
          else
          {
            v24 = (_QWORD *)*v23;
          }
          v22 = v24 - 7;
          if ( (*((_DWORD *)v22 + 1) & 2) == 0 )
            goto LABEL_26;
        }
      }
      v39 = v72;
      goto LABEL_85;
    }
    if ( v20 >= 0 )
      goto LABEL_20;
  }
  if ( v56 )
    NtfsReleaseFcbEx(v8, v9, 0);
  if ( v54 )
  {
    if ( v79[2] )
    {
      CcUnpinData((PVOID)v79[2]);
      v79[2] = 0LL;
    }
    if ( v79[5] )
    {
      CcUnpinData((PVOID)v79[5]);
      v79[5] = 0LL;
    }
    if ( v79[9] )
      CcUnpinData((PVOID)v79[9]);
  }
  return v21;
}
