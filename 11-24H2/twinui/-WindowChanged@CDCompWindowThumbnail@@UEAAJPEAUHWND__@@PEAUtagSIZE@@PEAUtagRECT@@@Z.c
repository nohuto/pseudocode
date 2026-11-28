/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801C8B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180045028 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7D4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D15C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1800BBD68 (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  CDCompWindowThumbnail *v8; // rdi
  int Size; // ebx
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF
  struct tagSIZE v12; // [rsp+60h] [rbp+8h] BYREF

  v8 = (CDCompWindowThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v11,
    (CDCompWindowThumbnail *)((char *)this - 24));
  Size = 0;
  if ( a2 != *((HWND *)this + 72) )
  {
    *((_QWORD *)this + 72) = a2;
    v12 = 0LL;
    Size = CDCompWindowThumbnail::_GetSize(v8, a3, a4, &v12);
    if ( Size >= 0 )
      Size = CDCompWindowThumbnail::_CreateChildVisual(v8, &v12, a4);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v11);
  return (unsigned int)Size;
}
