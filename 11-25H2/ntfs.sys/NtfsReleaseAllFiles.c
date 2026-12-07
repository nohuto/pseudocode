/*
 * XREFs of NtfsReleaseAllFiles
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCommonDeviceControl
 *     NtfsDefragFileInternal
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushVolume
 *     NtfsGlobalSdUpdate
 *     NtfsPerformHotFix
 * Callees:
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  int v3; // r15d
  int v4; // r14d
  int v5; // r13d
  char v8; // bp
  unsigned __int64 *v9; // r15
  unsigned __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 i; // rcx
  __int64 v15; // rcx
  int v16; // eax
  _QWORD *v17; // rdx
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  volatile signed __int32 *v24; // [rsp+68h] [rbp+10h] BYREF
  int v25; // [rsp+70h] [rbp+18h]

  v24 = 0LL;
  v3 = a3 & 8;
  v4 = a3 & 6;
  v5 = a3 & 0x20;
  v25 = v3;
  if ( v4 == 6 && (a3 & 0x10) != 0 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( v4 != 6 )
    {
      goto LABEL_28;
    }
  }
  --*(_DWORD *)(a2 + 4848);
  v9 = (unsigned __int64 *)(a2 + 656);
  v10 = 0LL;
  while ( 1 )
  {
    ExAcquirePushLockSharedEx(v9, 0);
    v11 = 0LL;
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 8);
      v13 = v10;
      if ( v12 )
      {
        v17 = *(_QWORD **)v12;
        if ( *(_QWORD *)v12 )
        {
          do
          {
            v12 = (unsigned __int64)v17;
            v17 = (_QWORD *)*v17;
          }
          while ( v17 );
        }
      }
      else
      {
        for ( i = *(_QWORD *)(v10 + 16); ; i = *(_QWORD *)(v12 + 16) )
        {
          v12 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v12 || *(_QWORD *)v12 == v13 )
          {
            break;
          }
          v13 = v12;
        }
      }
    }
    else
    {
      v21 = *(_QWORD **)(a2 + 1344);
      v12 = 0LL;
      while ( v21 )
      {
        v12 = (unsigned __int64)v21;
        v21 = (_QWORD *)*v21;
      }
    }
    if ( v12 )
    {
      v11 = *(_QWORD *)(v12 - 8);
      v10 = v12;
    }
    ExReleasePushLockEx((__int64)v9, 0LL);
    if ( !v11 )
    {
      break;
    }
    v16 = *(_DWORD *)(v11 + 4);
    if ( (v16 & 0x100) == 0 && (!v8 || (v16 & 0x20000) == 0) )
    {
      if ( *(_QWORD *)(v11 + 112) && (v8 && *(_QWORD *)(v11 + 328) || v5 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
      {
        NtfsReleasePagingResourcePriv(v15, v11);
      }
      NtfsReleaseFcbEx(a1, v11, 0);
    }
  }
  TxfSeekFirstRM(a2, &v24);
  while ( 1 )
  {
    v18 = v24;
    if ( !v24 )
    {
      break;
    }
    v22 = *((_QWORD *)v24 + 10);
    if ( v22 )
    {
      if ( v8 )
      {
        v23 = *(_QWORD *)(v22 + 184);
        if ( *(_QWORD *)(v23 + 112) )
        {
          NtfsReleasePagingResourcePriv(a1, v23);
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v18 + 10) + 184LL), 0);
    }
    TxfSeekNextRm(&v24);
  }
  v3 = v25;
LABEL_28:
  v19 = a2 + 40;
  do
  {
    if ( *(_QWORD *)v19 )
    {
      if ( v4 == 6 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)v19 + 184LL), 0);
      }
      v20 = *(_QWORD *)(*(_QWORD *)v19 + 184LL);
      if ( *(_QWORD *)(v20 + 112) && v3 )
      {
        NtfsReleasePagingResourcePriv(a1, v20);
      }
    }
    v19 += 8LL;
  }
  while ( v19 != a2 + 208 );
  if ( v4 == 6 )
  {
    NtfsReleaseVcb(a1, a2);
  }
}
