/*
 * XREFs of ?ApplyDeadZoneJumpIfNeeded@DeadzoneJumping@CCursorClip@@QEAA_NUtagPOINT@@PEBUtagRECT@@PEAU3@@Z
 * Callers:
 *     ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 * Callees:
 *     ?DeadzoneJumpSuggestion@Cursor@InputTraceLogging@@SAXIAEBUtagPOINT@@0@Z
 *     ?Proximity@DeadzoneJumping@CCursorClip@@CAJJJJ@Z
 *     EngMulDiv
 */

char __fastcall CCursorClip::DeadzoneJumping::ApplyDeadZoneJumpIfNeeded(
        CCursorClip::DeadzoneJumping *this,
        struct tagPOINT a2,
        const struct tagRECT *a3,
        struct tagPOINT *a4)
{
  _QWORD *v4; // r10
  __int64 v6; // rcx
  LONG left; // esi
  LONG *p_right; // rax
  LONG x; // r9d
  LONG top; // r11d
  LONG *p_bottom; // r8
  bool v12; // cl
  unsigned int v13; // ebx
  unsigned int v14; // r11d
  unsigned int v15; // r11d
  __int64 *v16; // r10
  __int64 *v17; // r11
  int v18; // esi
  LONG y; // ecx
  int v20; // edx
  int v21; // r8d
  int v22; // eax
  _DWORD *v23; // rsi
  INT v24; // r9d
  int v25; // eax
  int v26; // r8d
  int v27; // r10d
  int v28; // ecx
  int v29; // eax
  LONG v30; // r8d
  int v31; // r8d
  int v32; // r10d
  int v33; // ecx
  int v34; // eax
  LONG v35; // r8d
  struct tagPOINT v37; // [rsp+48h] [rbp+10h] BYREF

  v37 = a2;
  v4 = *(_QWORD **)this;
  *a4 = a2;
  while ( 1 )
  {
    if ( !v4 )
    {
      return 0;
    }
    v6 = v4[1] - *(_QWORD *)&a3->left;
    if ( !v6 )
    {
      v6 = v4[2] - *(_QWORD *)&a3->right;
    }
    if ( !v6 )
    {
      break;
    }
    v4 = (_QWORD *)*v4;
  }
  left = a3->left;
  p_right = &a3->right;
  if ( a2.x >= a3->left )
  {
    if ( a2.x < *p_right )
    {
      x = a2.x;
    }
    else
    {
      x = *p_right - 1;
    }
  }
  else
  {
    x = a3->left;
  }
  top = a3->top;
  p_bottom = &a3->bottom;
  a2.x = a2.y;
  if ( a2.y >= top )
  {
    if ( a2.y >= *p_bottom )
    {
      a2.x = *p_bottom - 1;
    }
  }
  else
  {
    a2.x = top;
  }
  v12 = 0;
  v13 = x == left;
  if ( a2.x == top )
  {
    v12 = x == left;
    v13 = 2;
    if ( x == left )
    {
      return 0;
    }
  }
  v14 = v13;
  if ( x == *p_right - 1 )
  {
    v13 = 3;
    v12 = v14 != 0;
    if ( v14 )
    {
      goto LABEL_23;
    }
  }
  v15 = v13;
  if ( a2.x == *p_bottom - 1 )
  {
    v13 = 4;
    v12 = v15 != 0;
    goto LABEL_23;
  }
  if ( !v13 )
  {
    return 0;
  }
LABEL_23:
  if ( v12 )
  {
    return 0;
  }
  v16 = (__int64 *)v4[3];
  v17 = 0LL;
  v18 = 0x7FFFFFFF;
  if ( !v16 )
  {
    return 0;
  }
  do
  {
    if ( *((_DWORD *)v16 + 16) == v13 )
    {
      if ( v13 == 1 || v13 == 3 )
      {
        y = a4->y;
        v20 = *((_DWORD *)v16 + 9);
        v21 = *((_DWORD *)v16 + 11);
      }
      else
      {
        y = a4->x;
        v20 = *((_DWORD *)v16 + 8);
        v21 = *((_DWORD *)v16 + 10);
      }
      v22 = CCursorClip::DeadzoneJumping::Proximity(y, v20, v21);
      if ( v22 < v18 )
      {
        v17 = v16;
        v18 = v22;
      }
    }
    v16 = (__int64 *)*v16;
  }
  while ( v16 );
  if ( !v17 )
  {
    return 0;
  }
  v23 = (_DWORD *)v17[1];
  v24 = EngMulDiv(1500, *(unsigned __int16 *)(v17[3] + 32), 2540);
  v25 = 2 * v24;
  if ( ((v13 - 1) & 0xFFFFFFFD) != 0 )
  {
    v26 = v23[14];
    v27 = v23[12];
    if ( v26 - v27 <= v25 )
    {
      a4->x = v27 + (v26 - v27) / 2;
    }
    else
    {
      v28 = v27 - a4->x;
      if ( v28 < 0 )
      {
        v28 = a4->x - v27;
      }
      v29 = v26 - a4->x;
      if ( a4->x - v26 > 0 )
      {
        v29 = a4->x - v26;
      }
      if ( v28 >= v29 )
      {
        v30 = v26 - v24;
      }
      else
      {
        v30 = v27 + v24;
      }
      a4->x = v30;
    }
  }
  else
  {
    v31 = v23[15];
    v32 = v23[13];
    if ( v31 - v32 <= v25 )
    {
      a4->y = v32 + (v31 - v32) / 2;
    }
    else
    {
      v33 = v32 - a4->y;
      if ( v33 < 0 )
      {
        v33 = a4->y - v32;
      }
      v34 = v31 - a4->y;
      if ( a4->y - v31 > 0 )
      {
        v34 = a4->y - v31;
      }
      if ( v33 >= v34 )
      {
        v35 = v31 - v24;
      }
      else
      {
        v35 = v32 + v24;
      }
      a4->y = v35;
    }
  }
  InputTraceLogging::Cursor::DeadzoneJumpSuggestion(v13, &v37, a4);
  return 1;
}
