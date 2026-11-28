/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180179040
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A97B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18017908C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall CListViewHost::OnImageListChanged(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 900) )
    return 0LL;
  v1 = CListViewHost::ResizeImageListsPerWorkArea((CListViewHost *)((char *)this - 128));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1152,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
