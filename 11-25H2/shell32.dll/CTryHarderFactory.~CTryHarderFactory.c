/*
 * XREFs of ??1CTryHarderFactory@@AEAA@XZ
 * Callers:
 *     ?Release@CTryHarderFactory@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CTryHarderFactory::~CTryHarderFactory(CTryHarderFactory *this)
{
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
