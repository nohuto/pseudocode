/*
 * XREFs of ?v_StartSecondarySwipe@CTaskbarInvoker@@MEAAJUtagPOINT@@@Z @ 0x1801D9A40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskbarInvoker::v_StartSecondarySwipe(CTaskbarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 80) )
    (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL))(
      this,
      0LL,
      a2,
      4LL);
  return 0LL;
}
