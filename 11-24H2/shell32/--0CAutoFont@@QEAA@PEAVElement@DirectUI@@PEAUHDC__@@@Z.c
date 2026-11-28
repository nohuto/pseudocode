/*
 * XREFs of ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x1800EC3A0
 * Callers:
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1800EC2D0 (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180580FEC (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800ED8C4 (--1CValuePtr@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CAutoFont *__fastcall CAutoFont::CAutoFont(CAutoFont *this, struct DirectUI::Element *a2, HDC a3)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v8)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v14; // rax
  HDC v15; // rcx
  struct DirectUI::Value *v17; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  *((_QWORD *)this + 1) = FontCache;
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a3;
  if ( FontCache )
  {
    v17 = 0LL;
    v8 = **FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a2);
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    FontWeight = DirectUI::Element::GetFontWeight(a2);
    FontSize = DirectUI::Element::GetFontSize(a2);
    FontFace = DirectUI::Element::GetFontFace(a2, &v17);
    v14 = (void *)v8(v7, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *(_QWORD *)this = v14;
    if ( v14 )
    {
      v15 = (HDC)*((_QWORD *)this + 3);
      if ( v15 )
        *((_QWORD *)this + 2) = SelectObject(v15, v14);
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v17);
  }
  return this;
}
