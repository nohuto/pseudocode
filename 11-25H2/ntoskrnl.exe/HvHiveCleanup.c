/*
 * XREFs of HvHiveCleanup
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpDestroyHive
 *     CmShutdownSystem2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFree
 *     CmpFreeBootRegistry
 *     CmpReleaseGlobalQuota
 *     HvpFreeBin
 *     HvpFreeHiveFreeDisplay
 *     HvpFreeMap
 *     HvpGetCellMap
 *     HvpViewMapCleanup
 */

void __fastcall HvHiveCleanup(__int64 a1)
{
  int v2; // r12d
  unsigned int v3; // ebp
  unsigned int v4; // edi
  __int64 v5; // rsi
  unsigned int v6; // r13d
  unsigned int i; // r14d
  __int64 CellMap; // r15
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ecx
  void *v15; // r14
  __int64 v16; // rcx
  void *v17; // rcx
  void *v18; // rcx

  *(_DWORD *)(a1 + 160) &= ~1u;
  v2 = *(_DWORD *)(a1 + 160) & 0x10;
  v3 = 0;
  v4 = 0;
  do
  {
    v5 = 632LL * v3;
    v6 = v4 + *(_DWORD *)(v5 + a1 + 280);
    if ( *(_QWORD *)(v5 + a1 + 288) && v6 != v4 )
    {
      for ( i = v4; i < v6; i += *(_DWORD *)(CellMap + 16) )
      {
        CellMap = HvpGetCellMap(a1, i);
        v9 = *(_QWORD *)(CellMap + 8);
        if ( !v9 )
        {
          break;
        }
        if ( (v9 & 2) != 0 )
        {
          v10 = *(_QWORD **)CellMap;
          if ( *(_QWORD *)CellMap )
          {
            v11 = *v10;
            if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
            {
              __fastfail(3u);
            }
            *v12 = v11;
            *(_QWORD *)(v11 + 8) = v12;
            if ( *(void (__fastcall **)(PVOID, unsigned int))(a1 + 32) == CmpFree )
            {
              CmpFree(v10, 0x18u);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v10, 24LL);
            }
          }
        }
        v13 = *(_QWORD *)(CellMap + 8);
        v14 = *(_DWORD *)(CellMap + 16);
        if ( (v13 & 8) != 0 )
        {
          HvpFreeBin(a1, v14, v13 & 0xFFFFFFFFFFFFFFF0uLL);
        }
        else
        {
          CmpReleaseGlobalQuota(v14);
        }
      }
      v15 = *(void **)(v5 + a1 + 288);
      HvpFreeMap(a1, (__int64)v15, 0, (unsigned int)((*(_DWORD *)(v5 + a1 + 280) >> 12) - 1) >> 9);
      if ( v15 != (void *)(v5 + a1 + 296) )
      {
        CmpFree(v15, 0x2000u);
      }
      *(_QWORD *)(v5 + a1 + 288) = 0LL;
      *(_DWORD *)(v5 + a1 + 280) = 0;
    }
    ++v3;
    v4 += 0x80000000;
  }
  while ( v3 < 2 );
  if ( v2 && _InterlockedExchangeAdd(&CmpPreloadedHivesCount, 0xFFFFFFFF) == 1 )
  {
    CmpFreeBootRegistry();
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( v16 )
  {
    guard_dispatch_icall_no_overrides(v16, *(unsigned int *)(a1 + 132));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v17 = *(void **)(a1 + 96);
  if ( v17 )
  {
    CmpFree(v17, *(_DWORD *)(a1 + 108));
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v18 = *(void **)(a1 + 120);
  if ( v18 )
  {
    CmpFree(v18, *(_DWORD *)(a1 + 108));
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  HvpViewMapCleanup(a1 + 224);
  HvpFreeHiveFreeDisplay(a1);
}
