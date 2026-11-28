/*
 * XREFs of ?RemoveAllUsers@CPublishedItem@@UEAAJXZ @ 0x18049C4D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::RemoveAllUsers(CPublishedItem *this)
{
  int *v1; // rbx
  int v3; // ebx
  PVOID v4; // rax

  v1 = (int *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      v4 = DPA_DeletePtr(*((HDPA *)this + 11), v3);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 0LL;
}
