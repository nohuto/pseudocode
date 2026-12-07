/*
 * XREFs of ?GetAt@CAutoplayHandlerList@@UEAAJHPEAPEAUIAutoplayHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CAutoplayHandlerList::GetAt(CAutoplayHandlerList *this, int a2, struct IAutoplayHandler **a3)
{
  unsigned int v3; // ebx
  struct _DPA *v5; // rcx
  int v6; // eax
  struct IAutoplayHandler *Ptr; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    v6 = *(_DWORD *)v5;
  }
  else
  {
    v6 = 0;
  }
  if ( a2 >= v6 )
  {
    return (unsigned int)-2147023483;
  }
  else
  {
    Ptr = (struct IAutoplayHandler *)DPA_GetPtr(v5, a2);
    *a3 = Ptr;
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  }
  return v3;
}
