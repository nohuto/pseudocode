/*
 * XREFs of ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x1804BD86C
 * Callers:
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x1804BDC00 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x1804BE7C0 (-v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x1804BEA60 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _IndentRect(const struct _MARGINS *a1, struct tagRECT *a2)
{
  __m128i v2; // xmm0
  __int64 v3; // rax
  __int64 v5; // rcx
  int v6; // edx
  int v7; // r9d
  int v8; // r8d
  int v9; // eax
  struct tagRECT v10; // [rsp+0h] [rbp-18h]

  v2 = *(__m128i *)a2;
  v3 = *(_QWORD *)&a1->cxLeftWidth;
  v5 = *(_QWORD *)&a1->cyTopHeight;
  v6 = v5 + HIDWORD(*(_QWORD *)&a2->left);
  v7 = v3 + _mm_cvtsi128_si32(v2);
  v8 = v2.m128i_i32[2] - HIDWORD(v3);
  *(_QWORD *)&v10.left = __PAIR64__(v6, v7);
  v9 = v2.m128i_i32[3] - HIDWORD(v5);
  if ( v7 > v2.m128i_i32[2] - HIDWORD(v3) )
    v8 = v7;
  v10.right = v8;
  if ( v6 > v9 )
    v9 = v6;
  v10.bottom = v9;
  *a2 = v10;
}
