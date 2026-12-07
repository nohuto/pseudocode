/*
 * XREFs of ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     ?CreateInstance@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CEditElement,int,int>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        __int64 *a5)
{
  HWNDFloat *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (HWNDFloat *)wil::details::heap_allocator::allocate(0x1D0uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    *(_QWORD *)v8 = &CEditElement::`vftable'{for `HWNDFloat'};
    *(_DWORD *)(v8 + 336) = 1;
    *(_QWORD *)(v8 + 320) = &CEditElement::`vftable'{for `IPropertyControlSite'};
    *(_QWORD *)(v8 + 328) = &CEditElement::`vftable'{for `IInputObjectSite'};
    *(_QWORD *)(v8 + 432) = 0LL;
    *(_QWORD *)(v8 + 440) = 0LL;
    *(_QWORD *)(v8 + 448) = 0LL;
    *(_QWORD *)(v8 + 456) = 0LL;
    v9 = HWNDFloat::Initialize((HWNDFloat *)v8, 0, 1u, a3, a4);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a5 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
