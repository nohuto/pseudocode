/*
 * XREFs of ?draw_nf_ntb_o_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 * Callers:
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 * Callees:
 *     ?or_all_1_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_all_1_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?or_all_2_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_all_2_wide_rotated_no_last@@YAXJJJPEAE0J@Z
 *     ?or_all_2_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?or_all_3_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_all_3_wide_rotated_no_last@@YAXJJJPEAE0J@Z
 *     ?or_all_3_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?or_all_4_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_all_4_wide_rotated_no_last@@YAXJJJPEAE0J@Z
 *     ?or_all_4_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?or_all_N_wide_rotated_need_last@@YAXJJJPEAE0JJ@Z
 *     ?or_all_N_wide_rotated_no_last@@YAXJJJPEAE0JJ@Z
 *     ?or_all_N_wide_unrotated@@YAXJJJPEAE0JJ@Z
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall draw_nf_ntb_o_to_temp_start(
        struct _GLYPHPOS *a1,
        int a2,
        unsigned __int8 *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  int v9; // esi
  __int64 v11; // rbp
  GLYPHBITS *pgb; // r8
  unsigned __int8 *aj; // r9
  unsigned int cy; // edi
  unsigned int v15; // r10d
  int v16; // r11d
  int v17; // r14d
  int v18; // r11d
  unsigned __int8 *v19; // rdx
  __int64 v20; // r8
  void (__fastcall *v21)(struct BLTINFO *); // rax
  __int64 v22; // rcx

  if ( a2 )
  {
    v9 = a2;
    v11 = 0LL;
    do
    {
      --v9;
      pgb = a1[v11].pgdf->pgb;
      aj = pgb->aj;
      cy = pgb->sizlBitmap.cy;
      v15 = (LOBYTE(pgb->ptlOrigin.x) + LOBYTE(a1[v11].ptl.x) - (_BYTE)a4) & 7;
      v16 = pgb->sizlBitmap.cx + 7;
      v17 = (int)(v15 + v16) >> 3;
      v18 = v16 >> 3;
      v19 = &a3[(int)(a5 * (a1[v11].ptl.y + pgb->ptlOrigin.y - a7))
              + ((__int64)(pgb->ptlOrigin.x + a1[v11].ptl.x - a4) >> 3)];
      if ( v17 > 4 )
      {
        v22 = 0LL;
        if ( v17 > v18 )
        {
          v22 = 2LL;
        }
        funcs_14018C2AF[(v15 == 0) | (unsigned __int64)v22](cy, v15, a5, aj, v19, v18, v17);
      }
      else
      {
        v20 = 0LL;
        if ( v17 > v18 )
        {
          v20 = 2LL;
        }
        v21 = funcs_14018C228[(v15 == 0) | (unsigned int)(4 * v17) | (unsigned __int64)v20];
        if ( (char *)v21 == (char *)or_all_1_wide_rotated_need_last )
        {
          or_all_1_wide_rotated_need_last(cy, v15, a5, aj, v19);
        }
        else if ( (char *)v21 == (char *)or_all_2_wide_rotated_no_last )
        {
          or_all_2_wide_rotated_no_last(cy, v15, a5, aj, v19);
        }
        else if ( (char *)v21 == (char *)or_all_1_wide_unrotated )
        {
          or_all_1_wide_unrotated(cy, v15, a5, (char *)aj, v19);
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned __int8 *, int))v21)(
            cy,
            v15,
            a5,
            aj,
            v19,
            v18);
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( v9 );
  }
}
