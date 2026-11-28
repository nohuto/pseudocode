/*
 * XREFs of ??1CTryHarderFactory@@AEAA@XZ @ 0x180283F20
 * Callers:
 *     ?Release@CTryHarderFactory@@UEAAKXZ @ 0x18028C040 (-Release@CTryHarderFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CTryHarderFactory::~CTryHarderFactory(CTryHarderFactory *this)
{
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
