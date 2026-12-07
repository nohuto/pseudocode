/*
 * XREFs of NtfsFindPrefix
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     __security_check_cookie
 *     FsLibLookupElementGenericTableAvl
 *     FsLibLookupFirstMatchingElementGenericTableAvl
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsCreateScb
 *     NtfsFindExistingLcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseScbWithPaging
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateNormalizedName
 *     TxfGetTransFileInfo
 */

_QWORD *__fastcall NtfsFindPrefix(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6)
{
  __int16 *Scb; // rsi
  bool v8; // r12
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // r14d
  _QWORD *v13; // r14
  _LIST_ENTRY *v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // r15
  __int64 v21; // r14
  __int64 v22; // rcx
  int v23; // r14d
  NTSTATUS v24; // eax
  _DWORD *i; // rax
  bool v26; // cl
  bool v27; // al
  __int64 v28; // rcx
  _QWORD *v29; // r15
  __int64 v30; // rax
  char v31; // r14
  __int64 v32; // r13
  __int64 v33; // r12
  __int64 v34; // rsi
  __int64 v35; // rcx
  int v36; // esi
  bool v37; // al
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // r14
  __int64 v42; // rsi
  __int64 v43; // rcx
  int v44; // esi
  NTSTATUS Parameter; // eax
  _DWORD *k; // rax
  bool v47; // cl
  bool v48; // al
  BOOL v49; // r13d
  int v50; // edx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  BOOL v54; // r14d
  int v55; // r12d
  __int64 v56; // rcx
  __int64 *v57; // rsi
  __int64 *v58; // rcx
  __int64 *j; // rdx
  __int16 v60; // ax
  __int64 v61; // rcx
  BOOL v62; // r13d
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 *v65; // rdx
  __int64 *v66; // rax
  __int64 *v67; // r15
  __int16 v68; // r8
  BOOL v69; // r13d
  int v70; // r12d
  __int64 v71; // rcx
  __int64 v72; // rcx
  int v73; // edx
  int v74; // edx
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rax
  char v81; // [rsp+41h] [rbp-147h]
  int v82; // [rsp+44h] [rbp-144h]
  int v83; // [rsp+44h] [rbp-144h]
  _QWORD *v85; // [rsp+50h] [rbp-138h]
  int v86; // [rsp+58h] [rbp-130h] BYREF
  int v87; // [rsp+5Ch] [rbp-12Ch] BYREF
  _QWORD *ExistingLcb; // [rsp+60h] [rbp-128h]
  __int64 v89; // [rsp+68h] [rbp-120h]
  UNICODE_STRING RemainingName; // [rsp+70h] [rbp-118h] BYREF
  UNICODE_STRING FirstName; // [rsp+80h] [rbp-108h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+90h] [rbp-F8h] BYREF
  PVOID EcpContext; // [rsp+98h] [rbp-F0h] BYREF
  PECP_LIST EcpList; // [rsp+A0h] [rbp-E8h] BYREF
  PVOID v95[2]; // [rsp+A8h] [rbp-E0h] BYREF
  int v96; // [rsp+B8h] [rbp-D0h] BYREF
  int v97; // [rsp+BCh] [rbp-CCh] BYREF
  _QWORD *v98; // [rsp+C0h] [rbp-C8h]
  __int64 v99; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v100; // [rsp+D0h] [rbp-B8h]
  UNICODE_STRING Path; // [rsp+E0h] [rbp-A8h] BYREF
  UNICODE_STRING v102; // [rsp+F0h] [rbp-98h] BYREF
  UNICODE_STRING v103; // [rsp+100h] [rbp-88h] BYREF
  UNICODE_STRING v104; // [rsp+110h] [rbp-78h]
  _BYTE v105[32]; // [rsp+120h] [rbp-68h] BYREF

  v98 = a4;
  Scb = (__int16 *)a2;
  FirstName = 0LL;
  RemainingName = 0LL;
  v104 = 0LL;
  memset(v105, 0, sizeof(v105));
  *a6 = *a5;
  if ( !a6->Length || *(_DWORD *)(a2 + 256) != 160 || *a6->Buffer == 58 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 184);
  v10 = *(_QWORD *)(a3 + 96);
  v11 = *(_QWORD *)(v10 + 328);
  if ( v11 )
  {
    v49 = 1;
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v11 + 136)) )
    {
      v50 = 0;
    }
    else
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
      v50 = 1;
    }
    v51 = *(_QWORD *)(v10 + 328);
    if ( (*(_DWORD *)(v51 + 4) & 1) != 0 )
    {
      v75 = *(_QWORD *)(v51 + 24);
      if ( v75 )
      {
        v49 = v9 == *(_QWORD *)(v75 + 232);
      }
    }
    if ( v50 == 1 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v51 + 136));
    }
    if ( !v49 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
      v64 = *(_QWORD *)(v10 + 328);
      v65 = (__int64 *)(v64 + 88);
      v66 = *(__int64 **)(v64 + 88);
      if ( v66 == (__int64 *)(v64 + 88) )
      {
        goto LABEL_197;
      }
      do
      {
        v67 = v66;
        v68 = *((_WORD *)v66 + 39);
        if ( (v68 & 1) != 0 && (v68 & 8) == 0 )
        {
          break;
        }
        v66 = (__int64 *)*v66;
      }
      while ( v66 != v65 );
      if ( v66 == v65 )
      {
LABEL_197:
        ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
      }
      else if ( v67 )
      {
        v12 = *((_DWORD *)v67 + 16);
        ExReleaseResourceLite(*(PERESOURCE *)(v64 + 136));
        goto LABEL_6;
      }
    }
  }
  v12 = *(_DWORD *)(v10 + 176);
