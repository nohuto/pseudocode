/*
 * XREFs of ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801B0E90
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1801B115C (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_EnsureDescriptionOnScreen(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  tagRECT v6; // xmm6
  LONG SystemMetrics; // r15d
  LONG v8; // r14d
  int v9; // ebx
  LONG v10; // ebx
  int v11; // esi
  int v12; // eax
  HWND v13; // rcx
  LONG v14; // esi
  LONG left; // edx
  int v16; // eax
  int v17; // eax
  int v18; // edx
  int v19; // ebx
  LONG top; // r8d
  int v21; // eax
  int v22; // eax
  int v23; // esi
  int v24; // edi
  int v25; // ebx
  tagRECT rc; // [rsp+20h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-30h] BYREF

  rc = 0LL;
  CDragDropHelper::_GetTTipRect(this, a2, a3, &rc);
  v6 = rc;
  SystemMetrics = GetSystemMetrics(76);
  v8 = GetSystemMetrics(77);
  v9 = GetSystemMetrics(78);
  v10 = GetSystemMetrics(76) + v9;
  v11 = GetSystemMetrics(79);
  v12 = GetSystemMetrics(77);
  v13 = (HWND)*((_QWORD *)this + 6);
  v14 = v12 + v11;
  if ( v13 )
  {
    Rect = 0LL;
    GetWindowRect(v13, &Rect);
    if ( *((int *)this + 38) > 0 )
      OffsetRect(&rc, -rc.left, 0);
    if ( *((int *)this + 39) > 0 )
      OffsetRect(&rc, 0, -rc.top);
    OffsetRect(&rc, Rect.left, Rect.top);
    if ( rc.right > v10 )
      OffsetRect(&rc, v10 - rc.right, 0);
    if ( rc.bottom > v14 )
      OffsetRect(&rc, 0, v14 - rc.bottom);
    if ( rc.left < SystemMetrics )
      OffsetRect(&rc, SystemMetrics - rc.left, 0);
    if ( rc.top < v8 )
      OffsetRect(&rc, 0, v8 - rc.top);
    OffsetRect(&rc, -Rect.left, -Rect.top);
    left = rc.left;
    v16 = *((_DWORD *)this + 38);
    if ( rc.left >= 0 )
    {
      if ( v16 <= 0 || (v19 = v10 - rc.right - Rect.left, v19 <= 0) )
      {
LABEL_23:
        top = rc.top;
        v21 = *((_DWORD *)this + 39);
        if ( rc.top >= 0 )
        {
          if ( v21 <= 0 )
            goto LABEL_29;
          v23 = v14 - rc.bottom - Rect.top;
          if ( v23 <= 0 )
            goto LABEL_29;
          v22 = v21 - v23;
        }
        else
        {
          v22 = v21 - rc.top;
        }
        *((_DWORD *)this + 39) = v22;
        OffsetRect(&rc, 0, -top);
        top = rc.top;
LABEL_29:
        v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 4));
        v25 = _mm_cvtsi128_si32((__m128i)v6);
        OffsetRect(a2, rc.left - v25, top - v24);
        OffsetRect(a3, rc.left - v25, rc.top - v24);
        return;
      }
      if ( v19 > v16 )
      {
        *((_DWORD *)this + 38) = 0;
        v18 = v19;
        goto LABEL_22;
      }
      left = rc.left;
      v17 = v16 - v19;
    }
    else
    {
      v17 = v16 - rc.left;
    }
    *((_DWORD *)this + 38) = v17;
    v18 = -left;
LABEL_22:
    OffsetRect(&rc, v18, 0);
    goto LABEL_23;
  }
}
