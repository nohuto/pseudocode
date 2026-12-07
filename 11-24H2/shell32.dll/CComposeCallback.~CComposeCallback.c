/*
 * XREFs of ??1CComposeCallback@@AEAA@XZ
 * Callers:
 *     ?Release@CComposeCallback@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposeCallback::~CComposeCallback(CTLTStore **this)
{
  CTLTStore *v2; // rcx

  *this = (CTLTStore *)&CComposeCallback::`vftable';
  SafeRelease<CTLTStore>(this + 2);
  v2 = this[3];
  this[3] = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(CTLTStore *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
