/*
 * XREFs of EngCreatePalette
 * Callers:
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 */

HPALETTE __stdcall EngCreatePalette(
        ULONG iMode,
        ULONG cColors,
        ULONG *pulColors,
        FLONG flRed,
        FLONG flGreen,
        FLONG flBlue)
{
  HPALETTE v6; // rbx
  ULONG v7; // r11d
  ULONG v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  HPALETTE *v13; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+58h] [rbp-10h]

  v6 = 0LL;
  v7 = iMode & 0x8000;
  v14 = 0;
  v13 = 0LL;
  v8 = iMode & 0xFFFF7FFF;
  if ( v8 == 2 && flGreen == 65280 && (flRed == 255 && flBlue == 16711680 || flBlue == 255 && flRed == 16711680) )
  {
    v8 = 4;
    if ( flRed != 255 )
    {
      v8 = 8;
    }
  }
  if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                       (struct OBJECT **)&v13,
                       v8,
                       cColors,
                       pulColors,
                       flRed,
                       flGreen,
                       flBlue,
                       v7 != 0 ? 50332160 : 16777728,
                       v7 == 0) )
  {
    v14 = 1;
    v6 = *v13;
  }
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v13, v9, v10, v11);
  return v6;
}
