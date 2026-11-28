/*
 * XREFs of TxfCheckForFloaterDelete @ 0x1401B3BE0
 * Callers:
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3D94 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 */

void __fastcall TxfCheckForFloaterDelete(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // r14
  __int64 v7; // rcx
  BOOLEAN v8; // r12
  __int64 v9; // r15
  __int64 v10; // rdi
  struct _ERESOURCE *v11; // rcx
  _QWORD *v12; // rdx

  v3 = a2[23];
  v6 = 0LL;
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 1) == 0 )
      return;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 8), 0xFFFFFFFE);
  }
  else if ( (*(_DWORD *)(v3 + 4) & 4) != 0 )
  {
    return;
  }
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL)) )
    v8 = 0;
  else
    v8 = NtfsAcquireResourceShared(v7, v3, 1u);
  v9 = a2[66];
  v10 = a1 - 16;
  if ( v9 )
  {
    v6 = *(_QWORD *)(v9 + 64);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 136), 1u);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 64), 0xFFFFFFFF) == 1 && a1 != a2[36] + 16LL )
  {
    if ( (*(_DWORD *)(v10 + 68) & 1) != 0 )
      *(_WORD *)v10 = 0;
    else
      ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)(a1 - 16));
    if ( v9 )
    {
      v12 = *(_QWORD **)(v9 + 112);
      if ( v12 )
      {
        if ( *v12 == v10 )
        {
          ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, v12);
          *(_QWORD *)(v9 + 112) = 0LL;
        }
      }
    }
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
  if ( v8 )
  {
    if ( *(_WORD *)v3 == 1794 )
      v11 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
    else
      v11 = *(struct _ERESOURCE **)(v3 + 8);
    ExReleaseResourceLite(v11);
  }
}
