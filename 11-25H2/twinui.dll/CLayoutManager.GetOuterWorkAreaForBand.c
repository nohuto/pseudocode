/*
 * XREFs of ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callees:
 *     ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ
 *     ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayoutManager::GetOuterWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  char *i; // rdi
  CBandWorkArea *v7; // rbx
  int v8; // esi
  __int64 v9; // rcx
  __int64 (*v10)(void); // rax
  int BandID; // eax
  void (__fastcall *v12)(CBandWorkArea *, struct tagRECT *); // rax

  SetRectEmpty(a3);
  AcquireSRWLockShared(this + 5);
  for ( i = 0LL; ; ++i )
  {
    v7 = 0LL;
    v8 = -2147024809;
    if ( i >= this[7].Ptr )
    {
      break;
    }
    v9 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 96LL);
    if ( (char *)v10 == (char *)CBandWorkArea::GetBandID )
    {
      BandID = CBandWorkArea::GetBandID(v9);
    }
    else
    {
      BandID = v10();
    }
    if ( BandID == a2 )
    {
      v7 = (CBandWorkArea *)*((_QWORD *)this[6].Ptr + (_QWORD)i);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)i));
      }
      v8 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(this + 5);
  if ( v8 >= 0 )
  {
    v12 = *(void (__fastcall **)(CBandWorkArea *, struct tagRECT *))(*(_QWORD *)v7 + 48LL);
    if ( v12 == CBandWorkArea::GetOuterWorkArea )
    {
      CBandWorkArea::GetOuterWorkArea(v7, a3);
    }
    else
    {
      v12(v7, a3);
    }
    goto LABEL_13;
  }
  if ( v7 )
  {
LABEL_13:
    (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v8;
}
