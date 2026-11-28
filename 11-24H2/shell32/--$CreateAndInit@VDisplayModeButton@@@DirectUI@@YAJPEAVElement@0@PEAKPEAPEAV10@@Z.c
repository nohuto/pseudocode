/*
 * XREFs of ??$CreateAndInit@VDisplayModeButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B2198
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VDisplayModeButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803B49C0 (-CreateInstance@-$ClassInfo@VDisplayModeButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x180191C6C (-Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0CheckButton@@QEAA@XZ @ 0x180191CC0 (--0CheckButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DisplayModeButton>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckButton **a3)
{
  CheckButton *v6; // rax
  CheckButton *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CheckButton *)wil::details::heap_allocator::allocate(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    CheckButton::CheckButton(v6);
    *(_QWORD *)v7 = &DisplayModeButton::`vftable';
    v8 = CheckButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
