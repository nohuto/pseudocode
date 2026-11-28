/*
 * XREFs of ??1CComposeCallback@@AEAA@XZ @ 0x1805C4248
 * Callers:
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x1805C4D20 (-Release@CComposeCallback@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180232D4C (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CComposeCallback::~CComposeCallback(CTLTStore **this)
{
  CTLTStore *v2; // rcx

  *this = (CTLTStore *)&CComposeCallback::`vftable';
  SafeRelease<CTLTStore>(this + 2);
  v2 = this[3];
  this[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(CTLTStore *))(*(_QWORD *)v2 + 16LL))(v2);
}
