/*
 * XREFs of ??0CCompositionMagnifierBrush@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     memset_0
 */

CCompositionMagnifierBrush *__fastcall CCompositionMagnifierBrush::CCompositionMagnifierBrush(
        CCompositionMagnifierBrush *this,
        struct CComposition *a2)
{
  CCompositionMagnifierBrush *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = &CCompositionMagnifierBrush::`vftable'{for `CContent'};
  *((_QWORD *)this + 9) = &CCompositionMagnifierBrush::`vftable'{for `IBrushChangeNotification'};
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 26) = 1065353216;
  *((_WORD *)this + 54) = 0;
  memset_0((char *)this + 112, 0, 0x50uLL);
  *((_BYTE *)this + 200) = 0;
  result = this;
  *((_WORD *)this + 102) = 0;
  *((_BYTE *)this + 206) = 0;
  return result;
}
