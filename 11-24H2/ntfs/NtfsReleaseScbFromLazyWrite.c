/*
 * XREFs of NtfsReleaseScbFromLazyWrite @ 0x1401C9360
 * Callers:
 *     UndoPass @ 0x1401C917C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsCleanCheckpoint @ 0x14021FCE0 (NtfsCleanCheckpoint.c)
 */

void __fastcall NtfsReleaseScbFromLazyWrite(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  PIRP TopLevelIrp; // rax
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int16 v7; // cx
  unsigned __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx
  unsigned __int64 v10; // rcx

  v1 = 0;
  v2 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v3 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 184);
  TopLevelIrp = IoGetTopLevelIrp();
  LODWORD(TopLevelIrp) = (unsigned int)TopLevelIrp & 0x7FFFFFFF;
  if ( TopLevelIrp == (PIRP)2 )
  {
    v1 = (unsigned int)IoGetTopLevelIrp() & 0x80000000;
    IoSetTopLevelIrp(0LL);
  }
  v5 = *(_DWORD *)(v3 + 8);
  if ( v5 <= 1 )
  {
    v9 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 192) + 2328LL);
  }
  else
  {
    v6 = *(_QWORD *)(v2 + 16);
    if ( v5 == 6 )
    {
      if ( v6 )
      {
        if ( *(_WORD *)v2 == 1794 )
          v10 = v2;
        else
          v10 = *(_QWORD *)(v2 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
      }
      v9 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 192) + 2328LL);
    }
    else
    {
      v7 = *(_WORD *)v2;
      if ( v6 )
      {
        if ( v7 == 1794 )
          v8 = v2;
        else
          v8 = *(_QWORD *)(v2 + 184);
        v9 = *(struct _ERESOURCE **)(v8 + 112);
      }
      else if ( v7 == 1794 )
      {
        v9 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 104) + 64LL);
      }
      else
      {
        v9 = *(struct _ERESOURCE **)(v2 + 8);
      }
    }
  }
  ExReleaseResourceLite(v9);
  if ( v1 )
    NtfsCleanCheckpoint(*(_QWORD *)(v2 + 192));
}
