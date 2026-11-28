/*
 * XREFs of ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x1803BDE6C
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B7250 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803BE4AC (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803B5BE4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall OperationTileArea::_NavigateToTile(
        OperationTileArea *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *VisibleDescendent; // rbx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  __int128 v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  _BYTE v15[8]; // [rsp+48h] [rbp-50h] BYREF
  void *v16; // [rsp+50h] [rbp-48h]
  char v17; // [rsp+68h] [rbp-30h]

  v7 = StrToID(L"animationTileContentsSrc");
  VisibleDescendent = GetVisibleDescendent(a2, v7);
  if ( !VisibleDescendent )
  {
    v9 = StrToID(L"animationTileContentsDst");
    VisibleDescendent = GetVisibleDescendent(a2, v9);
  }
  if ( !VisibleDescendent )
  {
    v14 = 0LL;
    v13 = 0LL;
    DirectUI::NavReference::Init((DirectUI::NavReference *)&v13, a4, 0LL);
    VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)a2 + 152LL))(
                                                      a2,
                                                      0LL,
                                                      a3,
                                                      &v13,
                                                      1);
    v10 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(a2, v10);
    if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 && !VisibleDescendent )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v13, a2, 0LL);
      VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, __int128 *, int))(*(_QWORD *)a2 + 152LL))(
                                                        a2,
                                                        0LL,
                                                        11LL,
                                                        &v13,
                                                        1);
    }
  }
  if ( !DirectUI::Element::IsDescendent(a2, VisibleDescendent) )
  {
    v16 = OperationTileElement::SetDefaultFocus;
    v17 = 0;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v15, 1, 0);
    return 0LL;
  }
  return VisibleDescendent;
}
