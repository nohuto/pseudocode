/*
 * XREFs of ??1CSetSlideshowState@@QEAA@XZ
 * Callers:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 */

void __fastcall CSetSlideshowState::~CSetSlideshowState(CSetSlideshowState *this)
{
  SafeRelease<CFileSource>((CFileSource **)this);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
