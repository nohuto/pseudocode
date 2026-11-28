/*
 * XREFs of ?evaluate@_tip_PaintWallpaperTest@@QEAAXXZ @ 0x1801C6F8C
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@EEAAXXZ @ 0x18019A280 (-evaluate@-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall _tip_PaintWallpaperTest::evaluate(_tip_PaintWallpaperTest *this)
{
  __int64 v1; // rdx
  const char *v2; // r9
  char v3; // r8
  const char *v4; // r10
  const char *v5; // rax
  const char *v6; // r9
  char v7; // r8
  const char *v8; // r10
  const char *v9; // r9
  char v10; // r8
  const char *v11; // r10

  v1 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v1 + 80) )
  {
    if ( *(_BYTE *)(v1 + 152) )
      return;
    *(_BYTE *)(v1 + 152) = 3;
    *(_WORD *)(v1 + 154) = 0x4000;
LABEL_32:
    *(_QWORD *)(v1 + 160) = 0LL;
    return;
  }
  if ( !*((_BYTE *)this + 21) || *((_BYTE *)this + 22) )
  {
    if ( (*(_DWORD *)(v1 + 56) & 0x200) == 0 )
    {
      if ( *(_BYTE *)(v1 + 152) )
        return;
      *(_BYTE *)(v1 + 152) = 3;
      *(_WORD *)(v1 + 154) = 16385;
      goto LABEL_32;
    }
    if ( *((_BYTE *)this + 20) )
    {
      if ( *((_DWORD *)this + 4) )
      {
        if ( *(_BYTE *)(v1 + 152) )
          return;
        *(_BYTE *)(v1 + 152) = 1;
        *(_WORD *)(v1 + 154) = 0x8000;
        goto LABEL_32;
      }
      v9 = "reason::no_paints";
      v10 = 114;
      v11 = "reason::no_paints";
      do
      {
        v5 = ++v9;
        if ( v10 != 58 )
          v5 = v11;
        v10 = *v9;
        v11 = v5;
      }
      while ( *v9 );
      if ( !*(_BYTE *)(v1 + 152) )
      {
        *(_WORD *)(v1 + 154) = 1;
        goto LABEL_12;
      }
    }
    else
    {
      v6 = "reason::not_supported";
      v7 = 114;
      v8 = "reason::not_supported";
      do
      {
        v5 = ++v6;
        if ( v7 != 58 )
          v5 = v8;
        v7 = *v6;
        v8 = v5;
      }
      while ( *v6 );
      if ( !*(_BYTE *)(v1 + 152) )
      {
        *(_WORD *)(v1 + 154) = 2;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v2 = "reason::batch_canceled";
    v3 = 114;
    v4 = "reason::batch_canceled";
    do
    {
      v5 = ++v2;
      if ( v3 != 58 )
        v5 = v4;
      v3 = *v2;
      v4 = v5;
    }
    while ( *v2 );
    if ( !*(_BYTE *)(v1 + 152) )
    {
      *(_WORD *)(v1 + 154) = 3;
LABEL_12:
      *(_BYTE *)(v1 + 152) = 4;
      *(_QWORD *)(v1 + 160) = v5;
    }
  }
}
