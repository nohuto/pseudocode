/*
 * XREFs of ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18037331C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180374000 (-CreateInstance@-$ClassInfo@VCPropertyButton@@VButton3d@@V-$StandardCreator@VCPropertyButton@@@D.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0Button3d@@QEAA@XZ @ 0x1801AA1D0 (--0Button3d@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CPropertyButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        Button3d **a4)
{
  Button3d *v7; // rax
  Button3d *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (Button3d *)wil::details::heap_allocator::allocate(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    Button3d::Button3d(v7);
    *(_QWORD *)v8 = &CPropertyButton::`vftable';
    *((_QWORD *)v8 + 26) = 0LL;
    v9 = DirectUI::Button::Initialize(v8, 3u, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
