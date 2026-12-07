/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z
 * Callees:
 *     ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  char *i; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 (*v9)(void); // rax
  int BandID; // eax
  __int64 v11; // rbx

  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 15);
  for ( i = 0LL; ; ++i )
  {
    v7 = -2147024809;
    if ( i >= a1[17].Ptr )
    {
      break;
    }
    v8 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 96LL);
    if ( (char *)v9 == (char *)CBandWorkArea::GetBandID )
    {
      BandID = CBandWorkArea::GetBandID(v8);
    }
    else
    {
      BandID = v9();
    }
    if ( BandID == a2 )
    {
      v11 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
      if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)a1[16].Ptr + (_QWORD)i));
      }
      *a3 = v11;
      v7 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(a1 + 15);
  return v7;
}
