/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 * Callees:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        __int64 a1,
        __int64 a2,
        struct IAutoplayHandler *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 *a6)
{
  __int64 *v6; // r14
  AutoPlayTile *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int Element; // edi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int v16; // eax
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = a1;
  v6 = a6;
  *a6 = 0LL;
  v10 = DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = (__int64)v10;
  if ( !v10 )
  {
    return (unsigned int)-2147024882;
  }
  if ( *((struct IAutoplayHandler **)v10 + 48) != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)a3 + 8LL))(a3);
    }
    v12 = *(_QWORD *)(v11 + 384);
    *(_QWORD *)(v11 + 384) = a3;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  Element = DirectUI::TouchButton::Initialize(v11, 11LL, a2, 0LL);
  if ( Element < 0 )
  {
    goto LABEL_14;
  }
  v18 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_AutoPlayDUILifetimeManager);
  if ( !ParserForThread )
  {
    Element = -2147467259;
LABEL_14:
    LOBYTE(v13) = 1;
    DirectUI::Element::Destroy(v11, v13);
    return (unsigned int)Element;
  }
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)ParserForThread,
              (__int64)L"AutoPlayTile",
              v11,
              a2,
              0LL,
              (__int64)&v18);
  if ( Element < 0 )
  {
    goto LABEL_14;
  }
  Element = AutoPlayTile::_Init((AutoPlayTile *)v11, a3, a4);
  if ( Element < 0 )
  {
    goto LABEL_14;
  }
  v16 = a5;
  *(_DWORD *)(v11 + 392) = 0;
  *(_DWORD *)(v11 + 436) = v16;
  *v6 = v11;
  return (unsigned int)Element;
}
