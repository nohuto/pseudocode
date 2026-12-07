/*
 * XREFs of NtfsReleaseSharedResources
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonWrite
 *     NtfsFlushAndPurgeScb
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 *     NtfsUpdateFileDupInfo
 *     NtfsWriteRawEncrypted
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfCreateAndAcquireFcb
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsReleaseQuotaControl
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  int v1; // eax
  PFAST_MUTEX *v3; // rdi
  int v4; // esi
  PFAST_MUTEX v5; // rcx
  void *v6; // rcx
  PFAST_MUTEX v7; // rcx
  _ERESOURCE *Owner; // rcx
  _ERESOURCE *p_Owner; // rcx
  PFAST_MUTEX v10; // r12
  _QWORD *v11; // rcx
  _QWORD *v12; // rbp
  _QWORD *v13; // r15
  _QWORD *v14; // r14
  _QWORD *i; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rsi
  _QWORD *v20; // rax
  _QWORD *v21; // rbp
  _QWORD *v22; // r14
  _QWORD *j; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx

  v1 = *(unsigned __int16 *)(a1 + 30);
  if ( (_WORD)v1 )
  {
    v3 = *(PFAST_MUTEX **)(a1 + 32);
    if ( v1 != 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 30);
      while ( 1 )
      {
        v5 = *v3;
        if ( *v3 )
        {
          if ( LOWORD(v5->Count) != 1805 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)&v5[1].OldIrql + 64LL)) )
            {
              goto LABEL_10;
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)&(*v3)[1].OldIrql + 64LL)) != 1 )
            {
              goto LABEL_10;
            }
            v10 = *v3;
            v11 = *(_QWORD **)(a1 + 272);
            if ( v11 == (_QWORD *)(a1 + 272) )
            {
              goto LABEL_10;
            }
            v12 = 0LL;
            while ( v11 != (_QWORD *)(a1 + 272) )
            {
              if ( *((_WORD *)v11 - 4) == 1831 )
              {
                v12 = v11 - 1;
                break;
              }
              v11 = (_QWORD *)*v11;
            }
            if ( !v12 )
            {
LABEL_10:
              v7 = *v3;
              if ( LOWORD((*v3)->Count) == 1794 )
              {
                Owner = (_ERESOURCE *)(*(_QWORD *)&v7[1].OldIrql + 64LL);
              }
              else
              {
                Owner = (_ERESOURCE *)v7->Owner;
              }
              ExReleaseResourceLite(Owner);
              *v3 = 0LL;
              goto LABEL_5;
            }
            v13 = (_QWORD *)(a1 + 272);
            while ( 2 )
            {
              v14 = 0LL;
              if ( (_QWORD *)*v13 != v13 )
              {
                for ( i = (_QWORD *)v12[1]; i != v13; i = (_QWORD *)*i )
                {
                  if ( *((_WORD *)i - 4) == 1831 )
                  {
                    v14 = i - 1;
                    break;
                  }
                }
              }
              v16 = v12[10];
              if ( v16 )
              {
                if ( !v10 || *(PFAST_MUTEX *)(v16 + 184) == v10 )
                {
                  if ( (*(_DWORD *)(v16 + 200) & 0x2000) != 0 || (*(_DWORD *)(v16 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v16 + 256) == 256 && (*(_DWORD *)(v16 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v16 + 256) = 0;
                    }
                    v27 = v12[10];
                    if ( (*(_DWORD *)(v27 + 200) & 0x2000) != 0 || (*(_DWORD *)(v27 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v27 + 200), 0x2000);
                      *(_DWORD *)(v12[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v12[10] + 120LL, v12[10] + 160LL);
                  *(_QWORD *)(v12[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v12[10] + 120LL, v12[10] + 160LL);
                  goto LABEL_39;
                }
              }
              else
              {
LABEL_39:
                v17 = v12[1];
                if ( *(_QWORD **)(v17 + 8) != v12 + 1 )
                {
                  goto LABEL_69;
                }
                v18 = (_QWORD *)v12[2];
                if ( (_QWORD *)*v18 != v12 + 1 )
                {
                  goto LABEL_69;
                }
                *v18 = v17;
                *(_QWORD *)(v17 + 8) = v18;
                if ( v12 != (_QWORD *)(a1 + 544) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v12);
                }
              }
              v12 = v14;
              if ( !v14 )
              {
                goto LABEL_10;
              }
              continue;
            }
          }
          NtfsReleaseQuotaControl(a1, (PFAST_MUTEX *)*v3);
          *v3 = 0LL;
        }
LABEL_5:
        ++v3;
        if ( !--v4 )
        {
          v6 = *(void **)(a1 + 32);
          if ( *(_BYTE *)(a1 + 28) == 18 )
          {
            memset(v6, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
          }
          else
          {
            ExFreePoolWithTag(v6, 0);
            *(_QWORD *)(a1 + 32) = 0LL;
            *(_WORD *)(a1 + 30) = 0;
          }
          return;
        }
      }
    }
    if ( v3 )
    {
      if ( *(_WORD *)v3 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, v3);
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
        return;
      }
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)&v3[13][1].Owner) )
      {
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)&v3[13][1].Owner) == 1 )
        {
          v19 = (_QWORD *)(a1 + 272);
          v20 = *(_QWORD **)(a1 + 272);
          if ( v20 != (_QWORD *)(a1 + 272) )
          {
            v21 = 0LL;
            while ( v20 != v19 )
            {
              if ( *((_WORD *)v20 - 4) == 1831 )
              {
                v21 = v20 - 1;
                break;
              }
              v20 = (_QWORD *)*v20;
            }
            if ( v21 )
            {
              while ( 1 )
              {
                v22 = 0LL;
                if ( (_QWORD *)*v19 != v19 )
                {
                  for ( j = (_QWORD *)v21[1]; j != v19; j = (_QWORD *)*j )
                  {
                    if ( *((_WORD *)j - 4) == 1831 )
                    {
                      v22 = j - 1;
                      break;
                    }
                  }
                }
                v24 = v21[10];
                if ( !v24 )
                {
                  goto LABEL_62;
                }
                if ( *(PFAST_MUTEX **)(v24 + 184) == v3 )
                {
                  break;
                }
LABEL_66:
                v21 = v22;
                if ( !v22 )
                {
                  goto LABEL_16;
                }
              }
              if ( (*(_DWORD *)(v24 + 200) & 0x2000) != 0 || (*(_DWORD *)(v24 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v24 + 256) == 256 && (*(_DWORD *)(v24 + 512) & 0x40) != 0 )
                {
                  *(_DWORD *)(v24 + 256) = 0;
                }
                v28 = v21[10];
                if ( (*(_DWORD *)(v28 + 200) & 0x2000) != 0 || (*(_DWORD *)(v28 + 512) & 0x4000) != 0 )
                {
                  ClearFlagInterlocked((unsigned int *)(v28 + 200), 0x2000);
                  *(_DWORD *)(v21[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v21[10] + 120LL, v21[10] + 160LL);
              *(_QWORD *)(v21[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v21[10] + 120LL, v21[10] + 160LL);
LABEL_62:
              v25 = v21[1];
              if ( *(_QWORD **)(v25 + 8) != v21 + 1 || (v26 = (_QWORD *)v21[2], (_QWORD *)*v26 != v21 + 1) )
              {
LABEL_69:
                __fastfail(3u);
              }
              *v26 = v25;
              *(_QWORD *)(v25 + 8) = v26;
              if ( v21 != (_QWORD *)(a1 + 544) )
              {
                ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v21);
              }
              goto LABEL_66;
            }
          }
        }
      }
LABEL_16:
      if ( *(_WORD *)v3 == 1794 )
      {
        p_Owner = (_ERESOURCE *)&v3[13][1].Owner;
      }
      else
      {
        p_Owner = (_ERESOURCE *)v3[1];
      }
      ExReleaseResourceLite(p_Owner);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
  }
}
