/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x1800AFCF4
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x18016A050 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1800AFDC8 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        DirectUI::Element **this,
        struct IAutoplayHandler *a2,
        struct AutoPlayTile **a3)
{
  __int64 v3; // rax
  int v6; // ebx
  int *v7; // rax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  *a3 = 0LL;
  pv = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(v3 + 32))(a2, &pv);
  if ( v6 >= 0 )
  {
    v7 = (int *)CAutoPlayHandlerChooser::_TileFromID((CAutoPlayHandlerChooser *)this, (const unsigned __int16 *)pv);
    *a3 = (struct AutoPlayTile *)v7;
    if ( v7
      && (v8 = this[29],
          v9 = StrToID(off_1803D0128[v7[109]]),
          (Descendent = DirectUI::Element::FindDescendent(v8, v9)) != 0LL) )
    {
      v6 = 0;
      DirectUI::Element::Remove(Descendent, *a3);
    }
    else
    {
      v6 = -2147418113;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
