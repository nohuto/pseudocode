/*
 * XREFs of ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HWNDFloat::Initialize(
        HWNDFloat *this,
        int a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v8; // edi

  v8 = DirectUI::Element::Initialize((__int64)this, 0LL, (__int64)a4, (__int64)a5);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetActive((__int64)this, a3);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_DWORD *)this + 75) = a2;
    *((_BYTE *)this + 200) = 1;
    SetRectEmpty((LPRECT)this + 15);
    *((_QWORD *)this + 34) = 0LL;
    *((_DWORD *)this + 70) = 0;
    *((_DWORD *)this + 74) = 0;
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
  }
  return (unsigned int)v8;
}
