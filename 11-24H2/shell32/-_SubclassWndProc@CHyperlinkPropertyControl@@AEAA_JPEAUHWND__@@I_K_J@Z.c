/*
 * XREFs of ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040EA40
 * Callers:
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EF90 (-s_subclassProc@CHyperlinkPropertyControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x1804B1BF0 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

LRESULT __fastcall CHyperlinkPropertyControl::_SubclassWndProc(
        CHyperlinkPropertyControl *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rdi
  BOOL v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v14; // [rsp+20h] [rbp-28h]

  v5 = 0LL;
  v10 = 0;
  switch ( a3 )
  {
    case 2u:
      RemoveWindowSubclass(a2, CHyperlinkPropertyControl::s_subclassProc, 0x100uLL);
      *((_QWORD *)this + 42) = 0LL;
      return DefSubclassProc(a2, a3, a4, lParam);
    case 7u:
      if ( *((_DWORD *)this + 88) )
        return DefSubclassProc(a2, a3, a4, lParam);
      v12 = 1LL;
      v11 = ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
LABEL_14:
      IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v11, v12);
      return DefSubclassProc(a2, a3, a4, lParam);
    case 8u:
      if ( *((_DWORD *)this + 88) || a4 == *((_QWORD *)this + 14) )
        return DefSubclassProc(a2, a3, a4, lParam);
      v11 = ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
      v12 = 0LL;
      goto LABEL_14;
    case 0x87u:
      return 4LL;
  }
  if ( a3 != 256 )
    return DefSubclassProc(a2, a3, a4, lParam);
  if ( (_DWORD)a4 != 13 )
    v10 = CPropertyControlBase::OnActiveKeyDown(this, a2, a4, a4, v14) != 0;
  if ( !v10 )
    return DefSubclassProc(a2, a3, a4, lParam);
  return v5;
}
