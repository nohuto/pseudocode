/*
 * XREFs of NtfsRestartIndexEnumeration
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsQueryDirectory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DummyContainsWildcards
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsFileContainsWildcards
 *     NtfsFileNameIsEqual
 *     NtfsFileNameIsInExpression
 *     NtfsGetQueryFileName
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFilterDirectoryQuery
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  _LIST_ENTRY *v12; // rsi
  _LIST_ENTRY *Flink; // rcx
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
  BOOLEAN v24; // al
  bool v25; // si
  __int64 v26; // rax
  char v27; // r8
  _LIST_ENTRY *v28; // r13
  __int64 v29; // r12
  __int64 v30; // rax
  char v31; // dl
  __int64 *v32; // r10
  int v33; // eax
  int v34; // edi
  bool v35; // di
  unsigned __int16 *v36; // rdx
  void *v37; // rcx
  unsigned __int16 *v38; // rcx
  __int64 v39; // rax
  ULONG NextFlag; // edx
  char v41; // r8
  char v42; // r9
  __int64 v43; // r8
  int NextIndexEntry2; // eax
  __int64 v45; // rcx
  _ERESOURCE *v46; // rcx
  bool v47; // di
  _BYTE *v48; // r13
  __int64 v49; // rsi
  __int64 v50; // rax
  char v51; // cl
  __int64 QueryFileName; // rax
  unsigned __int8 (__fastcall *v53)(PWCH, __int64, _BYTE *, _QWORD); // r10
  __int64 v54; // r9
  char *OtherFileName; // rsi
  __int64 v56; // rax
  BOOLEAN IsEqual; // al
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // r9
  bool v61; // di
  __int64 v63; // rax
  void *v64; // rcx
  __int64 v65; // rdx
  char v66; // [rsp+28h] [rbp-260h]
  __int64 v67; // [rsp+28h] [rbp-260h]
  int v68; // [rsp+50h] [rbp-238h]
  char v69; // [rsp+62h] [rbp-226h]
  char v70; // [rsp+63h] [rbp-225h]
  _BYTE v71[2]; // [rsp+64h] [rbp-224h] BYREF
  char v72; // [rsp+66h] [rbp-222h]
  int v73; // [rsp+68h] [rbp-220h]
  void *Src; // [rsp+70h] [rbp-218h] BYREF
  int v75; // [rsp+78h] [rbp-210h] BYREF
  unsigned int v76; // [rsp+7Ch] [rbp-20Ch]
  int v77[2]; // [rsp+80h] [rbp-208h]
  __int64 v78; // [rsp+88h] [rbp-200h] BYREF
  PWCH UpcaseTable; // [rsp+90h] [rbp-1F8h]
  __int64 v80; // [rsp+98h] [rbp-1F0h]
  __int64 v81; // [rsp+A0h] [rbp-1E8h]
  _LIST_ENTRY *v82; // [rsp+A8h] [rbp-1E0h]
  __int64 v83; // [rsp+B0h] [rbp-1D8h]
  __int64 v84; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v85; // [rsp+C0h] [rbp-1C8h]
  __int64 v86; // [rsp+C8h] [rbp-1C0h]
  PVOID v87[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v78 = a4;
  v12 = a1;
  *(_QWORD *)v77 = a1;
  v82 = a1;
  v83 = a2;
  v86 = a3;
  v85 = a7;
  v84 = a8;
  v80 = a9;
  Src = 0LL;
  memset(v87, 0, sizeof(v87));
  v75 = 0;
  v71[0] = 0;
  Flink = v12[6].Flink;
  UpcaseTable = (PWCH)Flink[49].Flink;
  v73 = -1073741275;
  v70 = 0;
  v69 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    v76 = 0;
    if ( (*(_BYTE *)(v14 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx((__int64)&Flink[41], 0LL);
      *(_WORD *)(v14 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v14 + 352) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)&v12[6].Flink[41], 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 352) + 28LL));
      ExReleasePushLockEx((__int64)&v12[6].Flink[41], 0LL);
      v45 = *(_QWORD *)(v14 + 352);
      if ( *(_WORD *)v45 == 1794 )
      {
        v46 = (_ERESOURCE *)(*(_QWORD *)(v45 + 104) + 64LL);
      }
      else
      {
        v46 = *(_ERESOURCE **)(v45 + 8);
      }
      ExReleaseResourceLite(v46);
      *(_QWORD *)(v14 + 352) = 0LL;
    }
    v15 = 0;
    v76 = 0;
    while ( v15 < *(unsigned __int16 *)(v14 + 328) )
    {
      v16 = (unsigned __int64)v15 << 6;
      v17 = *(void **)(v16 + *(_QWORD *)(v14 + 96));
      if ( v17 )
      {
        CcUnpinData(v17);
        *(_QWORD *)(v16 + *(_QWORD *)(v14 + 96)) = 0LL;
      }
      v76 = ++v15;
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
    v12 = *(_LIST_ENTRY **)v77;
  }
  else
  {
    v21 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *(_QWORD *)(a2 + 136) = v21;
    memset(v21 + 88, 0, 0x118uLL);
    memset(v21, 0, 0x58uLL);
    *((_QWORD *)v21 + 12) = v21 + 112;
    *((_WORD *)v21 + 164) = 3;
    v69 = 1;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
    }
  }
  v22 = *(_QWORD *)(a2 + 136);
  v81 = v22;
  FindFirstIndexEntry((__int64)v12, a3, a4, v22);
  if ( (*(_DWORD *)(a3 + 512) & 4) != 0 )
  {
    v25 = 1;
  }
  else
  {
    v23 = NtfsContainsWildcards[*(_QWORD *)(a3 + 688)];
    if ( (char *)v23 == (char *)NtfsFileContainsWildcards )
    {
      v24 = NtfsFileContainsWildcards(a4);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64))v23)(a4);
    }
    v25 = v24 != 0;
  }
  v71[1] = v25;
  v26 = *(_QWORD *)(a2 + 80);
  if ( v26 )
  {
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  v27 = a6;
  if ( !v69 && a6 )
  {
    v43 = a4;
    v28 = *(_LIST_ENTRY **)v77;
    NextIndexEntry2 = FindNextIndexEntry2(*(_LIST_ENTRY **)v77, a3, v43, v22, v25 | (a5 != 0 ? 2 : 0) | 8u, 0LL);
    v34 = NextIndexEntry2;
    v73 = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
    {
      goto LABEL_98;
    }
    v47 = NextIndexEntry2 >= 0;
    v48 = 0LL;
    Src = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v48 = *(_BYTE **)(*(_QWORD *)(v22 + 304) + 24LL);
      Src = v48;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v66 = v25;
      v49 = v78;
      v47 = TxfFilterDirectoryQuery(
              *(__int64 *)v77,
              *(_QWORD *)(*(_QWORD *)v77 + 392LL),
              *(_QWORD *)(a3 + 528),
              a2,
              v78,
              v66,
              a5,
              0,
              (__int64 **)&Src,
              &v75,
              v80)
         && !v75;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v48 = Src;
    }
    else
    {
      v49 = v78;
    }
    if ( !v47 )
    {
      goto LABEL_74;
    }
    if ( v49 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 688) == 1LL )
    {
      v51 = v48[81];
      if ( (unsigned __int8)((v51 & 3) - 1) <= 1u )
      {
        if ( (v51 & 2) == 0 )
        {
          QueryFileName = NtfsGetQueryFileName(a2);
          if ( v53(UpcaseTable, QueryFileName, v48, a5) )
          {
            goto LABEL_62;
          }
          v48 = Src;
        }
        v78 = *(_QWORD *)v48;
        memset(v87, 0, sizeof(v87));
        v87[12] = &v87[14];
        LOWORD(v87[41]) = 3;
        v70 = 1;
        v54 = (__int64)v48;
        v28 = *(_LIST_ENTRY **)v77;
        OtherFileName = NtfsRetrieveOtherFileName(
                          *(_LIST_ENTRY **)v77,
                          (_QWORD *)a2,
                          (__int64 *)a3,
                          v54,
                          v87,
                          v84,
                          v71,
                          0LL);
        v47 = OtherFileName != 0LL;
        if ( !OtherFileName )
        {
          if ( v71[0] )
          {
            NtfsRaiseStatusInternal((__int64)v28, 0xC00000D8, 0LL, 0LL, 1313119LL);
          }
          goto LABEL_74;
        }
        v56 = NtfsGetQueryFileName(a2);
        if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
        {
          IsEqual = NtfsFileNameIsInExpression(UpcaseTable, v56, (__int64)OtherFileName, a5);
        }
        else
        {
          IsEqual = NtfsFileNameIsEqual(UpcaseTable, v56, (__int64)OtherFileName, a5);
        }
        if ( IsEqual )
        {
          NtfsReinitializeIndexContext((__int64)v28, v22);
          FindFirstIndexEntry((__int64)v28, a3, (__int64)OtherFileName, v22);
          v58 = *(_QWORD *)(a2 + 80);
          if ( v58 )
          {
            *(_QWORD *)(v58 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          v59 = FindNextIndexEntry2(v28, a3, (__int64)OtherFileName, v22, 8, 0LL);
          v34 = v59;
          v73 = v59;
          if ( v59 == -1073741536 )
          {
            goto LABEL_98;
          }
          v61 = v59 >= 0;
          if ( *(_QWORD *)(a2 + 80) )
          {
            Src = 0LL;
            if ( v59 >= 0 )
            {
              Src = *(void **)(*(_QWORD *)(v22 + 304) + 24LL);
            }
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
            v61 = TxfFilterDirectoryQuery(
                    (__int64)v28,
                    (__int64)v28[24].Blink,
                    *(_QWORD *)(a3 + 528),
                    a2,
                    (__int64)OtherFileName,
                    0,
                    0,
                    0,
                    (__int64 **)&Src,
                    &v75,
                    v80);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
          }
          if ( !v61 )
          {
            NtfsAttachCorruption_Connect(
              (__int64)v28,
              *(_QWORD *)(a3 + 184) + 8LL,
              0x114001409CELL,
              v60,
              (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
              v67,
              *(_DWORD *)(a3 + 256),
              *(_WORD *)(a3 + 264) >> 1,
              *(void **)(a3 + 272),
              (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
              v68,
              &v78);
            NtfsAttachRepairInfoPriv((__int64)v28, 0, 0LL, (_LIST_ENTRY *)0x114001409CELL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v28, 0xC0000102, 0x1409CEu);
            }
            NtfsRaiseStatusInternal(
              (__int64)v28,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
              *(_QWORD *)(a3 + 184),
              1313230LL);
          }
          goto LABEL_63;
        }
      }
    }
LABEL_62:
    if ( !v47 )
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
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    }
    v22 = v81;
    v27 = a6;
  }
LABEL_31:
  v75 = 0;
  v28 = *(_LIST_ENTRY **)v77;
  v29 = v80;
  while ( 1 )
  {
    v72 = 0;
    if ( v27 )
    {
      v50 = *(_QWORD *)(a2 + 80);
      if ( v50 )
      {
        v72 = *(_BYTE *)(v50 + 49);
      }
    }
    v30 = NtfsGetQueryFileName(a2);
    v33 = FindNextIndexEntry2(v28, a3, v30, v22, v31, v32);
    v34 = v33;
    v73 = v33;
    if ( v33 == -1073741536 )
    {
      break;
    }
    v35 = v33 >= 0;
    v36 = 0LL;
    Src = 0LL;
    if ( v33 >= 0 )
    {
      v36 = *(unsigned __int16 **)(*(_QWORD *)(v22 + 304) + 24LL);
      Src = v36;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v39 = NtfsGetQueryFileName(a2);
      v35 = TxfFilterDirectoryQuery(
              (__int64)v28,
              (__int64)v28[24].Blink,
              *(_QWORD *)(a3 + 528),
              a2,
              v39,
              v41,
              v42,
              NextFlag,
              (__int64 **)&Src,
              &v75,
              v29);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v36 = (unsigned __int16 *)Src;
    }
    v27 = 1;
    if ( !v75 )
    {
      if ( v35 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v36[4] )
        {
          v37 = *(void **)(a2 + 168);
          if ( v37 )
          {
            ExFreePoolWithTag(v37, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v36 = (unsigned __int16 *)Src;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36[4] + 16LL, 'IFtN');
          v36 = (unsigned __int16 *)Src;
          *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
        }
        v38 = *(unsigned __int16 **)(a2 + 168);
        if ( v36 != v38 )
        {
          memmove(v38, v36, v36[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *v85 = *(_QWORD *)(a2 + 168);
        v34 = 0;
        v73 = 0;
      }
      else
      {
        v34 = -1073741275;
        v73 = -1073741275;
      }
      break;
    }
  }
LABEL_98:
  if ( v70 )
  {
    NtfsCleanupIndexContext((__int64)v28, (__int64)v87);
  }
  if ( v34 == -1073741536 && v69 )
  {
    v64 = *(void **)(a2 + 168);
    if ( v64 )
    {
      ExFreePoolWithTag(v64, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v65 = *(_QWORD *)(a2 + 136);
    if ( v65 )
    {
      NtfsCleanupIndexContext((__int64)v28, v65);
      ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v34 < 0 )
  {
    v63 = *(_QWORD *)(a2 + 168);
    if ( v63 )
    {
      *(_WORD *)(v63 + 8) = 0;
    }
  }
  return (unsigned int)v34;
}
