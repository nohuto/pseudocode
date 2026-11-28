/*
 * XREFs of ??0OperationTileHeader@@QEAA@XZ @ 0x1803BB258
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801C1284 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
OperationTileHeader *__fastcall OperationTileHeader::OperationTileHeader(OperationTileHeader *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &OperationTileHeader::`vftable';
  `eh vector constructor iterator'(
    (char *)this + 248,
    16LL,
    5LL,
    (void (__fastcall *)(char *))OperationTileHeaderPart::OperationTileHeaderPart);
  return this;
}
