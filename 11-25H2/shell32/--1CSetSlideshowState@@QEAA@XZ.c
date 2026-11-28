/*
 * XREFs of ??1CSetSlideshowState@@QEAA@XZ @ 0x180598288
 * Callers:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805983C0 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801B72B0 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

void __fastcall CSetSlideshowState::~CSetSlideshowState(CSetSlideshowState *this)
{
  SafeRelease<CFileSource>((CFileSource **)this);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
