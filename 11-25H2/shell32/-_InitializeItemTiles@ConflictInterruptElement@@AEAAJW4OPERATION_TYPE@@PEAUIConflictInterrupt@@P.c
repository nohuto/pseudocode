/*
 * XREFs of ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x1803C5330
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803C4AAC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1803C2980 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 */

int __fastcall ConflictInterruptElement::_InitializeItemTiles(
        DirectUI::Element *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int result; // eax
  int i; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v12; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  result = 0;
  for ( i = 1; i <= 3; ++i )
  {
    if ( result < 0 )
      break;
    v13 = 0LL;
    LODWORD(v12) = i;
    result = ConflictInterruptElement::_CreateItemTile((__int64)a1, a3, a4, a2, v12, &v13);
    if ( result >= 0 )
    {
      v10 = StrToID(L"eltItemTileContainer");
      Descendent = DirectUI::Element::FindDescendent(a1, v10);
      result = DirectUI::Element::Add(Descendent, v13);
    }
  }
  return result;
}
