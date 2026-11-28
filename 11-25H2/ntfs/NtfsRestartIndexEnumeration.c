/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1401440C0
 * Callers:
 *     NtfsContinueIndexEnumeration @ 0x140145C70 (NtfsContinueIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetQueryFileName @ 0x140027430 (NtfsGetQueryFileName.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     DummyContainsWildcards @ 0x1400C9960 (DummyContainsWildcards.c)
 *     TxfFilterDirectoryQuery @ 0x140143910 (TxfFilterDirectoryQuery.c)
 *     NtfsFileContainsWildcards @ 0x140144D10 (NtfsFileContainsWildcards.c)
 *     NtfsRetrieveOtherFileName @ 0x1401453C0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160230 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x14024D958 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x14025B468 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5988 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned int v15; // esi
  unsigned __int64 v16; // r14
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  char *v21; // rdi
  __int64 v22; // r14
  __int64 (__fastcall *v23)(); // rax
  char v24; // al
  bool v25; // si
  __int64 v26; // rax
  char v27; // r8
  __int64 v28; // r13
  __int64 v29; // r12
  int v30; // edx
  __int64 v31; // r10
  int v32; // eax
  int v33; // edi
  bool v34; // di
  unsigned __int16 *v35; // rdx
  void *v36; // rcx
  unsigned __int16 *v37; // rcx
  __int64 v38; // rax
  ULONG NextFlag; // edx
  char v40; // r8
  char v41; // r9
  int NextIndexEntry2; // eax
  __int64 v43; // rcx
  struct _ERESOURCE *v44; // rcx
  bool v45; // di
  _BYTE *v46; // r13
  __int64 v47; // rsi
  __int64 v48; // rax
  char v49; // cl
  __int64 QueryFileName; // rax
  unsigned __int8 (__fastcall *v51)(PCWCH, __int64, _BYTE *, _QWORD); // r10
  __int64 OtherFileName; // rsi
  __int64 v53; // rax
  char IsEqual; // al
  __int64 v55; // rax
  int v56; // eax
  int v57; // r9d
  bool v58; // di
  __int64 v60; // rax
  void *v61; // rcx
  __int64 v62; // rdx
  char v63; // [rsp+28h] [rbp-260h]
  __int64 v64; // [rsp+28h] [rbp-260h]
  int v65; // [rsp+50h] [rbp-238h]
  char v66; // [rsp+62h] [rbp-226h]
  char v67; // [rsp+63h] [rbp-225h]
  _BYTE v68[2]; // [rsp+64h] [rbp-224h] BYREF
  char v69; // [rsp+66h] [rbp-222h]
  int v70; // [rsp+68h] [rbp-220h]
  void *Src; // [rsp+70h] [rbp-218h] BYREF
  int v72; // [rsp+78h] [rbp-210h] BYREF
  unsigned int v73; // [rsp+7Ch] [rbp-20Ch]
  int v74[2]; // [rsp+80h] [rbp-208h]
  __int64 v75; // [rsp+88h] [rbp-200h] BYREF
  PCWCH UpcaseTable; // [rsp+90h] [rbp-1F8h]
  __int64 v77; // [rsp+98h] [rbp-1F0h]
  __int64 v78; // [rsp+A0h] [rbp-1E8h]
  __int64 v79; // [rsp+A8h] [rbp-1E0h]
  __int64 v80; // [rsp+B0h] [rbp-1D8h]
  __int64 v81; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v82; // [rsp+C0h] [rbp-1C8h]
  __int64 v83; // [rsp+C8h] [rbp-1C0h]
  _QWORD v84[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v75 = a4;
  v12 = a1;
  *(_QWORD *)v74 = a1;
  v79 = a1;
  v80 = a2;
  v83 = a3;
  v82 = a7;
  v81 = a8;
  v77 = a9;
  Src = 0LL;
  memset(v84, 0, sizeof(v84));
  v72 = 0;
  v68[0] = 0;
  v13 = *(_QWORD *)(v12 + 96);
  UpcaseTable = *(PCWCH *)(v13 + 784);
  v70 = -1073741275;
  v67 = 0;
  v66 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    v73 = 0;
    if ( (*(_BYTE *)(v14 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(v13 + 656, 0LL);
      *(_WORD *)(v14 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v14 + 352) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v12 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 352) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v12 + 96) + 656LL, 0LL);
      v43 = *(_QWORD *)(v14 + 352);
      if ( *(_WORD *)v43 == 1794 )
        v44 = (struct _ERESOURCE *)(*(_QWORD *)(v43 + 104) + 64LL);
      else
        v44 = *(struct _ERESOURCE **)(v43 + 8);
      ExReleaseResourceLite(v44);
      *(_QWORD *)(v14 + 352) = 0LL;
    }
    v15 = 0;
    v73 = 0;
    while ( v15 < *(unsigned __int16 *)(v14 + 328) )
    {
      v16 = (unsigned __int64)v15 << 6;
      v17 = *(void **)(v16 + *(_QWORD *)(v14 + 96));
      if ( v17 )
      {
        CcUnpinData(v17);
        *(_QWORD *)(v16 + *(_QWORD *)(v14 + 96)) = 0LL;
      }
      v73 = ++v15;
    }
    v18 = *(void **)(v14 + 16);
    if ( v18 )
    {
      CcUnpinData(v18);
      *(_QWORD *)(v14 + 16) = 0LL;
    }
    v19 = *(void **)(v14 + 40);
    if ( v19 )
    {
      CcUnpinData(v19);
      *(_QWORD *)(v14 + 40) = 0LL;
    }
    v20 = *(void **)(v14 + 72);
    if ( v20 )
    {
      CcUnpinData(v20);
      *(_QWORD *)(v14 + 72) = 0LL;
    }
    memset((void *)v14, 0, 0x58uLL);
    LODWORD(v12) = v74[0];
  }
  else
  {
    v21 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *(_QWORD *)(a2 + 136) = v21;
    memset(v21 + 88, 0, 0x118uLL);
    memset(v21, 0, 0x58uLL);
    *((_QWORD *)v21 + 12) = v21 + 112;
    *((_WORD *)v21 + 164) = 3;
    v66 = 1;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v22 = *(_QWORD *)(a2 + 136);
  v78 = v22;
  FindFirstIndexEntry(v12, a3);
  if ( (*(_DWORD *)(a3 + 512) & 4) != 0 )
  {
    v25 = 1;
  }
  else
  {
    v23 = NtfsContainsWildcards[*(_QWORD *)(a3 + 688)];
    if ( (char *)v23 == (char *)NtfsFileContainsWildcards )
      v24 = NtfsFileContainsWildcards(a4);
    else
      v24 = ((__int64 (__fastcall *)(__int64))v23)(a4);
    v25 = v24 != 0;
  }
  v68[1] = v25;
  v26 = *(_QWORD *)(a2 + 80);
  if ( v26 )
  {
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  v27 = a6;
  if ( !v66 && a6 )
  {
    v28 = *(_QWORD *)v74;
    NextIndexEntry2 = FindNextIndexEntry2(v74[0], a3, v25 | (a5 != 0 ? 2 : 0) | 8u, 0LL);
    v33 = NextIndexEntry2;
    v70 = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
      goto LABEL_98;
    v45 = NextIndexEntry2 >= 0;
    v46 = 0LL;
    Src = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v46 = *(_BYTE **)(*(_QWORD *)(v22 + 304) + 24LL);
      Src = v46;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v63 = v25;
      v47 = v75;
      v45 = TxfFilterDirectoryQuery(
              *(__int64 *)v74,
              *(_QWORD *)(*(_QWORD *)v74 + 392LL),
              *(_QWORD *)(a3 + 528),
              a2,
              v75,
              v63,
              a5,
              0,
              (__int64 **)&Src,
              &v72,
              v77)
         && !v72;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v46 = Src;
    }
    else
    {
      v47 = v75;
    }
    if ( !v45 )
      goto LABEL_74;
    if ( v47 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 688) == 1LL )
    {
      v49 = v46[81];
      if ( (unsigned __int8)((v49 & 3) - 1) <= 1u )
      {
        if ( (v49 & 2) == 0 )
        {
          QueryFileName = NtfsGetQueryFileName(a2);
          if ( v51(UpcaseTable, QueryFileName, v46, a5) )
            goto LABEL_62;
          v46 = Src;
        }
        v75 = *(_QWORD *)v46;
        memset(v84, 0, sizeof(v84));
        v84[12] = &v84[14];
        LOWORD(v84[41]) = 3;
        v67 = 1;
        v28 = *(_QWORD *)v74;
        OtherFileName = NtfsRetrieveOtherFileName(v74[0], v84, v81, (__int64)v68, 0LL);
        v45 = OtherFileName != 0;
        if ( !OtherFileName )
        {
          if ( v68[0] )
            NtfsRaiseStatusInternal(v28, -1073741608, 0, 0, 1313119LL);
          goto LABEL_74;
        }
        v53 = NtfsGetQueryFileName(a2);
        if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
          IsEqual = NtfsFileNameIsInExpression(UpcaseTable, v53, OtherFileName, a5);
        else
          IsEqual = NtfsFileNameIsEqual(UpcaseTable);
        if ( IsEqual )
        {
          NtfsReinitializeIndexContext(v28, v22);
          FindFirstIndexEntry(v28, a3);
          v55 = *(_QWORD *)(a2 + 80);
          if ( v55 )
          {
            *(_QWORD *)(v55 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          v56 = FindNextIndexEntry2(v28, a3, 8, 0LL);
          v33 = v56;
          v70 = v56;
          if ( v56 == -1073741536 )
            goto LABEL_98;
          v58 = v56 >= 0;
          if ( *(_QWORD *)(a2 + 80) )
          {
            Src = 0LL;
            if ( v56 >= 0 )
              Src = *(void **)(*(_QWORD *)(v22 + 304) + 24LL);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
            v58 = TxfFilterDirectoryQuery(
                    v28,
                    *(_QWORD *)(v28 + 392),
                    *(_QWORD *)(a3 + 528),
                    a2,
                    OtherFileName,
                    0,
                    0,
                    0,
                    (__int64 **)&Src,
                    &v72,
                    v77);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
          }
          if ( !v58 )
          {
            NtfsAttachCorruption_Connect(
              v28,
              *(_DWORD *)(a3 + 184) + 8,
              1313230,
              v57,
              *(_QWORD *)(a3 + 184) + 8LL,
              v64,
              *(_DWORD *)(a3 + 256),
              *(_WORD *)(a3 + 264) >> 1,
              *(void **)(a3 + 272),
              *(_QWORD *)(a3 + 184) + 8LL,
              v65,
              (__int64)&v75);
            NtfsAttachRepairInfoPriv(v28, 0, 0LL, (_LIST_ENTRY *)0x114001409CELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v28, 0xC0000102, 0x1409CEu);
            NtfsRaiseStatusInternal(v28, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 1313230LL);
          }
          goto LABEL_63;
        }
      }
    }
LABEL_62:
    if ( !v45 )
    {
LABEL_74:
      v27 = 0;
      goto LABEL_31;
    }
LABEL_63:
    v27 = 1;
    goto LABEL_31;
  }
  if ( v25 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v22 = v78;
    v27 = a6;
  }
LABEL_31:
  v72 = 0;
  v28 = *(_QWORD *)v74;
  v29 = v77;
  while ( 1 )
  {
    v69 = 0;
    if ( v27 )
    {
      v48 = *(_QWORD *)(a2 + 80);
      if ( v48 )
        v69 = *(_BYTE *)(v48 + 49);
    }
    NtfsGetQueryFileName(a2);
    v32 = FindNextIndexEntry2(v28, a3, v30, v31);
    v33 = v32;
    v70 = v32;
    if ( v32 == -1073741536 )
      break;
    v34 = v32 >= 0;
    v35 = 0LL;
    Src = 0LL;
    if ( v32 >= 0 )
    {
      v35 = *(unsigned __int16 **)(*(_QWORD *)(v22 + 304) + 24LL);
      Src = v35;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v38 = NtfsGetQueryFileName(a2);
      v34 = TxfFilterDirectoryQuery(
              v28,
              *(_QWORD *)(v28 + 392),
              *(_QWORD *)(a3 + 528),
              a2,
              v38,
              v40,
              v41,
              NextFlag,
              (__int64 **)&Src,
              &v72,
              v29);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v35 = (unsigned __int16 *)Src;
    }
    v27 = 1;
    if ( !v72 )
    {
      if ( v34 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v35[4] )
        {
          v36 = *(void **)(a2 + 168);
          if ( v36 )
          {
            ExFreePoolWithTag(v36, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v35 = (unsigned __int16 *)Src;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v35[4] + 16LL, 0x4946744Eu);
          v35 = (unsigned __int16 *)Src;
          *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
        }
        v37 = *(unsigned __int16 **)(a2 + 168);
        if ( v35 != v37 )
        {
          memmove(v37, v35, v35[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *v82 = *(_QWORD *)(a2 + 168);
        v33 = 0;
        v70 = 0;
      }
      else
      {
        v33 = -1073741275;
        v70 = -1073741275;
      }
      break;
    }
  }
LABEL_98:
  if ( v67 )
    NtfsCleanupIndexContext(v28, v84);
  if ( v33 == -1073741536 && v66 )
  {
    v61 = *(void **)(a2 + 168);
    if ( v61 )
    {
      ExFreePoolWithTag(v61, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v62 = *(_QWORD *)(a2 + 136);
    if ( v62 )
    {
      NtfsCleanupIndexContext(v28, v62);
      ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v33 < 0 )
  {
    v60 = *(_QWORD *)(a2 + 168);
    if ( v60 )
      *(_WORD *)(v60 + 8) = 0;
  }
  return (unsigned int)v33;
}
