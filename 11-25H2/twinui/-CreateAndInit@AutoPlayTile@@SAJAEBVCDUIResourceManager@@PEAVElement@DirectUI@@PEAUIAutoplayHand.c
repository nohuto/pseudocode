/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1800A5EEC
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1800A5DF4 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 * Callees:
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1800A603C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x180109520 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010EEB0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 *a6)
{
  __int64 *v6; // r14
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v15; // eax
  struct DirectUI::Element *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = v10;
  if ( !v10 )
    return (unsigned int)-2147024882;
  if ( *(struct IAutoplayHandler **)(v10 + 384) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)a3 + 8LL))(a3);
    v12 = *(_QWORD *)(v11 + 384);
    *(_QWORD *)(v11 + 384) = a3;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = DirectUI::TouchButton::Initialize((DirectUI::TouchButton *)v11, 0xBu, a2, 0LL);
  if ( v13 < 0 )
    goto LABEL_14;
  v17 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_AutoPlayDUILifetimeManager);
  if ( !ParserForThread )
  {
    v13 = -2147467259;
LABEL_14:
    DirectUI::Element::Destroy((DirectUI::Element *)v11, 1);
    return (unsigned int)v13;
  }
  v13 = DirectUI::DUIXmlParser::CreateElement(
          ParserForThread,
          L"AutoPlayTile",
          (struct DirectUI::Element *)v11,
          a2,
          0LL,
          &v17);
  if ( v13 < 0 )
    goto LABEL_14;
  v13 = AutoPlayTile::_Init((AutoPlayTile *)v11, a3, a4);
  if ( v13 < 0 )
    goto LABEL_14;
  v15 = a5;
  *(_DWORD *)(v11 + 392) = 0;
  *(_DWORD *)(v11 + 436) = v15;
  *v6 = v11;
  return (unsigned int)v13;
}
