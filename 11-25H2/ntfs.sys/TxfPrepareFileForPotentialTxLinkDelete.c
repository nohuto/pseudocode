/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete
 * Callers:
 *     NtfsRemoveSupersededTarget
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfOpenFileProcessing
 * Callees:
 *     memcmp
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsExceptionFilter
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateAndAcquireFcb
 *     TxfPrepareFileForTxfLogging
 *     TxfSearchNoRenameList
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, __int64 **a2)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 **v5; // r14
  __int64 **v6; // r15
  __int64 ***v7; // rdi
  _DWORD *v8; // rdi
  char v9; // al
  __int64 v10; // rcx
  int *v11; // r14
  int v12; // edx
  char v13; // cl
  char v14; // di
  __int64 *v15; // r12
  __int64 *v16; // r15
  __int64 *v17; // rcx
  BOOL v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // r14
  int v23; // edx
  unsigned __int64 v24; // rdx
  unsigned int v25; // edi
  char v26; // al
  char v27; // r14
  __int64 **v28; // r13
  int v29; // eax
  _QWORD **v30; // r13
  _QWORD *i; // rcx
  __int64 **v32; // rcx
  __int64 ****v33; // rax
  __int64 **v34; // rax
  __int64 v35; // rcx
  __int64 **v36; // rax
  __int64 v37; // r14
  __int64 **v38; // rax
  __int64 v39; // r14
  __int64 *v40; // rbx
  __int64 *v41; // rcx
  __int64 **v42; // rax
  __int64 **v43; // rax
  size_t v44; // [rsp+38h] [rbp-140h]
  __int64 *v45; // [rsp+58h] [rbp-120h] BYREF
  __int64 **v46; // [rsp+60h] [rbp-118h]
  _DWORD *v47; // [rsp+68h] [rbp-110h]
  __int64 *v48; // [rsp+70h] [rbp-108h]
  __int64 v49; // [rsp+80h] [rbp-F8h]
  __int64 v50; // [rsp+88h] [rbp-F0h]
  __int64 v51; // [rsp+90h] [rbp-E8h]
  __int64 v52; // [rsp+98h] [rbp-E0h]
  __int64 v53; // [rsp+A0h] [rbp-D8h]
  __int64 v54; // [rsp+A8h] [rbp-D0h]
  __int64 v55; // [rsp+B0h] [rbp-C8h]
  PERESOURCE *v56; // [rsp+B8h] [rbp-C0h]
  __int64 v57; // [rsp+C0h] [rbp-B8h]
  __int64 v58; // [rsp+C8h] [rbp-B0h]
  int *v59; // [rsp+D8h] [rbp-A0h]
  _QWORD v60[19]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v63; // [rsp+190h] [rbp+18h] BYREF
  int v64; // [rsp+198h] [rbp+20h]

  v2 = (__int64)a2[6];
  v56 = (PERESOURCE *)(a1 + 392);
  v51 = *(_QWORD *)(a1 + 392);
  v57 = v51;
  v49 = v2;
  v3 = v2;
  v53 = v2;
  v54 = v2;
  v48 = 0LL;
  LOBYTE(v63) = 0;
  v55 = v2 + 96;
  v52 = *(_QWORD *)(v2 + 96);
  v58 = v52;
  if ( *(_WORD *)(v2 + 188) == 1 )
  {
    return 0LL;
  }
  v46 = &v45;
  v45 = (__int64 *)&v45;
  memset(v60, 0, 0x58uLL);
  v5 = (__int64 **)(v3 + 48);
  v50 = v3 + 48;
  v6 = *(__int64 ***)(v3 + 48);
  while ( 1 )
  {
    v7 = (__int64 ***)v6;
    if ( v6 == v5 )
    {
      break;
    }
    v27 = 0;
    v28 = v6 - 7;
    v6 = (__int64 **)*v6;
    if ( v28 != a2 )
    {
      v29 = *((_DWORD *)v28 + 1);
      if ( (v29 & 2) != 0 )
      {
        goto LABEL_46;
      }
      if ( (v29 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        v30 = v28 + 15;
        for ( i = *v30; i != v30; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v27 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
LABEL_46:
        if ( !v27 )
        {
          goto LABEL_51;
        }
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
    v32 = *v7;
    v33 = (__int64 ****)v7[1];
    if ( (*v7)[1] != (__int64 *)v7 )
    {
      goto LABEL_63;
    }
    if ( *v33 != v7 )
    {
      goto LABEL_63;
    }
    *v33 = (__int64 ***)v32;
    v32[1] = (__int64 *)v33;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
    v34 = v46;
    if ( *v46 != (__int64 *)&v45 )
    {
      goto LABEL_63;
    }
    *v7 = &v45;
    v7[1] = v34;
    *v34 = (__int64 *)v7;
    v46 = (__int64 **)v7;
LABEL_51:
    v5 = (__int64 **)v50;
  }
  v8 = (_DWORD *)(v3 + 8);
  v47 = (_DWORD *)(v3 + 8);
  v9 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v3, (_DWORD *)(v3 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
  while ( v9 )
  {
    v11 = (int *)(v60[0] + *(unsigned __int16 *)(v60[0] + 20LL));
    v59 = v11;
    v12 = *v11;
    v64 = v12;
    if ( v12 == *v8 )
    {
      break;
    }
    v13 = *((_BYTE *)v11 + 65) & 3;
    if ( v13 != 2 && ((*(_DWORD *)(v3 + 4) & 0x20) == 0 || !v13) )
    {
      v14 = 0;
      v15 = v45;
      while ( 1 )
      {
        v16 = v15;
        v17 = v15;
        if ( v15 == (__int64 *)&v45 )
        {
          break;
        }
        v15 = (__int64 *)*v15;
        v35 = v17[17];
        if ( *(_DWORD *)v35 == v12 && *(_BYTE *)(v35 + 64) == *((_BYTE *)v11 + 64) )
        {
          if ( !memcmp((const void *)(v35 + 66), (char *)v11 + 66, 2LL * *(unsigned __int8 *)(v35 + 64)) )
          {
            v36 = (__int64 **)v16[1];
            if ( (__int64 *)v15[1] == v16 && *v36 == v16 )
            {
              *v36 = v15;
              v15[1] = (__int64)v36;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
              v37 = v50;
              v38 = *(__int64 ***)(v50 + 8);
              if ( *v38 == (__int64 *)v50 )
              {
                *v16 = v50;
                v16[1] = (__int64)v38;
                *v38 = v16;
                *(_QWORD *)(v37 + 8) = v16;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
                goto LABEL_35;
              }
            }
LABEL_63:
            __fastfail(3u);
          }
          v12 = v64;
        }
      }
      if ( (*((_BYTE *)v11 + 65) & 3) != 0 && (*((_BYTE *)a2[24] + 65) & 3) != 0 )
      {
        v14 = 1;
      }
      if ( !v14 )
      {
        if ( *v47 == 5 )
        {
          v18 = 1;
          v19 = v54;
        }
        else
        {
          v19 = v49;
          v18 = *(_DWORD *)(*(_QWORD *)(v3 + 320) + 88LL) == *v47;
        }
        if ( v18 )
        {
          v20 = *(_QWORD *)(*(_QWORD *)v55 + 6248LL);
        }
        else
        {
          v20 = *(_QWORD *)(v19 + 320);
        }
        v21 = TxfCreateAndAcquireFcb(a1, v20, *(_QWORD *)v11, 1, *v11 != *(_DWORD *)(a2[3][23] + 8), &v63);
        v22 = (__int64)v21;
        v48 = v21;
        v23 = *((_DWORD *)v21 + 2);
        v10 = v23 == 5 || *(_DWORD *)(v21[40] + 88) == v23;
        if ( !(_DWORD)v10 )
        {
          v24 = v21[41];
          if ( !v24 || (v10 = v51, *(_QWORD *)(v24 + 24) != v51) && !TxfSearchNoRenameList(v51, v24) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v52 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2627741LL);
            }
            TxfPrepareFileForTxfLogging(a1, *v56, v22, 0LL, 0LL, 0, 1, 0);
          }
        }
        v25 = 0;
        v26 = v63;
        if ( (_BYTE)v63 )
        {
          NtfsReleaseFcbEx(a1, v22, 0);
          v26 = 0;
          LOBYTE(v63) = 0;
        }
        goto LABEL_70;
      }
LABEL_35:
      v8 = v47;
    }
    if ( v60[5] )
    {
      LODWORD(v44) = 0;
      v9 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, v44, (__int64)v60);
    }
    else
    {
      v9 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    }
  }
  v25 = -1072103370;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x2818F6u);
  }
  v22 = (__int64)v48;
  v26 = v63;
LABEL_70:
  if ( v26 )
  {
    NtfsReleaseFcbEx(a1, v22, 0);
  }
  v39 = v50;
  while ( 1 )
  {
    v40 = v45;
    if ( v45 == (__int64 *)&v45 )
    {
      break;
    }
    v41 = (__int64 *)*v45;
    v42 = (__int64 **)v45[1];
    if ( *(__int64 **)(*v45 + 8) != v45
      || *v42 != v45
      || (*v42 = v41,
          v41[1] = (__int64)v42,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL)),
          v43 = *(__int64 ***)(v39 + 8),
          *v43 != (__int64 *)v39) )
    {
      __fastfail(3u);
    }
    *v40 = v39;
    v40[1] = (__int64)v43;
    *v43 = v40;
    *(_QWORD *)(v39 + 8) = v40;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v10, v60);
  return v25;
}
