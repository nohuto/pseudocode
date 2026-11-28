/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x1801AF210
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x1801AF260 (-EnableAlphaShadow@CListViewHost@@UEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this, int a2)
{
  CListViewHost *v2; // rcx
  unsigned int v3; // ebx
  void (*v4)(void); // rax

  v2 = (CListViewHost *)*((_QWORD *)this + 114);
  v3 = 0;
  if ( v2 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
    if ( (char *)v4 == (char *)CListViewHost::EnableAlphaShadow )
      CListViewHost::EnableAlphaShadow(v2, a2);
    else
      v4();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
