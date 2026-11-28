/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1400C1E30
 * Callers:
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int *v3; // rsi
  unsigned int *v5; // r9
  int v6; // r10d
  __int64 v7; // r10
  __int64 v8; // r9
  bool i; // zf
  unsigned int *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r9
  bool j; // zf
  __int64 v17; // r9

  v2 = *(_QWORD *)(a1 + 184);
  v3 = (unsigned int *)(a1 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a1 + 200), 0x10u);
    ClearFlagInterlocked(v5, v6);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 104LL) + 8LL));
    v7 = a1 + 480;
    v8 = *(_QWORD *)(a1 + 480);
    for ( i = v8 == a1 + 480; !i; i = v7 == v8 )
    {
      v11 = v8 - 40;
      if ( !v11 )
        break;
      if ( (*(_DWORD *)(v11 + 4) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(v11 + 4), 2u);
        ClearFlagInterlocked(v10, 0x40000);
      }
      v8 = *(_QWORD *)(v11 + 40);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 104LL) + 8LL));
    ClearFlagInterlocked(v3, 2);
    v12 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v2 + 168) != v12 )
    {
      *(_DWORD *)(v2 + 184) |= 8u;
      *(_QWORD *)(v2 + 168) = v12;
    }
    v13 = *(_QWORD *)(a1 + 472);
    if ( *(_QWORD *)(v2 + 160) != v13 )
    {
      *(_QWORD *)(v2 + 160) = v13;
LABEL_23:
      *(_DWORD *)(v2 + 184) |= 0x40000000u;
    }
  }
  else if ( (*v3 & 0x10) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)(a1 + 200), 16);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 104LL) + 8LL));
    v14 = a1 + 480;
    v15 = *(_QWORD *)(a1 + 480);
    for ( j = v15 == a1 + 480; !j; j = v14 == v15 )
    {
      v17 = v15 - 40;
      if ( !v17 )
        break;
      if ( (*(_DWORD *)(v17 + 4) & 0x8000) == 0 )
        ClearFlagInterlocked((unsigned int *)(v17 + 4), 2);
      v15 = *(_QWORD *)(v17 + 40);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 104LL) + 8LL));
    if ( *(_QWORD *)(v2 + 168) )
    {
      *(_QWORD *)(v2 + 168) = 0LL;
      *(_DWORD *)(v2 + 184) |= 8u;
    }
    if ( *(_QWORD *)(v2 + 160) )
    {
      *(_QWORD *)(v2 + 160) = 0LL;
      goto LABEL_23;
    }
  }
}
