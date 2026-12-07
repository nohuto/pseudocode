/*
 * XREFs of ?HrMilPfToPixelFormatInfo@@YAJW4Enum@MilPixelFormat@@PEAUPixelFormatInfo@@@Z
 * Callers:
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ?GetPixelFormatColorSpace@@YAJW4Enum@MilPixelFormat@@PEAW4ColorSpace@@@Z
 *     ?HasAlphaChannel@@YAHW4Enum@MilPixelFormat@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelFormatToDXGIFormat@@YA?AW4DXGI_FORMAT@@W4Enum@MilPixelFormat@@PEA_N@Z
 */

__int64 __fastcall HrMilPfToPixelFormatInfo(unsigned int a1, __int64 a2)
{
  int v2; // eax
  int v3; // r8d
  void *v4; // r9
  _DWORD *v5; // rdx
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  signed __int32 PixelFormatColorSpace; // eax
  void *v11; // r9
  __int64 v12; // r10
  int v13; // r11d
  unsigned int v14; // ebx
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = 0;
  v2 = PixelFormatToDXGIFormat(a1, a2, a1, 0LL);
  *v5 = v2;
  if ( v2 )
  {
    if ( HasAlphaChannel(v3) )
    {
      if ( v7 == 16 || v7 == 23 || v7 == 26 || (v9 = 2, v7 == 69) )
      {
        v9 = v8 + 1;
      }
    }
    else
    {
      v9 = 3;
    }
    *(_DWORD *)(v6 + 4) = v9;
    PixelFormatColorSpace = GetPixelFormatColorSpace(v7, &v16);
    v14 = PixelFormatColorSpace;
    if ( PixelFormatColorSpace < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, PixelFormatColorSpace, 0x369u, v11);
    }
    else
    {
      if ( v16 == 2 )
      {
        LODWORD(v11) = v13;
      }
      *(_DWORD *)(v12 + 8) = (_DWORD)v11;
    }
  }
  else
  {
    v14 = -2003292288;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F80, 0x355u, v4);
  }
  return v14;
}
