/*
 * XREFs of ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x1803C9AD8
 * Callers:
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1803C2980 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18014AC34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18022C168 (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B9E1C (--$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x1803C4D94 (-_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATIO.c)
 */

__int64 __fastcall ConflictItemTile::s_CreateInstance(
        __int64 a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        DirectUI::Element **a9)
{
  int v12; // edi
  struct DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbx
  CDUIResourceManager *v15; // rcx
  struct DirectUI::Element *v16; // r9
  struct DirectUI::Element *v18; // [rsp+30h] [rbp-38h] BYREF

  v18 = 0LL;
  *a9 = 0LL;
  v12 = DirectUI::CreateAndInit<ConflictItemTile>(a1, (__int64)a2, &v18);
  if ( v12 >= 0 )
  {
    v13 = (struct DirectUI::Element *)element_cast<ConflictItemTile>((__int64)v18);
    v18 = 0LL;
    v14 = v13;
    v12 = CDUIResourceManager::CreateElement(v15, L"idItemTile", v13, v16, 0LL, &v18);
    if ( v12 < 0 || (v12 = ConflictItemTile::_Initialize((__int64)v14, a2, a3, a4, a5, a6), v12 < 0) )
    {
      if ( v14 )
        DirectUI::Element::Destroy(v14, 0);
    }
    else
    {
      *a9 = v14;
    }
  }
  return (unsigned int)v12;
}
