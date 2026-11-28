/*
 * XREFs of ??1ByteMapBuilder@re2@@QEAA@XZ @ 0x180207F10
 * Callers:
 *     _re2::Prog::ComputeByteMap_::_1_::dtor$0 @ 0x18037B740 (_re2--Prog--ComputeByteMap_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0 (--1-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA@XZ.c)
 */

void __fastcall re2::ByteMapBuilder::~ByteMapBuilder(re2::ByteMapBuilder *this)
{
  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>((__int64)this + 1088);
  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>((__int64)this + 1064);
}
