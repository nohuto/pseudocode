/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callees:
 *     ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UpdatePropertyPosFlagsFromElement(struct IPropertyControlBase *this, struct DirectUI::Element *a2)
{
  unsigned int PosFlagsFromElement; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(CPropertyControlBase *, int *); // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this && a2 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a2);
    v4 = *(_QWORD *)this;
    v7 = 0;
    v5 = PosFlagsFromElement;
    v6 = *(__int64 (__fastcall **)(CPropertyControlBase *, int *))(v4 + 64);
    if ( v6 == CPropertyControlBase::GetFlags )
    {
      CPropertyControlBase::GetFlags(this, &v7);
    }
    else
    {
      v6(this, &v7);
    }
    if ( ((v5 ^ v7) & 0x6F0) != 0 )
    {
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)this + 72LL))(this, v5);
    }
  }
}
