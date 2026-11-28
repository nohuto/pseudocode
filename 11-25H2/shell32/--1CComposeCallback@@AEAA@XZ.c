/*
 * XREFs of ??1CComposeCallback@@AEAA@XZ @ 0x1805DAAC8
 * Callers:
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x1805DB700 (-Release@CComposeCallback@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x18022F8EC (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