LABEL_6:
  if ( (v12 & 0x400) != 0 )
  {
    v20 = *(_QWORD *)(a3 + 184);
    v21 = *(_QWORD *)(a3 + 96);
    v86 = 0;
    v22 = *(_QWORD *)(v21 + 328);
    if ( !v22 )
    {
      goto LABEL_25;
    }
    v62 = 1;
    v83 = 0;
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v22 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 328) + 136LL), 1u);
      v83 = 1;
    }
    v63 = *(_QWORD *)(v21 + 328);
    if ( (*(_DWORD *)(v63 + 4) & 1) != 0 )
    {
      v77 = *(_QWORD *)(v63 + 24);
      if ( v77 )
      {
        v62 = v20 == *(_QWORD *)(v77 + 232);
      }
    }
    if ( v83 == 1 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v63 + 136));
    }
    if ( !v62 )
    {
      TxfGetTransFileInfo(v21, &v96, &v86);
      v23 = v86;
    }
    else
    {
LABEL_25:
      v23 = *(_DWORD *)(v21 + 180);
      v86 = v23;
    }
    ExtraCreateParameter = 0LL;
    EcpContext = 0LL;
    if ( *(_DWORD *)(a3 + 200) != v23 )
    {
      *(_DWORD *)(a3 + 200) = v23;
      *(_QWORD *)(a3 + 216) = 0LL;
      if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0 )
      {
        if ( ExtraCreateParameter )
        {
          v24 = FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
          if ( v24 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v24 < 0xFFFFFFED
              && v24 != STATUS_MORE_PROCESSING_REQUIRED
              && v24 != STATUS_END_OF_FILE
              && (unsigned int)(v24 + 2147483643) > 1
              && v24 != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v24, 0xA0979u);
            }
          }
          else
          {
            for ( i = *(_DWORD **)EcpContext; i != EcpContext; i = *(_DWORD **)i )
            {
              if ( i[4] == v23 )
              {
                *(_QWORD *)(a3 + 216) = i;
                break;
              }
            }
          }
        }
      }
    }
    v26 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
       && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(a3 + 200));
    v27 = !a6->Length || *a6->Buffer == 58;
    if ( !v26 )
    {
      v28 = *(_QWORD *)(a3 + 216);
      if ( v27 )
      {
        v73 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
        if ( v28 )
        {
          if ( (!v73 || (*(_DWORD *)(v28 + 20) & 0x40) != 0) && (*(_DWORD *)(v28 + 20) & 0x20) != 0 )
          {
            return 0LL;
          }
        }
        else
        {
          v8 = v73 == 0;
        }
      }
      else if ( !v28 || (*(_DWORD *)(v28 + 20) & 0x10) != 0 )
      {
        return 0LL;
      }
    }
  }
  if ( !v8 )
  {
    v13 = 0LL;
LABEL_9:
    v14 = (_LIST_ENTRY *)a1;
    while ( 1 )
    {
      Path = *a6;
      FsRtlDissectName(&Path, &FirstName, &RemainingName);
      if ( RemainingName.Length && *RemainingName.Buffer == 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442E65u);
        }
        return 0LL;
      }
      v15 = *(_QWORD *)(a3 + 232);
      if ( v15
        && *(_WORD *)v15 >= 8u
        && (*(_DWORD *)(v15 + 4) & 0x10) != 0
        && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v14, 0xC00004BA, 0x1B0190u);
        }
        NtfsRaiseStatusInternal((__int64)v14, 0xC00004BA, 0LL, 0LL, 1769872LL);
      }
      ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)Scb + 23) + 344LL), 0);
      v104 = FirstName;
      v16 = *(unsigned int *)(a3 + 156);
      if ( (v16 & 0x20) != 0
        && ((v17 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v17 >= 8u && (*(_DWORD *)(v17 + 4) & 8) != 0
         || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
        {
          LODWORD(v16) = v16 | 0x1000;
          *(_DWORD *)(a3 + 156) = v16;
        }
        v18 = FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 348), v16, (__int64)v105, &v99);
      }
      else
      {
        LODWORD(v16) = v16 | 0x1000;
        *(_DWORD *)(a3 + 156) = v16;
        v18 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 348), v16, (__int64)v105);
      }
      if ( !v18 )
      {
        ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
        return v13;
      }
      while ( 1 )
      {
        v29 = (_QWORD *)(v18 - 88);
        ExistingLcb = (_QWORD *)(v18 - 88);
        if ( (*(_DWORD *)(a3 + 156) & 0x20) != 0
          && ((v30 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v30 >= 8u && (*(_DWORD *)(v30 + 4) & 8) != 0
           || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
        {
          memmove(FirstName.Buffer, (const void *)v29[10], FirstName.Length);
        }
        *a6 = RemainingName;
        v103 = FirstName;
        if ( v13 && (*(_BYTE *)(v13[24] + 65LL) & 3) == 2 )
        {
          *(_DWORD *)(a3 + 156) |= 1u;
        }
        if ( RemainingName.Length && (*(_DWORD *)(a3 + 156) & 0x400) != 0 )
        {
          v31 = 16;
          v82 = 16;
        }
        else
        {
          v31 = 0;
          v82 = 0;
          *(_DWORD *)(a3 + 156) &= ~0x400u;
        }
        v32 = v29[6];
        v89 = v32;
        v95[1] = (PVOID)v32;
        v33 = *((_QWORD *)Scb + 23);
        v100 = v33;
        v81 = *(_BYTE *)(v29[24] + 65LL);
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, v32, 0LL, v31 | 2u) )
        {
          ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
        }
        else
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v32 + 96) + 656LL), 0);
          _InterlockedIncrement((volatile signed __int32 *)(v32 + 28));
          _InterlockedIncrement((volatile signed __int32 *)(v33 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
          ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
          if ( *(_QWORD *)(v32 + 112) )
          {
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
          NtfsReleaseScbWithPaging(a1, (__int64)Scb);
          NtfsAcquireFcbWithPaging(a1, v32, 0LL, v31);
          *(_QWORD *)(a3 + 96) = v32;
          ExistingLcb = NtfsFindExistingLcb(v72, v33, v32, (const void **)&FirstName, v81, 0);
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v32 + 96) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
          _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
          v29 = ExistingLcb;
          if ( !ExistingLcb )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1770079LL);
          }
        }
        v85 = v29;
        *v98 = v29;
        *(_QWORD *)(a3 + 96) = v32;
        if ( (*(_DWORD *)(v32 + 4) & 8) == 0 || (*(_DWORD *)(v32 + 176) & 0x10000000) == 0 || !a6->Length )
        {
          return v29;
        }
        v34 = *(_QWORD *)(a3 + 184);
        v35 = *(_QWORD *)(v32 + 328);
        if ( !v35 )
        {
          goto LABEL_62;
        }
        v54 = 1;
        v55 = 0;
        if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v35 + 136)) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 328) + 136LL), 1u);
          v55 = 1;
        }
        v56 = *(_QWORD *)(v32 + 328);
        if ( (*(_DWORD *)(v56 + 4) & 1) != 0 )
        {
          v76 = *(_QWORD *)(v56 + 24);
          if ( v76 )
          {
            v54 = v34 == *(_QWORD *)(v76 + 232);
          }
        }
        if ( v55 == 1 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v56 + 136));
        }
        if ( v54 )
        {
          goto LABEL_62;
        }
        v57 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v32 + 328) + 136LL), 1u);
        v58 = (__int64 *)(*(_QWORD *)(v32 + 328) + 88LL);
        for ( j = (__int64 *)*v58; j != v58; j = (__int64 *)*j )
        {
          v57 = j;
          v60 = *((_WORD *)j + 39);
          if ( (v60 & 1) != 0 && (v60 & 8) == 0 )
          {
            break;
          }
        }
        v61 = *(_QWORD *)(v32 + 328);
        if ( j == (__int64 *)(v61 + 88) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v61 + 136));
