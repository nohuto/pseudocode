/*
 * XREFs of ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037C134
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037BA30 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z @ 0x180378494 (-Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConfl.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x18037BEFC (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x18037C3C0 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x18037C440 (-_SetWindowCaption@@YAJPEAUHWND__@@I@Z.c)
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z @ 0x18037C4C0 (-_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitSyncConflictUI(CConflictResolutionDlg *this, unsigned int a2)
{
  __int64 v2; // r8
  int v3; // edi
  HWND v5; // rcx
  unsigned int v6; // r9d
  struct DirectUI::Element *v7; // rcx
  int v8; // edx
  __int64 v10; // [rsp+30h] [rbp-18h]
  struct DirectUI::Element *v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 49);
  v3 = 0;
  v5 = (HWND)*((_QWORD *)this + 33);
  v6 = *(_DWORD *)(v2 + 20);
  if ( v6 <= 1 )
    _SetWindowCaption(v5, 0x4286u);
  else
    _SetWindowCaptionWithProgress(v5, a2, *(_DWORD *)(v2 + 16), v6);
  v11 = 0LL;
  v7 = (struct DirectUI::Element *)*((_QWORD *)this + 35);
  if ( *((_DWORD *)this + 88) != 2 )
  {
    _SetElement(v7, L"txtInstruction", 0x428Bu);
    _SetElement(*((struct DirectUI::Element **)this + 35), L"txtDescription", 0x428Cu);
    if ( !*((_BYTE *)this + 357) )
      goto LABEL_13;
    v8 = 9;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 356) )
  {
    _SetElement(v7, L"txtInstruction", 0x4289u);
    _SetElement(*((struct DirectUI::Element **)this + 35), L"txtDescription", 0x428Au);
    goto LABEL_13;
  }
  _SetElement(v7, L"txtInstruction", 0x4287u);
  _SetElement(*((struct DirectUI::Element **)this + 35), L"txtDescription", 0x4288u);
  if ( *((_BYTE *)this + 357) )
  {
    v8 = 8;
LABEL_11:
    v3 = CItemTile::Create(
           *((_QWORD *)this + 34),
           v8,
           -1,
           *((_QWORD *)this + 50),
           0LL,
           *((_QWORD *)this + 37),
           v10,
           &v11);
    if ( v3 >= 0 )
      v3 = DirectUI::Element::Add(*((DirectUI::Element **)this + 37), v11);
  }
LABEL_13:
  if ( *((_BYTE *)this + 358) )
  {
    v3 = CItemTile::Create(
           *((_QWORD *)this + 34),
           10,
           -1,
           *((_QWORD *)this + 50),
           0LL,
           *((_QWORD *)this + 37),
           v10,
           &v11);
    if ( v3 >= 0 )
      v3 = DirectUI::Element::Add(*((DirectUI::Element **)this + 37), v11);
  }
  if ( (unsigned int)CConflictResolutionDlg::_InitResolveWith((HDPA *)this) )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 41), &pszStart);
  return (unsigned int)v3;
}
