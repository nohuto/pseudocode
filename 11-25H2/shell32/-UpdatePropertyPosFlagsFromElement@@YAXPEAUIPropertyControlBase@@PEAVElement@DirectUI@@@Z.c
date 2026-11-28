/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800541B4
 * Callers:
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x180053DF0 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180054040 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801BE180 (-OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18036D630 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036DCF0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x180054238 (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x1800542E0 (-GetFlags@CPropertyControlBase@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall UpdatePropertyPosFlagsFromElement(struct IPropertyControlBase *this, struct DirectUI::Element *a2)
{
  unsigned int PosFlagsFromElement; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(CPropertyControlBase *__hidden, int *); // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this && a2 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a2);
    v4 = *(_QWORD *)this;
    v7 = 0;
    v5 = PosFlagsFromElement;
    v6 = *(__int64 (__fastcall **)(CPropertyControlBase *__hidden, int *))(v4 + 64);
    if ( v6 == CPropertyControlBase::GetFlags )
      CPropertyControlBase::GetFlags(this, &v7);
    else
      v6(this, &v7);
    if ( ((v5 ^ v7) & 0x6F0) != 0 )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)this + 72LL))(this, v5);
  }
}
