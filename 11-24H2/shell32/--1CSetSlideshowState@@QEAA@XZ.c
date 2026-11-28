/*
 * XREFs of ??1CSetSlideshowState@@QEAA@XZ @ 0x180587CD8
 * Callers:
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180587E10 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1801A2614 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 */

void __fastcall CSetSlideshowState::~CSetSlideshowState(CSetSlideshowState *this)
{
  SafeRelease<CFileSource>((CFileSource **)this);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
