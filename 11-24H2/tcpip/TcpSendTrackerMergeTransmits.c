/*
 * XREFs of TcpSendTrackerMergeTransmits @ 0x1400A0550
 * Callers:
 *     TcpSendTrackerRto @ 0x14009F734 (TcpSendTrackerRto.c)
 *     TcpSendTrackerMarkTransmits @ 0x14009F8E0 (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 */

__int64 __fastcall TcpSendTrackerMergeTransmits(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned __int8 v3; // r9
  unsigned int v6; // ecx
  int v7; // r10d
  int v8; // r8d
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  char *v12; // rbx

  v3 = 0;
  if ( (*(_BYTE *)(a1 - 176) & 7) != 6 )
  {
    v6 = a2[2];
    v7 = *(_DWORD *)(a3 + 8);
    v8 = (v6 >> 1) & 3;
    if ( v8 == ((*(_DWORD *)(a3 + 8) >> 1) & 3)
      && (((unsigned __int8)v7 ^ (unsigned __int8)v6) & 1) == 0
      && ((v7 ^ v6) & 0xFFFFFFF8) == 0
      && (v8 != 2 || a2[3] == *(_DWORD *)(a3 + 12)) )
    {
      a2[1] = *(_DWORD *)(a3 + 4);
      if ( *(_QWORD *)(a1 + 32) == a3 )
        *(_QWORD *)(a1 + 32) = a2;
      if ( *(_QWORD *)(a1 + 40) == a3 )
        *(_QWORD *)(a1 + 40) = a2;
      if ( (*(_DWORD *)(a3 + 8) & 6) == 2 )
        --*(_DWORD *)(a1 + 92);
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)(a3 + 16));
      v9 = *(_QWORD *)(a3 + 40);
      v10 = (_QWORD *)(a3 + 40);
      if ( v9 != a3 + 40 )
      {
        if ( *(_QWORD **)(v9 + 8) != v10 || (v11 = *(_QWORD **)(a3 + 48), (_QWORD *)*v11 != v10) )
          __fastfail(3u);
        *v11 = v9;
        *(_QWORD *)(v9 + 8) = v11;
        *(_QWORD *)(a3 + 48) = a3 + 40;
        *v10 = v10;
      }
      if ( *(_QWORD *)(a1 + 32) == a3 )
        *(_QWORD *)(a1 + 32) = 0LL;
      if ( *(_QWORD *)(a1 + 40) == a3 )
        *(_QWORD *)(a1 + 40) = 0LL;
      v12 = (char *)SendTrackerTransmitLookaside + 128 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a3 + 80) + 1);
      if ( !v12[176] )
        PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v12 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64), (PVOID)a3);
      return 1;
    }
  }
  return v3;
}
