/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1402A6164
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F85C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeUsnJournal(void *a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  _DWORD *v14; // rax

  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v12 = *(_QWORD **)(v11 + 184);
    NtfsAcquireExclusiveScbEx((__int64)a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v14 = NtfsInitializeFileInDirectory(
            (__int64)a1,
            *(_QWORD *)(a2 + 96),
            0LL,
            (const void **)&NtfsUsnJrnlName,
            0,
            0,
            1,
            0,
            a3,
            0);
    v12 = v14;
    if ( v14 )
      v10 = *((_QWORD *)v14 + 14) != 0LL;
  }
  if ( v12 )
  {
    if ( !v12[14] )
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v12, 0);
    *(_QWORD *)(a2 + 1944) = v12[1];
    if ( !a3 )
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200000u);
    NtfsSetupUsnJournal(a1, a2, v12, a3, a4, a5);
  }
  if ( v10 )
    NtfsReleasePagingResourcePriv(v13, (__int64)v12);
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
}
