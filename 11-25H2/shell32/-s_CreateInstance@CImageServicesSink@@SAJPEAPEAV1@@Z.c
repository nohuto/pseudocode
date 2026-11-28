/*
 * XREFs of ?s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z @ 0x180224DCC
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180166F40 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageServicesSink::s_CreateInstance(struct CImageServicesSink **a1)
{
  struct CImageServicesSink *v2; // rbx

  v2 = (struct CImageServicesSink *)operator new(0x28uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *(_QWORD *)v2 = &CImageServicesSink::`vftable';
    *((_DWORD *)v2 + 6) = GetCurrentThreadId();
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
