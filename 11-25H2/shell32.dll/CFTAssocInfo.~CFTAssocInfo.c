/*
 * XREFs of ??1CFTAssocInfo@@EEAA@XZ
 * Callers:
 *     ??_ECFTAssocInfo@@EEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CFTAssocInfo::~CFTAssocInfo(CFTAssocInfo *this)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
}
