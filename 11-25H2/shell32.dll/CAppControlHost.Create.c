/*
 * XREFs of ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?CreateInstance@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
 */

__int64 __fastcall CAppControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  HWNDFloat *v7; // rax
  HWNDFloat *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (HWNDFloat *)wil::details::heap_allocator::allocate(0x170uLL);
  v8 = v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    *(_QWORD *)v8 = &CAppControlHost::`vftable'{for `HWNDFloat'};
    *((_QWORD *)v8 + 40) = &CAppControlHost::`vftable'{for `IAppControlCallback'};
    *((_QWORD *)v8 + 41) = &CAppControlHost::`vftable'{for `DirectUI::IElementListener'};
    v6 = HWNDFloat::Initialize(v8, 0, 3u, a1, a2);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      v9 = DirectUI::Element::SetActive((__int64)v8, 3LL);
      LOBYTE(v10) = 1;
      v6 = v9;
      DirectUI::Element::SetAccessible((__int64)v8, v10);
      if ( v6 >= 0 )
      {
        *a3 = v8;
      }
    }
  }
  return (unsigned int)v6;
}
