/*
 * XREFs of NtfsWalkUpTree
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsFindBySidWorker
 *     NtfsProcessRepairVerbBadFRS
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     _guard_dispatch_icall
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildRelativeName
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsIncrementCloseCounts
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5),
        __int64 a4,
        char a5)
{
  __int64 (__fastcall *v6)(_LIST_ENTRY *, _QWORD *, __int64, __int64, __int64); // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  _QWORD *v14; // rdi
  char v15; // al
  __int64 v16; // r9
  _QWORD *v17; // rdx
  char v18; // r8
  int v19; // eax
  unsigned int v20; // edi
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  _QWORD *v23; // rdi
  __int64 Fcb; // rdi
  char v25; // si
  int v26; // eax
  char v27; // r15
  char v28; // r12
  _QWORD *v29; // r14
  _QWORD *v30; // rcx
  __int64 v31; // r14
  __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // r14
  __int16 *Scb; // r10
  __int16 v37; // cx
  __int64 v38; // r9
  _QWORD **v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r9
  PVOID v44; // rsi
  __int64 v45; // rdi
  char v46; // al
  __int64 v47; // rdx
  __int64 v49; // [rsp+20h] [rbp-178h]
  size_t v50; // [rsp+38h] [rbp-160h]
  char v51; // [rsp+50h] [rbp-148h]
  char v52; // [rsp+51h] [rbp-147h]
  char v53; // [rsp+52h] [rbp-146h]
  char v54; // [rsp+53h] [rbp-145h]
  char v55; // [rsp+54h] [rbp-144h]
  char v56; // [rsp+55h] [rbp-143h]
  bool v57; // [rsp+57h] [rbp-141h] BYREF
  char v58; // [rsp+58h] [rbp-140h] BYREF
  char v59; // [rsp+59h] [rbp-13Fh]
  char v60; // [rsp+5Ah] [rbp-13Eh]
  char v61; // [rsp+5Bh] [rbp-13Dh] BYREF
  unsigned __int16 v62; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int64 v63; // [rsp+60h] [rbp-138h]
  __int64 v64; // [rsp+68h] [rbp-130h]
  _QWORD *v65; // [rsp+78h] [rbp-120h]
  int v66; // [rsp+80h] [rbp-118h]
  __int16 *v67; // [rsp+88h] [rbp-110h]
  __int16 *v68; // [rsp+90h] [rbp-108h]
  int v69[2]; // [rsp+98h] [rbp-100h] BYREF
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-F0h]
  _QWORD *v72; // [rsp+B0h] [rbp-E8h]
  const void *v73[2]; // [rsp+B8h] [rbp-E0h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-C0h]
  int v76; // [rsp+E0h] [rbp-B8h]
  __int64 v77; // [rsp+E8h] [rbp-B0h] BYREF
  _QWORD v78[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = a1;
  v9 = a2;
  v64 = a2;
  v10 = 0LL;
  v67 = 0LL;
  v63 = 0LL;
  v55 = 0;
  v59 = 1;
  v52 = 0;
  v65 = 0LL;
  memset(v78, 0, 0x58uLL);
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0;
  v71 = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
  {
    do
    {
      v39 = (_QWORD **)(v7 + 64);
      if ( v10 )
      {
        v40 = *(_QWORD **)(v10 + 168);
      }
      else
      {
        v40 = *v39;
      }
      while ( 1 )
      {
        if ( v40 == v39 )
        {
          v10 = 0LL;
          v67 = 0LL;
          goto LABEL_3;
        }
        v10 = (__int64)(v40 - 21);
        v41 = v40[45];
        if ( !v41 || (*(_DWORD *)(v41 + 24) & 6) == 0 )
        {
          break;
        }
        v40 = (_QWORD *)*v40;
      }
      v67 = (__int16 *)(v40 - 21);
    }
    while ( *(_DWORD *)(v10 + 256) != 160 );
  }
LABEL_3:
  v11 = v9;
  v12 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL);
  if ( v9 == *(_QWORD *)(v12 + 184) )
  {
    if ( v6 == NtfsBuildRelativeName )
    {
      v33 = NtfsBuildRelativeName((_LIST_ENTRY *)v8, (_QWORD *)v9, v12, 0LL, a4);
    }
    else
    {
      v33 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))v6)(v8, v9, v12, 0LL);
    }
    v20 = v33;
    v66 = v33;
    v53 = 0;
  }
  else
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && (v13 = *(_QWORD *)(a4 + 40)) != 0 )
    {
      LODWORD(v74) = 6;
      v14 = 0LL;
      *((_QWORD *)&v74 + 1) = 0LL;
      v75 = v13;
    }
    else
    {
      v14 = 0LL;
      LODWORD(v74) = 0;
    }
    memset(v78, 0, 0x58uLL);
    v78[10] = &v74;
    v53 = 1;
    v15 = NtfsLookupInFileRecord((_LIST_ENTRY *)v8, v9, (_DWORD *)(v9 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v78);
    while ( v15 )
    {
      v17 = (_QWORD *)(v78[0] + *(unsigned __int16 *)(v78[0] + 20LL));
      v72 = v17;
      v18 = *((_BYTE *)v17 + 65);
      if ( (v18 & 3) != 2 )
      {
        v65 = v17;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
        {
          break;
        }
        v14 = *(_QWORD **)(a4 + 40);
        if ( !v14 )
        {
          break;
        }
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
        v34 = *(_QWORD *)(v7 + 320);
        if ( v34 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v34 + 132), 4, 4) == 2
            && *(_DWORD *)v14 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 320) + 80LL) + 184LL) + 8LL) )
          {
            v65 = v14;
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            v9 = v64;
            v10 = (__int64)v67;
            break;
          }
          v9 = v64;
          v10 = (__int64)v67;
        }
        v14 = 0LL;
      }
      if ( v78[5] )
      {
        LODWORD(v50) = 0;
        v15 = NtfsLookupExternalAttribute((_LIST_ENTRY *)v8, v9, 0x30u, 0LL, 0LL, 0, 0LL, v50, (__int64)v78);
      }
      else
      {
        v15 = NtfsLookupInFileRecord((_LIST_ENTRY *)v8, v9, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v78);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      *(_QWORD *)v69 = v14;
      P = v14;
      v62 = (unsigned __int16)v14;
      v58 = 0;
      v57 = 0;
      if ( !NtfsGetIndexEntryValueFromHint(v8, &v74, v69, &v58, (__int64 *)&P, &v62, &v57) )
      {
        v78[12] = 0x15000221F73LL;
        NtfsAttachCorruptionSimple(v8, 2u, 2, 0x15000221F73LL, (int)v14);
        NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221F73LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000032, 0x221F73u);
        }
        NtfsRaiseStatusInternal(v8, 0xC0000032, 0LL, 0LL, 2236275LL);
      }
      v44 = P;
      v45 = *(_QWORD *)v69;
      NtfsAttachCorruption_IndexEntry(v8, v42, 0x15000221F73LL, v43, *(__int64 *)v69, v62, P);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221F73LL);
      if ( v57 )
      {
        ExFreePoolWithTag(v44, 0);
      }
      if ( v58 )
      {
        v77 = *(_QWORD *)(*(_QWORD *)(v45 + 184) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v8 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x221F73u);
        }
        NtfsRaiseStatusInternal(v8, 0xC0000102, &v77, 0LL, 2236275LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x221F73u);
      }
      NtfsRaiseStatusInternal(
        v8,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v69 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v69 + 184LL),
        2236275LL);
    }
    if ( !v65 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 0x9600221F81LL, v16, (_DWORD *)(v11 + 8), v9, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9600221F81LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x221F81u);
      }
      NtfsRaiseStatusInternal(v8, 0xC0000102, (__int64 *)(v64 + 8), v64, 2236289LL);
    }
    if ( ((*(_QWORD *)(v11 + 8) ^ *v65) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 0x9800221F9CLL, v16, (_DWORD *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9800221F9CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v8, 0xC0000102, 0x221F9Cu);
      }
      NtfsRaiseStatusInternal(v8, 0xC0000102, (__int64 *)(v64 + 8), v64, 2236316LL);
    }
    v72 = v65;
    v54 = 0;
    if ( a3 == NtfsBuildRelativeName )
    {
      v19 = NtfsBuildRelativeName((_LIST_ENTRY *)v8, (_QWORD *)v9, v10, (__int64)v65, a4);
    }
    else
    {
      v19 = a3((_LIST_ENTRY *)v8, (_QWORD *)v9, v10, (__int64)v65, a4);
    }
    v20 = v19;
    v66 = v19;
    if ( v19 == 31 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2160LL)) )
      {
        *(_DWORD *)(v8 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(v8, 0xC00000D8, 0LL, 0LL, 2236351LL);
      }
      v54 = 1;
      v71 = *(_QWORD *)(a4 + 56);
LABEL_20:
      if ( !v54 )
      {
        if ( (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 )
        {
          goto LABEL_84;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
        v21 = 0LL;
        v22 = (_QWORD *)(v9 + 48);
        if ( (_QWORD *)*v22 == v22 )
        {
          goto LABEL_26;
        }
        while ( 1 )
        {
          if ( v21 )
          {
            v23 = (_QWORD *)v21[7];
            if ( v23 == v22 )
            {
              v21 = 0LL;
LABEL_26:
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              if ( v21 )
              {
                v68 = (__int16 *)v21[3];
                Fcb = *((_QWORD *)v68 + 23);
                v63 = Fcb;
                goto LABEL_28;
              }
LABEL_84:
              v38 = *v65;
LABEL_85:
              LODWORD(v49) = 34;
              Fcb = NtfsCreateFcb((_LIST_ENTRY *)v8, *(_QWORD *)(v7 + 96), 0LL, v38, v49, 0LL);
              v63 = Fcb;
              v52 = 1;
              v68 = 0LL;
LABEL_28:
              v25 = 0;
LABEL_29:
              if ( v25 || (a5 & 1) != 0 || (v26 = *(_DWORD *)(Fcb + 4), v9 = v64, Fcb = v63, (v26 & 8) == 0) )
              {
                v25 = 1;
              }
              v60 = v25;
              if ( (*(_DWORD *)(v8 + 428) & 0x8000) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 2160LL)) )
              {
                if ( v25 )
                {
                  NtfsAcquireExclusiveFcb(v8, Fcb, 0LL, 1);
                }
                else
                {
                  NtfsAcquireSharedFcb(v8, Fcb, 0LL, 1);
                }
                v27 = 1;
                v51 = 1;
              }
              else
              {
                if ( v25 )
                {
                  v46 = NtfsAcquireExclusiveFcb(v8, Fcb, 0LL, 3);
                }
                else
                {
                  v46 = NtfsAcquireSharedFcb(v8, Fcb, 0LL, 3);
                }
                v51 = v46;
                v27 = v46;
                if ( !v46 )
                {
                  *(_DWORD *)(v8 + 12) |= 0x100u;
                  NtfsRaiseStatusInternal(v8, 0xC00000D8, 0LL, 0LL, 2236492LL);
                }
              }
              v56 = v25;
              v28 = v25;
              if ( v25 )
              {
                goto LABEL_43;
              }
              if ( *(_WORD *)(Fcb + 32) )
              {
                v28 = 1;
                v56 = 1;
                goto LABEL_43;
              }
              if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
              {
                goto LABEL_136;
              }
              if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a4 + 24) == *(_DWORD *)(Fcb + 8) )
              {
                goto LABEL_43;
              }
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
              v29 = 0LL;
              v30 = (_QWORD *)(Fcb + 48);
              if ( (_QWORD *)*v30 == v30 )
              {
                goto LABEL_42;
              }
              while ( 1 )
              {
                if ( v29 )
                {
                  v35 = (_QWORD *)v29[7];
                  if ( v35 == v30 )
                  {
                    v29 = 0LL;
LABEL_42:
                    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
                    if ( v29 )
                    {
LABEL_43:
                      v31 = a1;
                      goto LABEL_44;
                    }
LABEL_136:
                    v31 = a1;
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v27 = 0;
                    v51 = 0;
                    v25 = 1;
                    v60 = 1;
LABEL_44:
                    if ( !v27 )
                    {
                      v8 = a1;
                      v7 = a2;
                      goto LABEL_29;
                    }
                    if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                    {
                      NtfsUpdateFcbInfoFromDisk(v31, 1, 0, Fcb, 0LL, 0LL);
                    }
                    if ( v52 )
                    {
                      Scb = NtfsCreateScb(v31, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                      v68 = Scb;
                      if ( !v54 )
                      {
                        v73[0] = 0LL;
                        v73[1] = (char *)v72 + 66;
                        v37 = *((unsigned __int8 *)v72 + 64);
                        v73[0] = (const void *)(unsigned __int16)(2 * v37);
                        *(_DWORD *)((char *)v73 + 2) = (unsigned __int16)(2 * v37);
                        v61 = v59;
                        NtfsCreateLcb(v31, (__int64)Scb, v9, v73, *((_BYTE *)v72 + 65), &v61);
                      }
                      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a2 + 96) + 656LL), 0);
                      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                      ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
                      v52 = 0;
                      v9 = v64;
                      Fcb = v63;
                      v27 = v51;
                      v28 = v56;
                    }
                    if ( v78[2] )
                    {
                      CcUnpinData((PVOID)v78[2]);
                      v78[2] = 0LL;
                    }
                    if ( v78[5] )
                    {
                      CcUnpinData((PVOID)v78[5]);
                      v78[5] = 0LL;
                    }
                    v32 = v78[9];
                    if ( v78[9] )
                    {
                      CcUnpinData((PVOID)v78[9]);
                      v78[9] = 0LL;
                    }
                    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
                    {
                      v47 = (__int64)v68;
                      *(_QWORD *)(a4 + 64) = v68;
                      NtfsIncrementCloseCounts(v32, v47, 0, 0);
                    }
                    if ( v55 )
                    {
                      NtfsReleaseFcbEx(v31, v9, 0);
                    }
                    v9 = Fcb;
                    v64 = Fcb;
                    v10 = (__int64)v68;
                    v67 = v68;
                    v55 = v27;
                    v59 = v28;
                    v63 = 0LL;
                    v60 = 0;
                    v8 = a1;
                    v7 = a2;
                    v6 = a3;
                    goto LABEL_3;
                  }
                }
                else
                {
                  v35 = (_QWORD *)*v30;
                }
                v29 = v35 - 7;
                if ( (*((_DWORD *)v29 + 1) & 2) == 0 )
                {
                  goto LABEL_42;
                }
              }
            }
          }
          else
          {
            v23 = (_QWORD *)*v22;
          }
          v21 = v23 - 7;
          if ( (*((_DWORD *)v21 + 1) & 2) == 0 )
          {
            goto LABEL_26;
          }
        }
      }
      v38 = v71;
      goto LABEL_85;
    }
    if ( v19 >= 0 )
    {
      goto LABEL_20;
    }
  }
  if ( v55 )
  {
    NtfsReleaseFcbEx(v8, v9, 0);
  }
  if ( v53 )
  {
    if ( v78[2] )
    {
      CcUnpinData((PVOID)v78[2]);
      v78[2] = 0LL;
    }
    if ( v78[5] )
    {
      CcUnpinData((PVOID)v78[5]);
      v78[5] = 0LL;
    }
    if ( v78[9] )
    {
      CcUnpinData((PVOID)v78[9]);
    }
  }
  return v20;
}
