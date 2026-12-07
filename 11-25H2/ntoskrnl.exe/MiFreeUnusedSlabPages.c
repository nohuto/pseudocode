/*
 * XREFs of MiFreeUnusedSlabPages
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     KeGenericCallDpcEx
 *     memset_0
 *     MiCheckMdlSlabFragmentation
 *     MiDemoteSlabEntries
 *     MiFreeSlabEntries
 *     MiGetSlabCurrentTime
 *     MiLogSlabEntriesDemote
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSlabUpdateRecentFailure
 */

void __fastcall MiFreeUnusedSlabPages(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbp
  unsigned int j; // ebx
  __int64 v5; // rsi
  __int64 v6; // rbp
  unsigned int v7; // r14d
  unsigned __int64 i; // rsi
  unsigned __int64 SlabCurrentTime; // rax
  int v10; // r8d
  __int64 v11; // r10
  unsigned __int16 *v12; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v13[80]; // [rsp+28h] [rbp-90h] BYREF
  __int64 v14; // [rsp+78h] [rbp-40h]
  __int64 v15; // [rsp+80h] [rbp-38h]

  memset_0(&v12, 0, 0x68uLL);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = v2 + 57216LL * (unsigned __int16)KeNumberNodes;
  while ( v2 < v3 )
  {
    for ( i = v2 + 15696; i < v2 + 17784; i += 232LL )
    {
      if ( (unsigned int)MiFreeSlabEntries(a1, i, 0LL) )
      {
        goto LABEL_3;
      }
    }
    v2 += 57216LL;
  }
LABEL_3:
  for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
  {
    v5 = 57216LL * j;
    v6 = v5 + *(_QWORD *)(a1 + 16) + 17320LL;
    v7 = MiCheckMdlSlabFragmentation(v6, 0);
    if ( v7 )
    {
      memset_0(v13, 0, sizeof(v13));
      v15 = -1LL;
      v12 = (unsigned __int16 *)a1;
      v14 = v6;
      KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiDemoteSlabEntriesDpc, (KDEFERRED_ROUTINE *)&v12);
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + v5 + 57016) = MiGetSlabCurrentTime();
      MiLogSlabEntriesDemote(&v12, v7);
    }
  }
  MiSlabUpdateRecentFailure((unsigned __int64 *)(a1 + 16696));
  if ( *(_QWORD *)(a1 + 18384) )
  {
    if ( *(_QWORD *)(a1 + 19672) )
    {
      MiSlabDemotionLowMemoryConditionUpdate(a1, 0);
      if ( *(_QWORD *)(a1 + 18384) )
      {
        SlabCurrentTime = MiGetSlabCurrentTime();
        if ( SlabCurrentTime - v11 > 0x1C9C380 )
        {
          MiDemoteSlabEntries(a1, 1u, v10);
        }
      }
    }
  }
}
