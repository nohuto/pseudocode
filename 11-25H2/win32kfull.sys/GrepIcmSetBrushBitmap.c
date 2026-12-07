/*
 * XREFs of ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 * Callers:
 *     NtGdiIcmBrushInfo
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?GrepCreateDIBitmapReal@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 */

__int64 __fastcall GrepIcmSetBrushBitmap(
        struct Gre::Base::SESSION_GLOBALS **a1,
        __int64 a2,
        struct tagBITMAPINFO *a3,
        void *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rdi
  __int64 DIBitmapReal; // r8
  _QWORD v11[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v12; // [rsp+80h] [rbp-88h]
  _QWORD v13[6]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v14[128]; // [rsp+B8h] [rbp-50h] BYREF

  v4 = 0;
  if ( (*((_DWORD *)*a1 + 30) & 1) != 0 )
  {
    BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v13, a2);
    v8 = v13[0];
    if ( v13[0] && (*(_DWORD *)(v13[0] + 40LL) & 0x80u) != 0 )
    {
      v11[0] = a4;
      v12 = 0;
      v11[1] = 0x7FFFFFLL;
      v11[2] = 0LL;
      OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v14, a1);
      DIBitmapReal = GrepCreateDIBitmapReal(
                       (OPTAPIDCOBJ *)v14,
                       6,
                       v11,
                       &a3->bmiHeader.biSize,
                       0,
                       0x428u,
                       0LL,
                       0,
                       0LL,
                       1,
                       0LL,
                       0LL);
      if ( DIBitmapReal )
      {
        v4 = BRUSH::bAddIcmDIB(v8, *(_QWORD *)(*((_QWORD *)*a1 + 122) + 248LL), DIBitmapReal);
      }
      OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v14);
    }
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v13);
  }
  return v4;
}
