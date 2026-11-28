/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsSetDispositionInfo @ 0x1401A1010 (NtfsSetDispositionInfo.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfCreateAndAcquireFcb @ 0x1402061BC (TxfCreateAndAcquireFcb.c)
 *     TxfSearchNoRenameList @ 0x140269D6C (TxfSearchNoRenameList.c)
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
  _BOOL8 v10; // rcx
  int *v11; // r14
  int v12; // edx
  char v13; // cl
  char v14; // di
  __int64 *v15; // r12
  __int64 *v16; // r15
  __int64 *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r14
  int v20; // edx
  __int64 v21; // rdx
  unsigned int v22; // edi
  char v23; // al
  char v24; // r14
  __int64 **v25; // r13
  int v26; // eax
  _QWORD **v27; // r13
  _QWORD *i; // rcx
  __int64 **v29; // rcx
  __int64 ****v30; // rax
  __int64 **v31; // rax
  __int64 v32; // rcx
  __int64 **v33; // rax
  __int64 v34; // r14
  __int64 **v35; // rax
  __int64 v36; // r14
  __int64 *v37; // rbx
  __int64 *v38; // rcx
  __int64 **v39; // rax
  __int64 **v40; // rax
  size_t v41; // [rsp+38h] [rbp-140h]
  __int64 *v42; // [rsp+58h] [rbp-120h] BYREF
  __int64 **v43; // [rsp+60h] [rbp-118h]
  _DWORD *v44; // [rsp+68h] [rbp-110h]
  __int64 v45; // [rsp+70h] [rbp-108h]
  __int64 v46; // [rsp+80h] [rbp-F8h]
  __int64 v47; // [rsp+88h] [rbp-F0h]
  __int64 v48; // [rsp+90h] [rbp-E8h]
  __int64 v49; // [rsp+98h] [rbp-E0h]
  __int64 v50; // [rsp+A0h] [rbp-D8h]
  __int64 v51; // [rsp+A8h] [rbp-D0h]
  __int64 v52; // [rsp+B0h] [rbp-C8h]
  _QWORD *v53; // [rsp+B8h] [rbp-C0h]
  __int64 v54; // [rsp+C0h] [rbp-B8h]
  __int64 v55; // [rsp+C8h] [rbp-B0h]
  int *v56; // [rsp+D8h] [rbp-A0h]
  _QWORD v57[19]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v60; // [rsp+190h] [rbp+18h] BYREF
  int v61; // [rsp+198h] [rbp+20h]

  v2 = (__int64)a2[6];
  v53 = (_QWORD *)(a1 + 392);
  v48 = *(_QWORD *)(a1 + 392);
  v54 = v48;
  v46 = v2;
  v3 = v2;
  v50 = v2;
  v51 = v2;
  v45 = 0LL;
  LOBYTE(v60) = 0;
  v52 = v2 + 96;
  v49 = *(_QWORD *)(v2 + 96);
  v55 = v49;
  if ( *(_WORD *)(v2 + 188) == 1 )
    return 0LL;
  v43 = &v42;
  v42 = (__int64 *)&v42;
  memset(v57, 0, 0x58uLL);
  v5 = (__int64 **)(v3 + 48);
  v47 = v3 + 48;
  v6 = *(__int64 ***)(v3 + 48);
  while ( 1 )
  {
    v7 = (__int64 ***)v6;
    if ( v6 == v5 )
      break;
    v24 = 0;
    v25 = v6 - 7;
    v6 = (__int64 **)*v6;
    if ( v25 != a2 )
    {
      v26 = *((_DWORD *)v25 + 1);
      if ( (v26 & 2) != 0 )
        goto LABEL_40;
      if ( (v26 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        v27 = v25 + 15;
        for ( i = *v27; i != v27; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v24 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
LABEL_40:
        if ( !v24 )
          goto LABEL_45;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
    v29 = *v7;
    v30 = (__int64 ****)v7[1];
    if ( (*v7)[1] != (__int64 *)v7 )
      goto LABEL_57;
    if ( *v30 != v7 )
      goto LABEL_57;
    *v30 = (__int64 ***)v29;
    v29[1] = (__int64 *)v30;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
    v31 = v43;
    if ( *v43 != (__int64 *)&v42 )
      goto LABEL_57;
    *v7 = &v42;
    v7[1] = v31;
    *v31 = (__int64 *)v7;
    v43 = (__int64 **)v7;
LABEL_45:
    v5 = (__int64 **)v47;
  }
  v8 = (_DWORD *)(v3 + 8);
  v44 = (_DWORD *)(v3 + 8);
  v9 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v57);
  while ( v9 )
  {
    v11 = (int *)(v57[0] + *(unsigned __int16 *)(v57[0] + 20LL));
    v56 = v11;
    v12 = *v11;
    v61 = v12;
    if ( v12 == *v8 )
      break;
    v13 = *((_BYTE *)v11 + 65) & 3;
    if ( v13 != 2 && ((*(_DWORD *)(v3 + 4) & 0x20) == 0 || !v13) )
    {
      v14 = 0;
      v15 = v42;
      while ( 1 )
      {
        v16 = v15;
        v17 = v15;
        if ( v15 == (__int64 *)&v42 )
          break;
        v15 = (__int64 *)*v15;
        v32 = v17[17];
        if ( *(_DWORD *)v32 == v12 && *(_BYTE *)(v32 + 64) == *((_BYTE *)v11 + 64) )
        {
          if ( !memcmp((const void *)(v32 + 66), (char *)v11 + 66, 2LL * *(unsigned __int8 *)(v32 + 64)) )
          {
            v33 = (__int64 **)v16[1];
            if ( (__int64 *)v15[1] == v16 && *v33 == v16 )
            {
              *v33 = v15;
              v15[1] = (__int64)v33;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
              v34 = v47;
              v35 = *(__int64 ***)(v47 + 8);
              if ( *v35 == (__int64 *)v47 )
              {
                *v16 = v47;
                v16[1] = (__int64)v35;
                *v35 = v16;
                *(_QWORD *)(v34 + 8) = v16;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
                goto LABEL_29;
              }
            }
LABEL_57:
            __fastfail(3u);
          }
          v12 = v61;
        }
      }
      if ( (*((_BYTE *)v11 + 65) & 3) != 0 && (*((_BYTE *)a2[24] + 65) & 3) != 0 )
        v14 = 1;
      if ( !v14 )
      {
        v18 = TxfCreateAndAcquireFcb(a1, *v11 != *(_DWORD *)(a2[3][23] + 8), (__int64)&v60);
        v19 = v18;
        v45 = v18;
        v20 = *(_DWORD *)(v18 + 8);
        v10 = v20 == 5 || *(_DWORD *)(*(_QWORD *)(v18 + 320) + 88LL) == v20;
        if ( !v10 )
        {
          v21 = *(_QWORD *)(v18 + 328);
          if ( !v21 || (v10 = v48, *(_QWORD *)(v21 + 24) != v48) && !(unsigned __int8)TxfSearchNoRenameList() )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v49 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627741LL);
            }
            TxfPrepareFileForTxfLogging(a1, *v53, v19, 0, 0LL, 0, 1, 0);
          }
        }
        v22 = 0;
        v23 = v60;
        if ( (_BYTE)v60 )
        {
          NtfsReleaseFcbEx(a1, v19, 0);
          v23 = 0;
          LOBYTE(v60) = 0;
        }
        goto LABEL_64;
      }
LABEL_29:
      v8 = v44;
    }
    if ( v57[5] )
    {
      LODWORD(v41) = 0;
      v9 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, v41, (__int64)v57);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v57);
    }
  }
  v22 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x2818F6u);
  v19 = v45;
  v23 = v60;
LABEL_64:
  if ( v23 )
    NtfsReleaseFcbEx(a1, v19, 0);
  v36 = v47;
  while ( 1 )
  {
    v37 = v42;
    if ( v42 == (__int64 *)&v42 )
      break;
    v38 = (__int64 *)*v42;
    v39 = (__int64 **)v42[1];
    if ( *(__int64 **)(*v42 + 8) != v42
      || *v39 != v42
      || (*v39 = v38,
          v38[1] = (__int64)v39,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL)),
          v40 = *(__int64 ***)(v36 + 8),
          *v40 != (__int64 *)v36) )
    {
      __fastfail(3u);
    }
    *v37 = v36;
    v37[1] = (__int64)v40;
    *v40 = v37;
    *(_QWORD *)(v36 + 8) = v37;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v10, v57);
  return v22;
}
