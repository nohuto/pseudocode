/*
 * XREFs of ?CalculateOptimalSpacingForPrimaryMonitor@@YAXPEBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PEAU2@@Z @ 0x1801C8D60
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800AABF8 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CalculateOptimalSpacingForPrimaryMonitor(
        const struct tagLVWORKAREAWITHDPI *a1,
        struct tagSIZE a2,
        struct tagSIZE *a3)
{
  int v4; // r11d
  int v5; // r10d
  int v6; // r8d
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax

  v4 = 96 * (*((_DWORD *)a1 + 2) - *(_DWORD *)a1) / *((_DWORD *)a1 + 4);
  v5 = 0;
  v6 = 96 * (*((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1)) / *((_DWORD *)a1 + 4);
  v7 = v4 / a2.cx;
  if ( v4 / a2.cx <= 0 )
    v7 = 1;
  a3->cx = a2.cx + v4 % a2.cx / v7;
  v8 = v6 / a2.cy;
  v9 = (int)(float)((float)a2.cy * 0.30000001);
  if ( v6 % a2.cy > v9 )
  {
    v10 = v6 % a2.cy - v9;
    if ( v8 <= 0 )
      v8 = 1;
    v5 = v10 / v8;
  }
  a3->cy = a2.cy + v5;
}
