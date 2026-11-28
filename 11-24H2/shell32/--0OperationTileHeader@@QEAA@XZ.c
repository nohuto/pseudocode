/*
 * XREFs of ??0OperationTileHeader@@QEAA@XZ @ 0x1803B33B8
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801C7374 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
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
