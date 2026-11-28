/*
 * XREFs of LfsQueryLogFileInformation @ 0x14024CB64
 * Callers:
 *     NtfsRaiseLastFlushError @ 0x14004BBD0 (NtfsRaiseLastFlushError.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 *     NtfsGetVolumeData @ 0x140248EE8 (NtfsGetVolumeData.c)
 *     NtfsCheckRecordStackUsage @ 0x14026CC4C (NtfsCheckRecordStackUsage.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 */

void __fastcall LfsQueryLogFileInformation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( *a3 >= 0x50u )
    {
      v7 = *(_QWORD *)(v6 + 400);
      v8 = *(_QWORD *)(v6 + 144);
      if ( v8 == v6 + 144 )
      {
        if ( (*(_DWORD *)(v6 + 428) & 0x10) == 0 || (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v6 + 72)) == 0 )
          goto LABEL_12;
        v9 = (unsigned int)(*(_DWORD *)(v6 + 40) - (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v6 + 72)));
      }
      else
      {
        if ( (*(_DWORD *)(v8 + 84) & 0xC) == 0 || (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v8 + 40)) == 0 )
          goto LABEL_12;
        v9 = (unsigned int)(*(_DWORD *)(v6 + 40) - (*(_DWORD *)(v6 + 44) & *(_DWORD *)(v8 + 40)));
      }
      v7 += v9;
LABEL_12:
      *(_QWORD *)a2 = *(_QWORD *)(v6 + 368);
      *(_QWORD *)(a2 + 8) = v7;
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(v6 + 384);
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 40);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(v6 + 264);
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(v6 + 280);
      *(_QWORD *)(a2 + 48) = *(_QWORD *)(v6 + 296);
      *(_QWORD *)(a2 + 56) = **(_QWORD **)(v6 + 200);
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v6 + 560);
      *(_DWORD *)(a2 + 68) = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 44LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
      *(_WORD *)(a2 + 72) = *(_WORD *)(v6 + 422);
      *(_WORD *)(a2 + 74) = *(_WORD *)(v6 + 424);
      *a3 = 80;
      goto LABEL_18;
    }
  }
  *a3 = 0;
LABEL_18:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
