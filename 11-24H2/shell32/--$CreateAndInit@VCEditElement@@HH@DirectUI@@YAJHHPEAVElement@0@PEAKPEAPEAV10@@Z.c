/*
 * XREFs of ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180365E04
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18034F4AC (-_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180366360 (-CreateInstance@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@Direct.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x18019329C (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x18019336C (--0HWNDFloat@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CEditElement,int,int>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        HWNDFloat **a5)
{
  HWNDFloat *v7; // rax
  HWNDFloat *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (HWNDFloat *)wil::details::heap_allocator::allocate(0x1D0uLL);
  v8 = v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    *(_QWORD *)v8 = &CEditElement::`vftable'{for `HWNDFloat'};
    *((_DWORD *)v8 + 84) = 1;
    *((_QWORD *)v8 + 40) = &CEditElement::`vftable'{for `IPropertyControlSite'};
    *((_QWORD *)v8 + 41) = &CEditElement::`vftable'{for `IInputObjectSite'};
    *((_QWORD *)v8 + 54) = 0LL;
    *((_QWORD *)v8 + 55) = 0LL;
    *((_QWORD *)v8 + 56) = 0LL;
    *((_QWORD *)v8 + 57) = 0LL;
    v9 = HWNDFloat::Initialize((tagRECT *)v8, 0, 1, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
