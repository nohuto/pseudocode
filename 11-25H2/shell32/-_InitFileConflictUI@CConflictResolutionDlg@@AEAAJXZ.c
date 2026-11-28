/*
 * XREFs of ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180382928
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803830E0 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x18037FB54 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x180383A70 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x180383AF0 (-_SetWindowCaption@@YAJPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitFileConflictUI(CConflictResolutionDlg *this)
{
  int v2; // edi
  int v3; // esi
  int v4; // ecx
  unsigned int v5; // edx
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v9; // [rsp+30h] [rbp-18h]
  struct DirectUI::Element *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(*((_QWORD *)this + 49) + 12LL) - 1;
  if ( !v4 )
  {
    v3 = 6;
    v5 = 17027;
    goto LABEL_5;
  }
  if ( v4 == 1 )
  {
    v3 = 3;
    v5 = 17024;
LABEL_5:
    _SetWindowCaption(*((HWND *)this + 33), v5);
    _SetElement(*((struct DirectUI::Element **)this + 35), L"txtInstruction", 0x4281u);
    _SetElement(*((struct DirectUI::Element **)this + 35), L"txtDescription", 0x4282u);
  }
  if ( *((_BYTE *)this + 357) )
  {
    v6 = *((_QWORD *)this + 37);
    v7 = *((_QWORD *)this + 50);
    v10 = 0LL;
    v2 = CItemTile::Create(*((_QWORD *)this + 34), v3, -1, v7, 0LL, v6, v9, &v10);
    if ( v2 >= 0 )
      v2 = DirectUI::Element::Add(*((DirectUI::Element **)this + 37), v10);
  }
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 41), &pszStart);
  DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 42), &pszStart);
  return (unsigned int)v2;
}
