/*
 * XREFs of ?ShowDW@CISFBand@@UEAAJH@Z @ 0x18056ABF0
 * Callers:
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x18056D060 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180585CAC (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  int v2; // eax
  int v4; // eax
  CSFToolbar *v5; // rdi

  v2 = *((_DWORD *)this + 114);
  if ( a2 )
  {
    v4 = v2 | 2;
    v5 = (CISFBand *)((char *)this + 88);
    *((_DWORD *)this + 114) = v4;
    if ( (v4 & 4) != 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 72LL))((char *)this + 88);
    if ( (*((_DWORD *)this + 124) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar(v5);
  }
  else
  {
    *((_DWORD *)this + 114) = v2 & 0xFFFFFFFD;
  }
  return 0LL;
}
