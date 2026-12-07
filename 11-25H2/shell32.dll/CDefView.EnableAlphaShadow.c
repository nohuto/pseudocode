/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this)
{
  CListViewHost *v1; // rcx
  unsigned int v2; // ebx
  void (*v3)(void); // rax

  v1 = (CListViewHost *)*((_QWORD *)this + 114);
  v2 = 0;
  if ( v1 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v1 + 56LL);
    if ( (char *)v3 == (char *)CListViewHost::EnableAlphaShadow )
    {
      CListViewHost::EnableAlphaShadow(v1);
    }
    else
    {
      v3();
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
