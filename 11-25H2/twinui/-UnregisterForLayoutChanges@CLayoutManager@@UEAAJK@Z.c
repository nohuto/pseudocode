/*
 * XREFs of ?UnregisterForLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x1800B1270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::UnregisterForLayoutChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  int v4; // ebp
  char *v5; // rsi
  __int64 v6; // rcx

  v4 = -2147467259;
  AcquireSRWLockShared(this + 5);
  v5 = 0LL;
  do
  {
    if ( v5 >= this[7].Ptr )
      break;
    v6 = *((_QWORD *)this[6].Ptr + (_QWORD)v5++);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 128LL))(v6, a2);
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(this + 5);
  return (unsigned int)v4;
}
