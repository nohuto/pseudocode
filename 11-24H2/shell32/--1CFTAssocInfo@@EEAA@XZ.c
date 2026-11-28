/*
 * XREFs of ??1CFTAssocInfo@@EEAA@XZ @ 0x1805C78B0
 * Callers:
 *     ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1805C78E0 (--_ECFTAssocInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFTAssocInfo::~CFTAssocInfo(CFTAssocInfo *this)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
}
