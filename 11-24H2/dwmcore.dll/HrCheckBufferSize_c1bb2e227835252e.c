/*
 * XREFs of ?HrCheckBufferSize@@YAJW4DXGI_FORMAT@@IPEBUWICRect@@I@Z
 * Callers:
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?CopyPixels@CFormatConverter@@UEAAJPEBUWICRect@@IIPEAE@Z
 * Callees:
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall HrCheckBufferSize(int a1, unsigned int a2, const struct WICRect *a3, unsigned int a4)
{
  __int64 v4; // rbx
  INT Height; // r10d
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned __int8 PixelFormatSize; // al
  unsigned int v9; // r10d
  __int64 v10; // r11
  unsigned __int64 v11; // r8
  unsigned int v12; // eax
  DWORD v13; // ebx
  unsigned int v15; // edx
  unsigned __int64 v16; // rcx
  unsigned int v17; // [rsp+20h] [rbp-18h]

  v4 = a2;
  if ( !a3 || a3->Width < 0 || (Height = a3->Height, Height < 0) )
  {
    v13 = -2147024809;
    v6 = -2147024809;
    v17 = 1701;
    goto LABEL_9;
  }
  v6 = 0;
  v7 = 0;
  if ( Height )
  {
    PixelFormatSize = GetPixelFormatSize(a1);
    v11 = v10 * PixelFormatSize;
    if ( v11 > 0xFFFFFFFF )
    {
      v12 = 1632;
LABEL_7:
      v13 = -2147024362;
LABEL_8:
      v6 = v13;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v12, 0LL);
      v17 = 1708;
LABEL_9:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v17, 0LL);
      return v6;
    }
    if ( (int)v11 + 7 < (unsigned int)v11 )
    {
      v12 = 1633;
      goto LABEL_7;
    }
    v15 = (unsigned int)(v11 + 7) >> 3;
    if ( (unsigned int)v4 < v15 )
    {
      v13 = -2147024809;
      v12 = 1638;
      goto LABEL_8;
    }
    v16 = v4 * v9;
    if ( v16 > 0xFFFFFFFF )
    {
      v12 = 1641;
      goto LABEL_7;
    }
    v7 = v16 + v15;
    if ( (unsigned int)v16 + v15 < (unsigned int)v16 )
    {
      v12 = 1642;
      goto LABEL_7;
    }
  }
  if ( v7 > a4 )
  {
    v6 = -2003292276;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F8C, 0x6B0u, 0LL);
  }
  return v6;
}
