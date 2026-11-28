/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x140011600
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsEnchainNewMcbs @ 0x140010AD0 (NtfsEnchainNewMcbs.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void NtfsMcbCleanupLruQueue()
{
  _BYTE *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r12
  __int64 v4; // r9
  __int64 *v5; // rbx
  _WORD *v6; // rdi
  BOOLEAN v7; // si
  PERESOURCE *v8; // r14
  _WORD *v9; // rcx
  __int64 v10; // rcx
  _WORD *v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _ERESOURCE *v17; // rcx
  struct _LOOKASIDE_LIST_EX *v18; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // [rsp+38h] [rbp-2A8h]
  _QWORD *v22; // [rsp+50h] [rbp-290h]
  __int64 *Entry; // [rsp+58h] [rbp-288h]
  _BYTE *v24; // [rsp+60h] [rbp-280h] BYREF
  __int64 *v25; // [rsp+68h] [rbp-278h]
  __int64 v26; // [rsp+70h] [rbp-270h]
  __int64 v27; // [rsp+78h] [rbp-268h]
  _BYTE v28[24]; // [rsp+80h] [rbp-260h] BYREF
  _BYTE v29[544]; // [rsp+98h] [rbp-248h] BYREF

  memset(v29, 0, sizeof(v29));
  v24 = v29;
  memset(v28, 0, sizeof(v28));
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)&v28[8] = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v0 = &v28[8];
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)v28 = v0;
  v3 = IoSetActivityIdThread(v0);
  v26 = v3;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v21) = 6;
    McTemplateK0pq_EtwWriteTransfer(v1, (__int64)&WORKITEM_START, *(__int64 *)v28, v2, v21);
  }
  memset(v29, 0, sizeof(v29));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v24);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( Entry = (__int64 *)NtfsMcbLruQueue; ; Entry = (__int64 *)*Entry )
  {
    v5 = Entry;
    if ( Entry == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v25 = Entry;
    v22 = (_QWORD *)Entry[3];
    v6 = (_WORD *)*v22;
    if ( !*(_DWORD *)(*(_QWORD *)(*v22 + 288LL) + 4LL) )
    {
      if ( *((_QWORD *)v6 + 2) )
      {
        v7 = 0;
        if ( *v6 != 1794 )
          v6 = (_WORD *)*((_QWORD *)v6 + 23);
        v8 = (PERESOURCE *)(v6 + 56);
        while ( 1 )
        {
          if ( (*((_DWORD *)v6 + 4) & 0x200) != 0 )
          {
            if ( !v24
              || (*((_DWORD *)v24 + 4) & 0x40000000) == 0
              && (v8 = (PERESOURCE *)(v6 + 56), (*(_DWORD *)(*((_QWORD *)v24 + 17) + 16LL) & 0x40000000) == 0) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*((_QWORD *)v6 + 12) + 2160LL)) )
                break;
            }
          }
          if ( v7 )
            goto LABEL_17;
          v8 = (PERESOURCE *)(v6 + 56);
          v7 = ExAcquireResourceExclusiveLite(*((PERESOURCE *)v6 + 14), 0);
          if ( !v7 )
            goto LABEL_36;
        }
        if ( v7 )
          ExReleaseResourceLite(*v8);
      }
      else
      {
LABEL_17:
        v9 = (_WORD *)*v22;
        if ( *(_WORD *)*v22 != 1794 )
          v9 = (_WORD *)*((_QWORD *)v9 + 23);
        if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v9 + 13) + 64LL), 0) )
        {
          v11 = (_WORD *)*v22;
          if ( (*(_DWORD *)(*v22 + 512LL) & 0x400000) != 0 || (*((_DWORD *)v11 + 50) & 0x2000000) != 0 )
          {
            if ( *((_WORD *)v22 + 5) == 1 && Entry[1] )
            {
              v19 = *Entry;
              v20 = (__int64 *)Entry[1];
              if ( *(__int64 **)(*Entry + 8) != Entry || (__int64 *)*v20 != Entry )
LABEL_40:
                __fastfail(3u);
              *v20 = v19;
              *(_QWORD *)(v19 + 8) = v20;
              Entry[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          else if ( !*(_DWORD *)(*((_QWORD *)v11 + 36) + 4LL) )
          {
            v12 = Entry;
            Entry = (__int64 *)Entry[1];
            v27 = v5[4];
            *(_QWORD *)(v27 + 16) = 0LL;
            if ( *((_WORD *)v22 + 5) == 1 )
            {
              v5 = v25;
              if ( v12[1] )
              {
                v13 = *v25;
                v14 = (__int64 **)v12[1];
                if ( *(__int64 **)(*v25 + 8) != v25 || *v14 != v25 )
                  goto LABEL_40;
                *v14 = (__int64 *)v13;
                *(_QWORD *)(v13 + 8) = v14;
                v12[1] = 0LL;
                --NtfsMcbCurrentLevel;
              }
            }
            FsRtlUninitializeBaseMcb((PBASE_MCB)(v5 + 5));
            if ( *((_DWORD *)v22 + 4) != 1 )
            {
              v18 = &NtfsPagedMcbEntryLookasideList;
              if ( *((_WORD *)v22 + 5) != 1 )
                v18 = &NtfsNonPagedMcbEntryLookasideList;
              ExFreeToLookasideListEx(v18, v5);
            }
          }
          v15 = *v22;
          if ( *(_QWORD *)(*v22 + 16LL) )
          {
            if ( *(_WORD *)v15 != 1794 )
              v15 = *(_QWORD *)(v15 + 184);
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
          }
          v16 = *v22;
          if ( *(_WORD *)*v22 == 1794 )
            v17 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 104) + 64LL);
          else
            v17 = *(struct _ERESOURCE **)(v16 + 8);
          ExReleaseResourceLite(v17);
        }
        else if ( *(_QWORD *)(*v22 + 16LL) )
        {
          NtfsReleasePagingResourcePriv(v10, *v22);
        }
      }
    }
LABEL_36:
    ;
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v21) = 6;
    McTemplateK0pq_EtwWriteTransfer(
      (unsigned int)NtfsMcbCurrentLevel,
      (__int64)&WORKITEM_COMPLETE,
      *(__int64 *)v28,
      v4,
      v21);
  }
  IoClearActivityIdThread(v3);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
