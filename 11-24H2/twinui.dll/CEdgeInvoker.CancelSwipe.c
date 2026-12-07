/*
 * XREFs of ?CancelSwipe@CEdgeInvoker@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeInvoker::CancelSwipe(CEdgeInvoker *this)
{
  if ( *((_BYTE *)this + 40) )
  {
    (*(void (__fastcall **)(char *, _QWORD, _QWORD, __int64))(*((_QWORD *)this - 5) + 56LL))(
      (char *)this - 40,
      0LL,
      0LL,
      4LL);
  }
  return 0LL;
}
