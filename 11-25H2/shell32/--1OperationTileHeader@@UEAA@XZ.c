/*
 * XREFs of ??1OperationTileHeader@@UEAA@XZ @ 0x1803BB71C
 * Callers:
 *     ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x1803BBC40 (--_GOperationTileHeader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall OperationTileHeader::~OperationTileHeader(OperationTileHeader *this)
{
  `eh vector destructor iterator'(
    (char *)this + 248,
    16LL,
    5LL,
    (void (__fastcall *)(char *))OperationTileHeaderPart::~OperationTileHeaderPart);
  DirectUI::Element::~Element(this);
}