LABEL_62:
          v36 = *(_DWORD *)(v32 + 176);
          goto LABEL_63;
        }
        if ( !v57 )
        {
          goto LABEL_62;
        }
        v36 = *((_DWORD *)v57 + 16);
        ExReleaseResourceLite(*(PERESOURCE *)(v61 + 136));
LABEL_63:
        if ( (v36 & 0x400) == 0 )
        {
          v37 = 0;
          goto LABEL_65;
        }
        v41 = *(_QWORD *)(a3 + 184);
        v42 = *(_QWORD *)(a3 + 96);
        v87 = 0;
        v43 = *(_QWORD *)(v42 + 328);
        if ( !v43 )
        {
          goto LABEL_86;
        }
        v69 = 1;
        v70 = 0;
        if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v43 + 136)) )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v42 + 328) + 136LL), 1u);
          v70 = 1;
        }
        v71 = *(_QWORD *)(v42 + 328);
        if ( (*(_DWORD *)(v71 + 4) & 1) != 0 )
        {
          v80 = *(_QWORD *)(v71 + 24);
          if ( v80 )
          {
            v69 = v41 == *(_QWORD *)(v80 + 232);
          }
        }
        if ( v70 == 1 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v71 + 136));
        }
        if ( v69 )
        {
LABEL_86:
          v44 = *(_DWORD *)(v42 + 180);
          v87 = v44;
        }
        else
        {
          TxfGetTransFileInfo(v42, &v97, &v87);
          v44 = v87;
        }
        EcpList = 0LL;
        v95[0] = 0LL;
        if ( *(_DWORD *)(a3 + 200) != v44 )
        {
          *(_DWORD *)(a3 + 200) = v44;
          *(_QWORD *)(a3 + 216) = 0LL;
          if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &EcpList) >= 0 )
          {
            if ( EcpList )
            {
              Parameter = FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_OPEN_REPARSE_GUID, v95, 0LL);
              if ( Parameter < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Parameter < 0xFFFFFFED
                  && Parameter != STATUS_MORE_PROCESSING_REQUIRED
                  && Parameter != STATUS_END_OF_FILE
                  && (unsigned int)(Parameter + 2147483643) > 1
                  && Parameter != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, Parameter, 0xA0979u);
                }
                v29 = ExistingLcb;
              }
              else
              {
                for ( k = *(_DWORD **)v95[0]; k != v95[0]; k = *(_DWORD **)k )
                {
                  if ( k[4] == v44 )
                  {
                    *(_QWORD *)(a3 + 216) = k;
                    break;
                  }
                }
              }
            }
          }
        }
        v47 = (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 176LL) & 0x10000000) != 0
           && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(a3 + 200));
        v48 = !a6->Length || *a6->Buffer == 58;
        if ( v47 )
        {
          goto LABEL_112;
        }
        v53 = *(_QWORD *)(a3 + 216);
        if ( !v48 )
        {
          if ( !v53 )
          {
            return v29;
          }
          if ( (*(_DWORD *)(v53 + 20) & 0x10) != 0 )
          {
            return v29;
          }
          goto LABEL_112;
        }
        v74 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x200000;
        if ( v53 )
        {
          if ( (!v74 || (*(_DWORD *)(v53 + 20) & 0x40) != 0) && (*(_DWORD *)(v53 + 20) & 0x20) != 0 )
          {
            return v29;
          }
LABEL_112:
          v37 = 0;
          v32 = v89;
          goto LABEL_65;
        }
        v37 = v74 == 0;
        v32 = v89;
