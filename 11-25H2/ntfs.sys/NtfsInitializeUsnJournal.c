/*
 * XREFs of NtfsInitializeUsnJournal
 * Callers:
 *     NtfsCreateUsnJournal
 *     NtfsMountVolume
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddPagingIoToFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetupUsnJournal
 *     SetFlagInterlocked
 */

void __fastcall NtfsInitializeUsnJournal(_LIST_ENTRY *a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 *v14; // rax

  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 184);
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v14 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, a3, 0);
    v12 = (__int64)v14;
    if ( v14 )
    {
      v10 = v14[14] != 0;
    }
  }
  if ( v12 )
  {
    if ( !*(_QWORD *)(v12 + 112) )
    {
      NtfsAddPagingIoToFcb((__int64)a1, v12, 0);
    }
    *(_QWORD *)(a2 + 1944) = *(_QWORD *)(v12 + 8);
    if ( !a3 )
    {
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200000u);
    }
    NtfsSetupUsnJournal(a1, a2, (_DWORD *)v12, a3, a4, a5);
  }
  if ( v10 )
  {
    NtfsReleasePagingResourcePriv(v13, v12);
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  }
}
