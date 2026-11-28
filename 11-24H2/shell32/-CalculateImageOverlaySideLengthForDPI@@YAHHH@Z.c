/*
 * XREFs of ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x180161030
 * Callers:
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1800EF9D8 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateImageOverlaySideLengthForDPI(int a1, UINT a2)
{
  int SystemMetricsForDpi; // edi
  unsigned int v4; // r8d
  __int64 v5; // rdx
  HDC DC; // rax
  HDC v8; // rbx
  int DeviceCaps; // ebp

  SystemMetricsForDpi = GetSystemMetricsForDpi(11, a2);
  v4 = SystemMetricsForDpi / 2;
  v5 = (unsigned int)((3 * SystemMetricsForDpi) >> 31);
  if ( a1 < SystemMetricsForDpi / 2 )
  {
    return (unsigned int)-1;
  }
  else if ( a1 >= SystemMetricsForDpi )
  {
    if ( a1 > 3 * SystemMetricsForDpi / 2 )
    {
      LODWORD(v5) = 3 * SystemMetricsForDpi % 2;
      if ( (unsigned int)SHGetCurColorRes(2LL, v5) >= 0x18 )
      {
        DC = GetDC(0LL);
        v8 = DC;
        if ( DC )
        {
          DeviceCaps = GetDeviceCaps(DC, 88);
          GetDeviceCaps(v8, 90);
          ReleaseDC(0LL, v8);
        }
        else
        {
          DeviceCaps = 96;
        }
        return (unsigned int)(SystemMetricsForDpi
                            + (a1 - 3 * SystemMetricsForDpi / 2)
                            * (2 * (3 * SystemMetricsForDpi / 2) - SystemMetricsForDpi)
                            / (MulDiv(256, DeviceCaps, 96) - 3 * SystemMetricsForDpi / 2));
      }
      else
      {
        return (unsigned int)(3 * SystemMetricsForDpi / 2);
      }
    }
    else
    {
      return (unsigned int)SystemMetricsForDpi;
    }
  }
  return v4;
}
