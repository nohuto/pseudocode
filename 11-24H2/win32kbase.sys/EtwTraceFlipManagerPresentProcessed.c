/*
 * XREFs of EtwTraceFlipManagerPresentProcessed
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qxxxxxi_EtwWriteTransfer
 */

void __fastcall EtwTraceFlipManagerPresentProcessed(
        int a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  char v6; // r10
  int v10; // r10d
  double v11; // xmm1_8
  double v12; // xmm1_8
  double LowPart; // xmm1_8
  double v14; // xmm0_8
  unsigned __int64 v15; // rax
  double v16; // xmm0_8
  __int64 v17; // r8
  double v18; // xmm0_8
  double v19; // xmm0_8
  char v20; // dl
  double v21; // xmm0_8
  __int64 v22; // rcx
  double v23; // xmm0_8
  unsigned __int64 v24; // rax

  v6 = 0;
  if ( a6 )
  {
    v10 = a6 - a4;
    if ( (__int64)(a6 - a4) < 0 )
    {
      v24 = v10 & 1 | ((a6 - a4) >> 1);
      v11 = (double)(int)v24 + (double)(int)v24;
    }
    else
    {
      v11 = (double)v10;
    }
    v12 = v11 / (double)(int)gliQpcFreq.LowPart * 10000000.0;
    if ( v12 >= 9.223372036854776e18 )
    {
      v12 = v12 - 9.223372036854776e18;
    }
    v6 = (int)v12;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    LowPart = (double)(int)gliQpcFreq.LowPart;
    if ( (a5 & 0x8000000000000000uLL) != 0LL )
    {
      v14 = (double)(int)(a5 & 1 | (a5 >> 1)) + (double)(int)(a5 & 1 | (a5 >> 1));
    }
    else
    {
      v14 = (double)(int)a5;
    }
    v15 = 0LL;
    v16 = v14 / LowPart * 10000000.0;
    if ( v16 >= 9.223372036854776e18 )
    {
      v16 = v16 - 9.223372036854776e18;
      if ( v16 < 9.223372036854776e18 )
      {
        v15 = 0x8000000000000000uLL;
      }
    }
    v17 = v15 + (unsigned int)(int)v16;
    if ( a4 < 0 )
    {
      v18 = (double)(int)(a4 & 1 | ((unsigned __int64)a4 >> 1)) + (double)(int)(a4 & 1 | ((unsigned __int64)a4 >> 1));
    }
    else
    {
      v18 = (double)(int)a4;
    }
    v19 = v18 / LowPart * 10000000.0;
    if ( v19 >= 9.223372036854776e18 )
    {
      v19 = v19 - 9.223372036854776e18;
    }
    v20 = (int)v19;
    if ( (a6 & 0x8000000000000000uLL) != 0LL )
    {
      v21 = (double)(int)(a6 & 1 | (a6 >> 1)) + (double)(int)(a6 & 1 | (a6 >> 1));
    }
    else
    {
      v21 = (double)(int)a6;
    }
    v22 = 0LL;
    v23 = v21 / LowPart * 10000000.0;
    if ( v23 >= 9.223372036854776e18 )
    {
      v23 = v23 - 9.223372036854776e18;
      if ( v23 < 9.223372036854776e18 )
      {
        v22 = 0x8000000000000000uLL;
      }
    }
    McTemplateK0qxxxxxi_EtwWriteTransfer(
      v22,
      &FlipManagerPresentProcessed,
      v17,
      a1,
      a2,
      a3,
      v22 + (int)v23,
      v20,
      v17,
      v6);
  }
}
