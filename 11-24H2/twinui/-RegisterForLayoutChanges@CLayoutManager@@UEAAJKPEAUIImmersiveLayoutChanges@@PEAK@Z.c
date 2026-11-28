/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x18000EB10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBandID@CBandWorkArea@@UEBA?AW4ZBID@@XZ @ 0x18000EF30 (-GetBandID@CBandWorkArea@@UEBA-AW4ZBID@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::RegisterForLayoutChanges(
        RTL_SRWLOCK *this,
        int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  char *i; // rsi
  __int64 v9; // rbx
  int v10; // edi
  __int64 (*v11)(void); // rax
  int BandID; // eax

  AcquireSRWLockShared(this + 5);
  for ( i = 0LL; ; ++i )
  {
    v9 = 0LL;
    v10 = -2147024809;
    if ( i >= this[7].Ptr )
      break;
    v11 = *(__int64 (**)(void))(**((_QWORD **)this[6].Ptr + (_QWORD)i) + 96LL);
    if ( v11 == CBandWorkArea::GetBandID )
      BandID = CBandWorkArea::GetBandID();
    else
      BandID = v11();
    if ( BandID == a2 )
    {
      v9 = *((_QWORD *)this[6].Ptr + (_QWORD)i);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)i));
      v10 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(this + 5);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v9 + 120LL))(
            v9,
            a3,
            a4);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
