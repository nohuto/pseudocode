/*
 * XREFs of ??0CAutoDestItemsList@@QEAA@XZ @ 0x18021EA20
 * Callers:
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x18018F100 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804DCB3C (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CAutoDestItemsList *__fastcall CAutoDestItemsList::CAutoDestItemsList(CAutoDestItemsList *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  *(_QWORD *)this = &CAutoDestItemsList::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v2 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 50;
  *((_BYTE *)this + 64) = 0;
  return this;
}
