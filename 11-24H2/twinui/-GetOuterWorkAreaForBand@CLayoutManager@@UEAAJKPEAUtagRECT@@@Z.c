/*
 * XREFs of ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x18000ECF0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ @ 0x18000EF30 (-GetBandID@CBandWorkArea@@UEBA-AW4ZBID@@XZ.c)
 *     ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x18000EF40 (-GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::GetOuterWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  char *i; // rdi
  CBandWorkArea *v7; // rbx
  int v8; // esi
  __int64 (*v9)(void); // rax
  int BandID; // eax
  void (*v11)(CBandWorkArea *__hidden, struct tagRECT *); // rax

  SetRectEmpty(a3);
  AcquireSRWLockShared(this + 5);
  for ( i = 0LL; ; ++i )
  {
    v7 = 0LL;
    v8 = -2147024809;
    if ( i >= this[7].Ptr )
      break;
    v9 = *(__int64 (**)(void))(**((_QWORD **)this[6].Ptr + (_QWORD)i) + 96LL);
    if ( v9 == CBandWorkArea::GetBandID )
      BandID = CBandWorkArea::GetBandID();
    else
      BandID = v9();
    if ( BandID == a2 )
    {
      v7 = (CBandWorkArea *)*((_QWORD *)this[6].Ptr + (_QWORD)i);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)i));
      v8 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(this + 5);
  if ( v8 >= 0 )
  {
    v11 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v7 + 48LL);
    if ( v11 == CBandWorkArea::GetOuterWorkArea )
      CBandWorkArea::GetOuterWorkArea(v7, a3);
    else
      ((void (__fastcall *)(CBandWorkArea *, struct tagRECT *))v11)(v7, a3);
    goto LABEL_13;
  }
  if ( v7 )
LABEL_13:
    (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