LABEL_65:
        if ( v37 )
        {
          return v29;
        }
        Scb = (__int16 *)v29[17];
        if ( !Scb )
        {
          Scb = NtfsCreateScb(a1, v32, 160, &NtfsFileNameIndex, v82 != 0, 0LL, 0LL);
          if ( !Scb )
          {
            v13 = v85;
            goto LABEL_125;
          }
        }
        v38 = *(_QWORD *)(a3 + 232);
        if ( v38
          && *(_WORD *)v38 >= 8u
          && (*(_DWORD *)(v38 + 4) & 0x10) != 0
          && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004BA, 0x1B02B9u);
          }
          NtfsRaiseStatusInternal(a1, 0xC00004BA, 0LL, 0LL, 1770169LL);
        }
        if ( !Scb[328] )
        {
          goto LABEL_79;
        }
        v102 = *a6;
        FsRtlDissectName(&v102, &FirstName, &RemainingName);
        if ( RemainingName.Length && *RemainingName.Buffer == 92 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442E65u);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000033, 0x1B02D7u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000033, 0LL, 0LL, 1770199LL);
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(*((_QWORD *)Scb + 23) + 344LL), 0);
        v29 = 0LL;
        ExistingLcb = 0LL;
        v104 = FirstName;
        v39 = *(unsigned int *)(a3 + 156);
        if ( (v39 & 0x20) != 0
          && ((v40 = *(_QWORD *)(a3 + 232)) != 0 && *(_WORD *)v40 >= 8u && (*(_DWORD *)(v40 + 4) & 8) != 0
           || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
        {
          if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
          {
            LODWORD(v39) = v39 | 0x1000;
            *(_DWORD *)(a3 + 156) = v39;
          }
          v18 = FsLibLookupFirstMatchingElementGenericTableAvl((__int64)(Scb + 348), v39, (__int64)v105, &v99);
        }
        else
        {
          LODWORD(v39) = v39 | 0x1000;
          *(_DWORD *)(a3 + 156) = v39;
          v18 = FsLibLookupElementGenericTableAvl((__int64)(Scb + 348), v39, (__int64)v105);
        }
        if ( !v18 )
        {
          break;
        }
        v13 = v85;
      }
      ExReleasePushLockEx(*((_QWORD *)Scb + 23) + 344LL, 0LL);
LABEL_79:
      v13 = v85;
      if ( v29 && (Scb[328] || !*(_WORD *)(v85[3] + 656LL)) )
      {
        goto LABEL_9;
      }
LABEL_125:
      if ( v82 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v32 + 96) + 656LL), 0);
        _InterlockedIncrement((volatile signed __int32 *)(v32 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
        if ( Scb )
        {
          _InterlockedIncrement((volatile signed __int32 *)Scb + 53);
        }
        v14 = (_LIST_ENTRY *)a1;
        NtfsReleaseFcbWithPaging(a1, v32);
        NtfsAcquireFcbWithPaging(a1, v32, 0LL, 0);
        if ( Scb )
        {
          _InterlockedDecrement((volatile signed __int32 *)Scb + 53);
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v32 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
        *(_DWORD *)(a3 + 156) &= ~0x400u;
        v13 = NtfsFindExistingLcb(v52, v100, v32, (const void **)&v103, v81, 0);
        if ( !v13 )
        {
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1770349LL);
        }
        v29 = ExistingLcb;
      }
      else
      {
        v14 = (_LIST_ENTRY *)a1;
      }
      if ( Scb )
      {
        NtfsSnapshotScb(v14, (__int64)Scb);
      }
      else
      {
        Scb = NtfsCreateScb((__int64)v14, v32, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        if ( Scb )
        {
          v78 = *(_QWORD *)(a3 + 232);
          if ( v78 )
          {
            if ( *(_WORD *)v78 >= 8u
              && (*(_DWORD *)(v78 + 4) & 0x10) != 0
              && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v14, 0xC00004BA, 0x1B038Au);
              }
              NtfsRaiseStatusInternal((__int64)v14, 0xC00004BA, 0LL, 0LL, 1770378LL);
            }
          }
        }
      }
      if ( !Scb[328] )
      {
        v79 = v13[3];
        if ( *(_WORD *)(v79 + 656) )
        {
          NtfsAcquireFcbWithPaging((__int64)v14, *(_QWORD *)(v79 + 184), 0LL, 0);
          NtfsUpdateNormalizedName(v14, v13[3], (__int64)Scb, 0LL, 0);
          NtfsReleaseScbWithPaging((__int64)v14, v13[3]);
        }
      }
      if ( !v29 )
      {
        return v13;
      }
    }
  }
  return 0LL;
}
