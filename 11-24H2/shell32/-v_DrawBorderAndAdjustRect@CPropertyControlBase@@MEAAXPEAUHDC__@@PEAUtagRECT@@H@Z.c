/*
 * XREFs of ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x1804B3400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x1804B24AC (-_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPropertyControlBase::v_DrawBorderAndAdjustRect(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  void *v4; // r10
  bool v9; // zf
  unsigned int v10; // ecx
  __int64 v11; // rax
  UINT v13; // r9d
  UINT v14; // r8d
  struct _MARGINS v15; // [rsp+30h] [rbp-58h] BYREF
  RECT pRect; // [rsp+40h] [rbp-48h] BYREF

  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    v9 = (*((_BYTE *)this + 144) & 2) == 0;
    v10 = 4;
    pRect = *a3;
    if ( v9 )
      v10 = (a4 & 4 | 8) >> 2;
    DrawThemeBackground(v4, a2, 6, v10, &pRect, 0LL);
    v11 = *(_QWORD *)this;
    v15 = 0LL;
    (*(void (__fastcall **)(CPropertyControlBase *, struct _MARGINS *, HDC, _QWORD))(v11 + 104))(this, &v15, a2, a4);
    _IndentRect(&v15, (__m128i *)a3);
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v13 = 8207;
      v14 = 10;
    }
    else
    {
      v13 = 24591;
      v14 = 6;
    }
    DrawEdge(a2, a3, v14, v13);
  }
}
