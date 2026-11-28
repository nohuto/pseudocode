/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1800A5DF4
 * Callers:
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1800A4520 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x18016A050 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x18016A150 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 * Callees:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1800A5EEC (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800A6184 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        CAutoPlayHandlerChooser *a1,
        DirectUI::Element *a2,
        __int64 *a3,
        int a4)
{
  __int64 v4; // rax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  DirectUI::Element *v13; // rdi
  int v14; // edx
  struct DirectUI::Element *v16; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  v4 = *a3;
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v4 + 32))(a3, &pv);
  if ( v9 >= 0 && !(*(unsigned int (__fastcall **)(CAutoPlayHandlerChooser *, LPVOID))(*(_QWORD *)a1 + 128LL))(a1, pv) )
  {
    v11 = *((_QWORD *)a1 + 38);
    v16 = 0LL;
    v12 = AutoPlayTile::CreateAndInit(v10, a2, a3, v11, a4, &v16);
    v13 = v16;
    v9 = v12;
    if ( v12 < 0
      || (v9 = DirectUI::Element::Add(a2, v16), v9 < 0)
      || (v9 = CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(a1, v14), v9 < 0) )
    {
      if ( v13 )
        DirectUI::Element::Destroy(v13, 1);
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
