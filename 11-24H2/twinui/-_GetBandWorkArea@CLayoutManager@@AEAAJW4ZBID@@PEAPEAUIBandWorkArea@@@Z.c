/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18000EC18
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18000DDF0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x18025CD20 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x18025CDB0 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ @ 0x18000EF30 (-GetBandID@CBandWorkArea@@UEBA-AW4ZBID@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  char *i; // rdi
  unsigned int v7; // ebx
  __int64 (*v8)(void); // rax
  int BandID; // eax
  __int64 v10; // rbx

  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 15);
  for ( i = 0LL; ; ++i )
  {
    v7 = -2147024809;
    if ( i >= a1[17].Ptr )
      break;
    v8 = *(__int64 (**)(void))(**((_QWORD **)a1[16].Ptr + (_QWORD)i) + 96LL);
    if ( v8 == CBandWorkArea::GetBandID )
      BandID = CBandWorkArea::GetBandID();
    else
      BandID = v8();
    if ( BandID == a2 )
    {
      v10 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
      if ( v10 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)a1[16].Ptr + (_QWORD)i));
      *a3 = v10;
      v7 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(a1 + 15);
  return v7;
}
