/*
 * XREFs of ??1CTryHarderFactory@@AEAA@XZ @ 0x1802800C0
 * Callers:
 *     ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1802881E0 (-Release@CTryHarderFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CTryHarderFactory::~CTryHarderFactory(CTryHarderFactory *this)
{
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
