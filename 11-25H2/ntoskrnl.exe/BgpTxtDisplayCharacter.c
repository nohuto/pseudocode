/*
 * XREFs of BgpTxtDisplayCharacter
 * Callers:
 *     AnFwDisplayProgressIndicator
 *     AnFwpProgressAnimationManual
 *     AnFwpProgressIndicatorTimer
 *     BgpDisplayCharacterEx
 * Callees:
 *     BgpGetBitsPerPixel
 *     BgpGxBlendRectangle
 *     BgpGxConvertRectangleEx
 *     BgpGxDrawRectangle
 *     BgpGxFillRectangle
 *     BgpGxRectangleDestroy
 *     BgpRasGetGlyphTextCellDimensions
 *     BgpRasPrintGlyph
 *     DbgPrintEx
 *     TxtpAddCacheEntry
 *     TxtpGetCacheEntry
 *     TxtpJustifyRectangle
 */

__int64 BgpTxtDisplayCharacter(__int64 a1, unsigned __int16 a2, char a3, _DWORD *a4, _DWORD *a5, ...)
{
  __int64 *v6; // rcx
  int *v7; // rbx
  int v8; // eax
  int *v9; // rdi
  unsigned int *v10; // r8
  int v11; // r9d
  char v12; // r15
  __int64 v13; // r12
  int v14; // esi
  char v15; // r14
  __int64 *CacheEntry; // rax
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // r10
  int v20; // eax
  unsigned int BitsPerPixel; // eax
  int v23; // [rsp+40h] [rbp-59h]
  int v24; // [rsp+58h] [rbp-41h]
  __int64 v25; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-31h]
  int v27; // [rsp+70h] [rbp-29h]
  int v28; // [rsp+74h] [rbp-25h]
  __int64 v29; // [rsp+78h] [rbp-21h] BYREF
  int *v30; // [rsp+80h] [rbp-19h] BYREF
  int *v31; // [rsp+88h] [rbp-11h] BYREF
  __int64 v32; // [rsp+90h] [rbp-9h]
  char v33; // [rsp+E8h] [rbp+4Fh]
  __int64 v37; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  __int64 *v39; // [rsp+118h] [rbp+7Fh]
  va_list va1; // [rsp+120h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v37 = va_arg(va1, _QWORD);
  v39 = va_arg(va1, __int64 *);
  v32 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  v24 = 0;
  v8 = 0;
  v25 = 0LL;
  v9 = *(int **)(a1 + 32);
  v10 = (unsigned int *)(a1 + 40);
  v11 = 0;
  v12 = *(_BYTE *)(a1 + 60) & 1;
  v27 = 0;
  v28 = 0;
  v13 = 0LL;
  v31 = 0LL;
  v14 = 0;
  v33 = 0;
  v15 = v12;
  v26 = 0LL;
  v30 = 0LL;
  LODWORD(v37) = 0;
  if ( a2 >= 0x20u )
  {
    if ( v12 )
    {
      CacheEntry = TxtpGetCacheEntry((__int64 **)&TxtpTextCache, a2, (__int64)v10, 0LL);
      v26 = CacheEntry;
      if ( CacheEntry )
      {
        v7 = (int *)CacheEntry[6];
        v15 = 0;
        goto LABEL_21;
      }
    }
    BgpGxFillRectangle((__int64)v9, *v10);
    v28 = v9[1];
    v27 = *v9;
    v18 = BgpRasPrintGlyph(v17, a1 + 40, a2, v25, SHIDWORD(v25), 1, (int *)va, v23, v39);
    v14 = v18;
    if ( v18 < 0 )
    {
      DbgPrintEx(0x65u, 0, "BGFX internal font error %x char %x!\n", v18, a2);
      v11 = 0;
LABEL_27:
      v6 = v26;
      v8 = v37;
      goto LABEL_28;
    }
    if ( !v12 )
    {
      BgpRasGetGlyphTextCellDimensions(a1 + 40, (_DWORD *)&v29 + 1, &v29);
      v14 = 0;
      v24 = HIDWORD(v29);
      *v9 = HIDWORD(v29);
      v9[1] = v37;
      v33 = 1;
    }
    if ( v32 )
    {
      TxtpJustifyRectangle((_DWORD *)a1, (_DWORD *)(a1 + 8), (unsigned int *)&v25);
      v20 = BgpGxBlendRectangle(v19, v9, &v25, (__int64 *)&v30);
      v7 = v30;
      v14 = v20;
      if ( v20 < 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      v7 = v9;
    }
    v15 = v12;
    if ( !v12 )
    {
      goto LABEL_21;
    }
    BitsPerPixel = BgpGetBitsPerPixel();
    if ( v7 != v9 && BitsPerPixel == v7[2] )
    {
      v13 = (__int64)v7;
LABEL_21:
      HIDWORD(v25) = *(_DWORD *)(a1 + 4);
      LODWORD(v25) = *(_DWORD *)a1 + v25;
      if ( (a3 & 1) != 0
        || (dword_140EF0630 & 0x1000000) != 0
        || (v14 = BgpGxDrawRectangle(v7, (unsigned int *)&v25), v14 >= 0) )
      {
        if ( v15 )
        {
          v14 = TxtpAddCacheEntry((__int64 *)&TxtpTextCache, a2, a1 + 40, v13);
        }
      }
      goto LABEL_26;
    }
    v14 = BgpGxConvertRectangleEx(v7, BitsPerPixel, (__int64 *)&v31, 0);
    if ( v14 >= 0 )
    {
      if ( v7 != v9 )
      {
        BgpGxRectangleDestroy((__int64)v7);
      }
      v13 = (__int64)v31;
      v7 = v31;
      goto LABEL_21;
    }
LABEL_26:
    v11 = v24;
    goto LABEL_27;
  }
LABEL_28:
  if ( a4 )
  {
    *a4 = v8;
  }
  if ( a5 )
  {
    *a5 = v11;
  }
  if ( v7 != v9 && !v6 && (!v15 || v14 < 0) && v7 )
  {
    BgpGxRectangleDestroy((__int64)v7);
  }
  if ( v33 )
  {
    *v9 = v27;
    v9[1] = v28;
  }
  return (unsigned int)v14;
}
