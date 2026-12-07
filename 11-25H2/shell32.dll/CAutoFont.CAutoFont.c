/*
 * XREFs of ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z
 * Callers:
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CAutoFont *__fastcall CAutoFont::CAutoFont(CAutoFont *this, struct DirectUI::Element *a2, HDC a3)
{
  __int64 (__fastcall ***FontCache)(_QWORD, __int64, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  __int64 FontFace; // rax
  void *v14; // rax
  HDC v15; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  *((_QWORD *)this + 1) = FontCache;
  v7 = FontCache;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a3;
  if ( FontCache )
  {
    v17 = 0LL;
    v8 = **FontCache;
    FontQuality = DirectUI::Element::GetFontQuality((__int64)a2);
    FontStyle = DirectUI::Element::GetFontStyle((__int64)a2);
    FontWeight = DirectUI::Element::GetFontWeight((__int64)a2);
    FontSize = DirectUI::Element::GetFontSize((__int64)a2);
    FontFace = DirectUI::Element::GetFontFace((__int64)a2, (__int64)&v17);
    v14 = (void *)v8(v7, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *(_QWORD *)this = v14;
    if ( v14 )
    {
      v15 = (HDC)*((_QWORD *)this + 3);
      if ( v15 )
      {
        *((_QWORD *)this + 2) = SelectObject(v15, v14);
      }
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v17);
  }
  return this;
}
