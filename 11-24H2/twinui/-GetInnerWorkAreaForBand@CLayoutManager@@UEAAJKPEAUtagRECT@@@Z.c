/*
 * XREFs of ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x18000EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ @ 0x18000EF30 (-GetBandID@CBandWorkArea@@UEBA-AW4ZBID@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::GetInnerWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  char *i; // rdi
  __int64 v7; // rbx
  int v8; // esi
  __int64 (*v9)(void); // rax
  int BandID; // eax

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
      v7 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)i));
      v8 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(this + 5);
  if ( v8 >= 0 )
    (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v7 + 56LL))(v7, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
