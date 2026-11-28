/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x180109810
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1800A5EDC (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016A2D0 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AutoPlayTile@@QEAA@XZ @ 0x180169DFC (--0AutoPlayTile@@QEAA@XZ.c)
 */

AutoPlayTile *__fastcall DirectUI::HNewAndZero<AutoPlayTile>(__int64 a1, unsigned __int64 a2)
{
  AutoPlayTile *v2; // rax
  AutoPlayTile *v3; // rbx

  v2 = (AutoPlayTile *)DirectUI::HAllocAndZero((DirectUI *)0x1B8, a2);
  v3 = v2;
  if ( v2 )
    AutoPlayTile::AutoPlayTile(v2);
  return v3;
}
