/*
 * XREFs of ?GrepSetBoundsRect@@YAKAEAVXDCOBJ@@PEAUtagRECT@@K@Z
 * Callers:
 *     NtGdiSetBoundsRect
 * Callees:
 *     ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GrepSetBoundsRect(struct XDCOBJ *a1, struct tagRECT *a2, __int16 a3)
{
  __int64 v3; // rax
  int v4; // r12d
  char v6; // r14
  struct tagRECT *v8; // rsi
  int v9; // edi
  BOOL v10; // eax
  int v11; // r8d
  int v12; // edx
  int v13; // ebx
  unsigned int v14; // ebx
  __int128 v16; // xmm0
  LONG x; // ecx
  LONG v18; // eax
  LONG v19; // edx
  LONG v20; // r8d
  LONG v21; // eax
  LONG v22; // r9d
  LONG v23; // eax
  LONG v24; // eax
  LONG v25; // eax
  LONG v26; // eax
  LONG v27; // eax
  LONG y; // edx
  LONG v29; // r8d
  LONG v30; // ecx
  LONG v31; // eax
  LONG v32; // eax
  LONG v33; // r9d
  LONG v34; // eax
  LONG v35; // eax
  LONG v36; // eax
  LONG v37; // eax
  LONG v38; // eax
  __int64 v39; // [rsp+28h] [rbp-38h] BYREF
  struct _POINTL v40[2]; // [rsp+30h] [rbp-30h] BYREF
  LONG left; // [rsp+40h] [rbp-20h]
  LONG bottom; // [rsp+44h] [rbp-1Ch]
  LONG right; // [rsp+48h] [rbp-18h]
  LONG top; // [rsp+4Ch] [rbp-14h]

  v3 = *(_QWORD *)a1;
  v4 = 0;
  v6 = a3;
  if ( a3 < 0 )
  {
    v8 = (struct tagRECT *)(v3 + 1064);
    v9 = 32;
  }
  else if ( (a3 & 0x4000) != 0 )
  {
    v8 = (struct tagRECT *)(v3 + 1080);
    v9 = 64;
  }
  else
  {
    v8 = (struct tagRECT *)(v3 + 1096);
    v9 = 128;
  }
  v10 = IsRectEmptyInl(v8);
  if ( v12 )
  {
    v13 = v10 ? 5 : 7;
  }
  else
  {
    v13 = v10 ? 9 : 11;
  }
  v14 = v11 | v13;
  if ( (v6 & 1) != 0 )
  {
    v8->top = 0x7FFFFFFF;
    v8->left = 0x7FFFFFFF;
    v8->bottom = 0x80000000;
    v8->right = 0x80000000;
  }
  if ( (v6 & 2) == 0 )
  {
    goto LABEL_9;
  }
  if ( !v11 )
  {
    DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v39, 516LL);
    if ( (*(_BYTE *)(v39 + 32) & 1) != 0 )
    {
      if ( (*(_BYTE *)(v39 + 32) & 0x43) != 0x43 && !(unsigned int)bCvtPts1(v39, (__int64)a2, 2LL) )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v16 = (__int128)*a2;
      left = a2->left;
      bottom = a2->bottom;
      right = a2->right;
      top = a2->top;
      *(_OWORD *)&v40[0].x = v16;
      if ( !EXFORMOBJ::bXform((EXFORMOBJ *)&v39, v40, 4LL) )
      {
LABEL_22:
        v4 = 1;
        goto LABEL_19;
      }
      x = v40[1].x;
      v18 = v40[1].x;
      v19 = v40[0].x;
      v20 = left;
      if ( v40[0].x < v40[1].x )
      {
        v18 = v40[0].x;
      }
      if ( v18 >= left )
      {
        v21 = left;
      }
      else
      {
        v21 = v40[1].x;
        if ( v40[0].x < v40[1].x )
        {
          v21 = v40[0].x;
        }
      }
      v22 = right;
      if ( v21 >= right )
      {
        v24 = right;
      }
      else
      {
        v23 = v40[1].x;
        if ( v40[0].x < v40[1].x )
        {
          v23 = v40[0].x;
        }
        if ( v23 >= left )
        {
          v24 = left;
        }
        else
        {
          v24 = v40[1].x;
          if ( v40[0].x < v40[1].x )
          {
            v24 = v40[0].x;
          }
        }
      }
      a2->left = v24;
      v25 = x;
      if ( v19 > x )
      {
        v25 = v19;
      }
      if ( v25 <= v20 )
      {
        v26 = v20;
      }
      else
      {
        v26 = x;
        if ( v19 > x )
        {
          v26 = v19;
        }
      }
      if ( v26 <= v22 )
      {
        x = v22;
      }
      else
      {
        v27 = x;
        if ( v19 > x )
        {
          v27 = v19;
        }
        if ( v27 <= v20 )
        {
          x = v20;
        }
        else if ( v19 > x )
        {
          x = v19;
        }
      }
      y = v40[0].y;
      v29 = bottom;
      a2->right = x;
      v30 = v40[1].y;
      v31 = v40[1].y;
      if ( y < v40[1].y )
      {
        v31 = y;
      }
      if ( v31 >= v29 )
      {
        v32 = v29;
      }
      else
      {
        v32 = v40[1].y;
        if ( y < v40[1].y )
        {
          v32 = y;
        }
      }
      v33 = top;
      if ( v32 >= top )
      {
        v35 = top;
      }
      else
      {
        v34 = v40[1].y;
        if ( y < v40[1].y )
        {
          v34 = y;
        }
        if ( v34 >= v29 )
        {
          v35 = v29;
        }
        else
        {
          v35 = v40[1].y;
          if ( y < v40[1].y )
          {
            v35 = y;
          }
        }
      }
      a2->top = v35;
      v36 = v30;
      if ( y > v30 )
      {
        v36 = y;
      }
      if ( v36 <= v29 )
      {
        v37 = v29;
      }
      else
      {
        v37 = v30;
        if ( y > v30 )
        {
          v37 = y;
        }
      }
      if ( v37 <= v33 )
      {
        v30 = v33;
      }
      else
      {
        v38 = v30;
        if ( y > v30 )
        {
          v38 = y;
        }
        if ( v38 <= v29 )
        {
          v30 = v29;
        }
        else if ( y > v30 )
        {
          v30 = y;
        }
      }
      a2->bottom = v30;
    }
  }
LABEL_19:
  ERECTL::operator|=(v8, a2);
  if ( v4 )
  {
    return 0;
  }
LABEL_9:
  if ( (v6 & 4) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 36LL) |= v9;
  }
  if ( (v6 & 8) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 36LL) &= ~v9;
  }
  return v14;
}
