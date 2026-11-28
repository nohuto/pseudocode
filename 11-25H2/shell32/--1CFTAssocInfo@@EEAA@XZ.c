/*
 * XREFs of ??1CFTAssocInfo@@EEAA@XZ @ 0x1805DE2F0
 * Callers:
 *     ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1805DE320 (--_ECFTAssocInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFTAssocInfo::~CFTAssocInfo(CFTAssocInfo *this)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
}
