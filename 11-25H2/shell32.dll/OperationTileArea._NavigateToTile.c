/*
 * XREFs of ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z
 * Callers:
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 Descendent; // rax
  __int64 v12; // r8
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+40h] [rbp-58h]
  _BYTE v16[8]; // [rsp+48h] [rbp-50h] BYREF
  void *v17; // [rsp+50h] [rbp-48h]
  char v18; // [rsp+68h] [rbp-30h]

  v7 = StrToID((__int64)L"animationTileContentsSrc");
  VisibleDescendent = GetVisibleDescendent(a2, v7);
  if ( !VisibleDescendent )
  {
    v9 = StrToID((__int64)L"animationTileContentsDst");
    VisibleDescendent = GetVisibleDescendent(a2, v9);
  }
  if ( !VisibleDescendent )
  {
    v15 = 0LL;
    v14 = 0LL;
    DirectUI::NavReference::Init((__int64)&v14, (__int64)a4, 0LL);
    VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)a2 + 152LL))(
                                                      a2,
                                                      0LL,
                                                      a3,
                                                      &v14,
                                                      1);
    v10 = StrToID((__int64)L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent((__int64)a2, v10);
    if ( (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) == -3 && !VisibleDescendent )
    {
      DirectUI::NavReference::Init((__int64)&v14, (__int64)a2, 0LL);
      VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, __int128 *, int))(*(_QWORD *)a2 + 152LL))(
                                                        a2,
                                                        0LL,
                                                        11LL,
                                                        &v14,
                                                        1);
    }
  }
  if ( !(unsigned __int8)DirectUI::Element::IsDescendent((__int64)a2, (__int64)VisibleDescendent) )
  {
    v17 = OperationTileElement::SetDefaultFocus;
    LOBYTE(v12) = 1;
    v18 = 0;
    DirectUI::Element::FireEvent((__int64)a2, (__int64)v16, v12, 0LL);
    return 0LL;
  }
  return VisibleDescendent;
}
