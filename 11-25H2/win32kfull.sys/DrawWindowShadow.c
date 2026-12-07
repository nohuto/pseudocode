/*
 * XREFs of ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GreFillRgn
 *     GreFrameRgn
 *     GreScaleRgnToDestLogPixel
 */

__int64 __fastcall DrawWindowShadow(struct tagWND *this, __int64 a2, int a3, int a4, int *a5)
{
  unsigned int v7; // r14d
  __int64 RectRgn; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  HRGN ExplicitClipRgn; // rbx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  unsigned __int8 *i; // r15
  __int64 SolidBrush; // rax
  __int64 v17; // r12
  HBRUSH StockObject; // rax
  __int64 v19; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // [rsp+20h] [rbp-30h]
  __int128 v28; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v28 = *(_OWORD *)(*((_QWORD *)this + 5) + 88LL);
  RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  v9 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  v10 = v9;
  if ( RectRgn && v9 )
  {
    ExplicitClipRgn = tagWND::GetExplicitClipRgn(this);
    if ( ExplicitClipRgn )
    {
      SetRectRgnIndirect(RectRgn, (__int64)&v28);
      GreCombineRgn(RectRgn, RectRgn, (__int64)ExplicitClipRgn, 1LL);
      GreOffsetRgn(RectRgn, (unsigned int)-(int)v28, (unsigned int)-DWORD1(v28));
      v12 = 0;
    }
    else
    {
      v23 = -(int)v28;
      LODWORD(v28) = 0;
      v24 = HIDWORD(v28) - DWORD1(v28);
      DWORD1(v28) = 0;
      HIDWORD(v28) = v24;
      LODWORD(v25) = v24;
      DWORD2(v28) += v23;
      GreSetRectRgn(RectRgn, 0LL, 0LL, DWORD2(v28), v25);
      v12 = 1;
    }
    *a5 = v12;
    if ( PtiCurrent()
      && *((_QWORD *)PtiCurrent() + 62)
      && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0
      && (v21 = *((_QWORD *)this + 5), (*(_DWORD *)(v21 + 288) & 0x4000000F) == 0x40000000)
      && (v22 = *(unsigned __int16 *)(v21 + 284), (_WORD)v22 != 96) )
    {
      v7 = GreScaleRgnToDestLogPixel(v22, RectRgn);
      if ( !v7 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      v7 = 1;
    }
    v13 = 5;
    GreCombineRgn(v10, RectRgn, 0LL, 5LL);
    v14 = 5LL;
    if ( a3 )
    {
      GreOffsetRgn(RectRgn, 5LL, 0LL);
      v14 = 0LL;
    }
    GreOffsetRgn(v10, v14, 5LL);
    if ( !*a5 || a4 )
    {
      for ( i = (unsigned __int8 *)&unk_140378624; ; --i )
      {
        if ( v13 <= 0 )
        {
          StockObject = (HBRUSH)GreGetStockObject(4LL);
          v19 = RectRgn;
          goto LABEL_15;
        }
        SolidBrush = GreCreateSolidBrush(*i | (*i << 8) | _byteswap_ulong(*i << 8));
        v17 = SolidBrush;
        if ( !SolidBrush )
        {
          break;
        }
        GreFrameRgn(a2, v10, SolidBrush, v13, v13);
        GreDeleteObject(v17);
        --v13;
      }
      v7 = 0;
    }
    else
    {
      GreCombineRgn(v10, v10, RectRgn, 4LL);
      StockObject = (HBRUSH)GreGetStockObject(0LL);
      v19 = v10;
LABEL_15:
      GreFillRgn(a2, v19, StockObject);
    }
  }
LABEL_16:
  GreDeleteObject(RectRgn);
  GreDeleteObject(v10);
  return v7;
}
