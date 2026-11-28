/*
 * XREFs of ?Next@CEnumOleUndoUnit@@UEAAJKPEAPEAUIOleUndoUnit@@PEAK@Z @ 0x180145230
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Next(
        CEnumOleUndoUnit *this,
        unsigned int a2,
        struct IOleUndoUnit **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int *v9; // rcx
  int v10; // eax
  INT_PTR v11; // rdx
  unsigned int i; // ebp
  int v14; // edx

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 && (a2 <= 1 || a4) )
  {
    v9 = (int *)**((_QWORD **)this + 4);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *((unsigned int *)this + 4);
    if ( (int)v11 > v10 - 1 )
    {
      if ( v9 )
        v14 = *v9;
      else
        v14 = 0;
      v11 = (unsigned int)(v14 - 1);
      *((_DWORD *)this + 4) = v11;
    }
    for ( i = 0; (int)v11 >= 0 && i < a2; ++i )
    {
      a3[i] = (struct IOleUndoUnit *)DPA_GetPtr(**((HDPA **)this + 4), v11);
      --*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct IOleUndoUnit *))a3[i]->lpVtbl->AddRef)(a3[i]);
      v11 = *((unsigned int *)this + 4);
    }
    if ( a4 )
      *a4 = i;
    LOBYTE(v4) = i != a2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
