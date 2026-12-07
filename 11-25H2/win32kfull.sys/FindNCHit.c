/*
 * XREFs of FindNCHit
 * Callers:
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     PtInRect
 *     SizeBoxHwnd
 */

__int64 __fastcall FindNCHit(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v4; // r13d
  unsigned int v5; // r14d
  unsigned int WindowDpiLastNotify; // r14d
  int v7; // esi
  _DWORD *v8; // rcx
  __int64 v9; // r8
  int y; // r9d
  unsigned int v11; // r15d
  RECT v12; // xmm2
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rax
  unsigned __int8 v17; // r9
  LONG v18; // edi
  LONG v19; // edi
  LONG v20; // r12d
  int DpiDependentMetric; // eax
  int v22; // ecx
  int v23; // r12d
  int v24; // r9d
  char *v25; // rax
  char v26; // dl
  int v27; // edi
  __int64 v28; // r8
  __int64 v29; // r9
  int WindowBordersForDpi; // eax
  _DWORD *v31; // r8
  int v32; // r12d
  LONG v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // ebx
  int v37; // eax
  int v38; // edi
  char v39; // cl
  __int64 v40; // rax
  int v41; // eax
  LONG v42; // [rsp+38h] [rbp-69h]
  LONG left; // [rsp+38h] [rbp-69h]
  LONG v44; // [rsp+48h] [rbp-59h]
  LONG v45; // [rsp+48h] [rbp-59h]
  POINT pt; // [rsp+50h] [rbp-51h]
  RECT rc; // [rsp+58h] [rbp-49h] BYREF
  __int64 v48; // [rsp+68h] [rbp-39h]
  __int64 v49; // [rsp+78h] [rbp-29h]
  __int64 v50; // [rsp+88h] [rbp-19h]
  RECT v51; // [rsp+90h] [rbp-11h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-1h]
  __int64 v53; // [rsp+A8h] [rbp+7h]
  RECT v54; // [rsp+B8h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 40);
  v4 = 3;
  v50 = a1;
  v5 = *(_DWORD *)(v2 + 288);
  v51 = 0LL;
  rc = 0LL;
  if ( (v5 & 0xF) == 3 )
  {
    WindowDpiLastNotify = (v5 >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v2 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
  }
  else if ( (v5 & 0xF) == 0
         && (v16 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 496LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v16 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL) + 272LL);
  }
  v7 = (__int16)a2;
  pt.y = SHIWORD(a2);
  pt.x = (__int16)a2;
  if ( !PtInRect((const RECT *)(v2 + 88), pt) )
  {
    return 0LL;
  }
  v11 = 2;
  if ( (*(_BYTE *)(v9 + 31) & 0x20) != 0 )
  {
    v19 = v8[2] - 4;
    v20 = v8[1] + 4;
    left = *v8 + 4;
    if ( v7 >= v19 || y < v20 || y >= v8[3] - 4 || v7 < *v8 + 4 )
    {
      return v11;
    }
    goto LABEL_25;
  }
  v12 = *(RECT *)(v9 + 104);
  v13 = *(_QWORD *)(v9 + 112);
  v52 = v13;
  v54 = v12;
  v14 = *(_QWORD *)&v12.left;
  v49 = *(_QWORD *)&v12.left;
  if ( v7 < (int)v13 && v7 >= v12.left )
  {
    if ( y >= v12.top && y < SHIDWORD(v13) )
    {
      return 1LL;
    }
    v14 = v49;
  }
  v17 = *(_BYTE *)(v9 + 25);
  if ( (v17 & 2) != 0 )
  {
    v42 = v14 - 2;
    v18 = HIDWORD(v13) + 2;
    rc.left = v14 - 2;
    rc.bottom = HIDWORD(v13) + 2;
    v44 = v13 + 2;
    rc.right = v13 + 2;
    v48 = (unsigned int)(HIDWORD(v14) - 2);
    rc.top = HIDWORD(v14) - 2;
  }
  else
  {
    rc = v12;
    v18 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 12));
    LODWORD(v48) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 4));
    v44 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 8));
    v42 = _mm_cvtsi128_si32((__m128i)v12);
  }
  if ( (*(_BYTE *)(v9 + 16) & 2) != 0 )
  {
    if ( ((v17 ^ *(_BYTE *)(v9 + 26)) & 0x40) != 0 )
    {
      v42 -= GetDpiDependentMetric(0, WindowDpiLastNotify);
      rc.left = v42;
    }
    else
    {
      v44 += GetDpiDependentMetric(0, WindowDpiLastNotify);
      rc.right = v44;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 16LL) & 4) != 0 )
  {
    v18 += GetDpiDependentMetric(1, WindowDpiLastNotify);
    rc.bottom = v18;
  }
  v53 = *(_QWORD *)(a1 + 40);
  if ( PtInRect(&rc, pt) )
  {
    if ( (*(_BYTE *)(v28 + 25) & 2) != 0 )
    {
      rc.left = v42 + 2;
      rc.bottom = v18 - 2;
      rc.right = v44 - 2;
      rc.top = v48 + 2;
      if ( !PtInRect(&rc, pt) )
      {
        return 18LL;
      }
    }
    v39 = *(_BYTE *)(v28 + 16);
    if ( (v39 & 4) == 0 || pt.y < v54.bottom )
    {
      return 7LL;
    }
    if ( (v39 & 2) != 0 )
    {
      v40 = SizeBoxHwnd(a1);
      if ( v7 >= (int)v52 )
      {
        v41 = v40 != 0 ? 0xD : 0;
        return (unsigned int)(v41 + 4);
      }
      if ( (*(_BYTE *)(v53 + 26) & 0x40) != 0 && v7 < (int)v49 )
      {
        v41 = v40 != 0 ? 0xC : 0;
        return (unsigned int)(v41 + 4);
      }
    }
    return 6LL;
  }
  WindowBordersForDpi = GetWindowBordersForDpi(
                          *(_DWORD *)(v28 + 28),
                          *(unsigned int *)(v28 + 24),
                          v28,
                          v29,
                          WindowDpiLastNotify);
  v31 = *(_DWORD **)(a1 + 40);
  v32 = v31[23];
  v19 = v31[24] - WindowBordersForDpi;
  v51.left = WindowBordersForDpi + v31[22];
  v20 = WindowBordersForDpi + v32;
  left = v51.left;
  v33 = v31[25] - WindowBordersForDpi;
  v51.right = v19;
  v51.bottom = v33;
  v45 = v33;
  v51.top = v20;
  if ( PtInRect(&v51, pt) )
  {
    y = pt.y;
    if ( pt.y < (int)v48 )
    {
      if ( (*(_BYTE *)(v9 + 30) & 0xC0) != 0xC0 )
      {
        return (*(_BYTE *)(v9 + 16) & 1) != 0 ? 5 : 0;
      }
LABEL_25:
      if ( (*(_BYTE *)(v9 + 26) & 0x40) != 0 )
      {
        v7 = *(_DWORD *)(v9 + 88) + *(_DWORD *)(v9 + 96) - v7;
      }
      if ( y >= v20 )
      {
        if ( *(char *)(v9 + 24) >= 0 )
        {
          DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
          v22 = 12;
        }
        else
        {
          DpiDependentMetric = GetDpiDependentMetric(22, WindowDpiLastNotify);
          v22 = 23;
        }
        v23 = DpiDependentMetric + v20;
        v24 = GetDpiDependentMetric(v22, WindowDpiLastNotify);
        if ( pt.y >= v23 && (*(_BYTE *)(*(_QWORD *)(v50 + 40) + 16LL) & 1) != 0 )
        {
          return 5LL;
        }
        if ( v7 >= left && v7 < v19 && pt.y < v23 )
        {
          v25 = *(char **)(v50 + 40);
          v26 = v25[30];
          if ( (v26 & 8) != 0 )
          {
            if ( v7 < v24 + left )
            {
              if ( (unsigned int)HasCaptionIcon(v50) )
              {
                return 3LL;
              }
            }
            else
            {
              v27 = v19 - v24;
              if ( v7 >= v27 )
              {
                return 20LL;
              }
              if ( v25[24] >= 0 )
              {
                if ( (v26 & 3) != 0 )
                {
                  v38 = v27 - v24;
                  if ( v7 >= v38 )
                  {
                    return 9LL;
                  }
                  if ( v7 >= v38 - v24 )
                  {
                    return 8LL;
                  }
                }
                else if ( (v25[25] & 4) != 0 && v7 >= v27 - v24 )
                {
                  return 21;
                }
              }
            }
          }
        }
      }
      return v11;
    }
    return 0LL;
  }
  if ( (*(_BYTE *)(v9 + 30) & 4) == 0 )
  {
    return 18LL;
  }
  if ( *(char *)(v9 + 24) >= 0 )
  {
    v34 = GetDpiDependentMetric(13, WindowDpiLastNotify);
    v35 = 12;
  }
  else
  {
    v34 = GetDpiDependentMetric(24, WindowDpiLastNotify);
    v35 = 23;
  }
  v36 = -v34;
  v37 = -(int)GetDpiDependentMetric(v35, WindowDpiLastNotify);
  if ( pt.y >= v20 - v36 )
  {
    v4 = 0;
    if ( pt.y >= v36 + v45 )
    {
      v4 = 6;
    }
  }
  if ( v7 >= left - v37 )
  {
    if ( v7 >= v19 + v37 )
    {
      v4 += 2;
    }
  }
  else
  {
    ++v4;
  }
  return (unsigned int)(v4 + 9);
}
