/*
 * XREFs of NtfsFullDeleteLcb @ 0x14015A330
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D2CEC (NtfsReplaceLinkInDir.c)
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3820 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, PVOID *a3)
{
  _QWORD *v4; // r8
  _QWORD *v6; // rcx
  _QWORD *i; // rdx
  __int64 v8; // rdx
  char *v9; // rax
  char **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  char *v14; // rcx
  _DWORD *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // rax

  v4 = *a3;
  if ( (*((_DWORD *)v4 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(v4[6] + 96LL) + 4968LL, *((unsigned int *)v4 + 46), v4);
    *((_DWORD *)*a3 + 46) = 0;
    ClearFlagInterlocked((unsigned int *)*a3 + 1, 32);
  }
  NtfsRemovePrefix(a1, *a3);
  if ( a2 )
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 104LL) + 8LL));
  v6 = *a3;
  for ( i = (_QWORD *)*((_QWORD *)*a3 + 15); i != (_QWORD *)((char *)*a3 + 120); v6 = *a3 )
  {
    v18 = i;
    v19 = i;
    i = (_QWORD *)*i;
    if ( v18[2] )
    {
      if ( (_QWORD *)i[1] != v19 )
        goto LABEL_22;
      v20 = (_QWORD *)v19[1];
      if ( (_QWORD *)*v20 != v19 )
        goto LABEL_22;
      *v20 = i;
      i[1] = v20;
      v18[2] = 0LL;
    }
  }
  v8 = v6[1];
  v9 = (char *)(v6 + 1);
  if ( *(_QWORD **)(v8 + 8) != v6 + 1
    || (v10 = (char **)v6[2], *v10 != v9)
    || (*v10 = (char *)v8,
        *(_QWORD *)(v8 + 8) = v10,
        v11 = (__int64)*a3 + 56,
        v12 = *(_QWORD *)v11,
        *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11)
    || (v13 = (_QWORD *)*((_QWORD *)*a3 + 8), *v13 != v11) )
  {
LABEL_22:
    __fastfail(3u);
  }
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 104LL) + 8LL));
  if ( a2 )
    FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
  v14 = (char *)*((_QWORD *)*a3 + 24);
  if ( v14 != (char *)*a3 + 144 )
  {
    ExFreePoolWithTag(v14, 0);
    *((_QWORD *)*a3 + 24) = 0LL;
  }
  *(_WORD *)*a3 = 0;
  v15 = *a3;
  v16 = *((_QWORD *)*a3 + 6);
  if ( *a3 != (PVOID)(v16 + 1144) && v15 != (_DWORD *)(v16 + 1352) )
  {
    v17 = 53LL;
    if ( ((unsigned __int8)v15 & 4) != 0 )
    {
      *v15 = -1163005939;
      v17 = 52LL;
      ++v15;
    }
    memset64(v15, 0xBAADF00DBAADF00DuLL, v17 >> 1);
    if ( (v17 & 1) != 0 )
      v15[v17 - 1] = -1163005939;
    ExFreeToLookasideListEx(&NtfsLcbLookasideList, *a3);
  }
  *a3 = 0LL;
}
