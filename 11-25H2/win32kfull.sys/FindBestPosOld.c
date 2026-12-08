/*
 * XREFs of FindBestPosOld
 * Callers:
 *     NtUserCalculatePopupWindowPosition
 *     xxxMenuWindowProc
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?TryRect@@YAHIHHHHPEAUtagRECT@@PEAUtagPOINT@@PEAUtagMONITOR@@@Z
 *     __security_check_cookie
 *     GetMonitorMenuRect
 *     GetMonitorMenuRectForWindow
 *     GetMonitorRect
 *     GetMonitorRectForWindow
 *     GetMonitorWorkRect
 *     GetMonitorWorkRectForWindow
 *     IntersectRect
 *     PtInRect
 */

__int64 __fastcall FindBestPosOld(
        LONG left,
        LONG top,
        int a3,
        int a4,
        tagRECT *a5,
        unsigned int a6,
        unsigned int ***a7,
        struct tagMONITOR *a8,
        POINT pt)
{
  int v10; // r14d
  unsigned int **v12; // rax
  __m128i v14; // xmm6
  __m128i *MonitorRectForWindow; // rax
  unsigned int *v16; // rcx
  const struct tagWND *v17; // r14
  unsigned int v18; // edx
  __int64 CurrentProcessWin32Process; // rax
  struct tagRECT *v20; // rax
  RECT v21; // xmm0
  unsigned int **v22; // rax
  LONG bottom; // ecx
  unsigned int v24; // r14d
  __int64 v25; // r8
  int v26; // ecx
  __int64 v27; // r15
  int v28; // r14d
  int v29; // r14d
  int v30; // r14d
  unsigned int *v31; // rcx
  unsigned int v32; // eax
  RECT rc_8; // [rsp+48h] [rbp-A1h] BYREF
  int v35[2]; // [rsp+58h] [rbp-91h]
  struct tagPOINT rcDst; // [rsp+60h] [rbp-89h] BYREF
  tagRECT rcDst_8; // [rsp+68h] [rbp-81h] BYREF
  struct tagMONITOR *v38; // [rsp+78h] [rbp-71h]
  struct tagRECT v39; // [rsp+80h] [rbp-69h] BYREF
  __m128i v40; // [rsp+90h] [rbp-59h] BYREF
  __m128i v41; // [rsp+A0h] [rbp-49h] BYREF
  struct tagRECT v42; // [rsp+B0h] [rbp-39h] BYREF
  unsigned int v43[2]; // [rsp+C0h] [rbp-29h]
  _BYTE v44[4]; // [rsp+C8h] [rbp-21h]
  _BYTE v45[4]; // [rsp+CCh] [rbp-1Dh]

  rcDst = 0LL;
  v10 = a3;
  v12 = *a7;
  v35[0] = a3;
  v38 = a8;
  rcDst_8 = 0LL;
  if ( *v12 )
  {
    v16 = **a7;
    if ( *((_QWORD *)v16 + 7) )
    {
      v17 = (const struct tagWND *)*((_QWORD *)v16 + 7);
    }
    else
    {
      v17 = (const struct tagWND *)*((_QWORD *)v16 + 2);
    }
    v42 = *GetMonitorMenuRectForWindow(&v39, (__int64)a8, v17);
    v14 = *GetMonitorWorkRectForWindow(&v41, (__int64)a8, v17);
    rc_8 = (RECT)v14;
    MonitorRectForWindow = GetMonitorRectForWindow(&v40, (__int64)a8, v17);
    v10 = v35[0];
  }
  else
  {
    v42 = *GetMonitorMenuRect(&v42, a8);
    v14 = *GetMonitorWorkRect(&v41, (__int64)a8);
    rc_8 = (RECT)v14;
    MonitorRectForWindow = GetMonitorRect((__m128i *)&v39, (__int64)a8);
  }
  v41 = *MonitorRectForWindow;
  if ( (a6 & 0x10000) != 0 )
  {
    goto LABEL_12;
  }
  if ( PtInRect(&rc_8, pt) && (!**a7 || (***a7 & 0x10000000) == 0) )
  {
    v14 = (__m128i)rc_8;
LABEL_12:
    rc_8 = (RECT)v14;
    goto LABEL_13;
  }
  if ( **a7 )
  {
    v18 = ***a7 >> 31;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v18 = CurrentProcessWin32Process
       && *(_QWORD *)CurrentProcessWin32Process
       && (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0;
  }
  v20 = (struct tagRECT *)&v41;
  if ( v18 )
  {
    v20 = &v42;
  }
  v21 = *v20;
  v22 = *a7;
  rc_8 = v21;
  if ( *v22 )
  {
    ***a7 |= 0x10000000u;
  }
LABEL_13:
  if ( a5 )
  {
    rcDst_8 = *a5;
    IntersectRect(&rcDst_8, &rcDst_8, &rc_8);
  }
  else
  {
    rcDst_8.left = left;
    rcDst_8.top = top;
    rcDst_8.right = left;
    rcDst_8.bottom = top;
  }
  if ( v10 + left > rc_8.right )
  {
    left = rc_8.right - v10;
    if ( **a7 )
    {
      if ( (***a7 & 0x1800000) != 0 )
      {
        ***a7 ^= (***a7 ^ 0xFF7FFFFF) & 0x1800000;
      }
    }
  }
  if ( left < rc_8.left )
  {
    left = rc_8.left;
    if ( **a7 )
    {
      if ( (***a7 & 0x1800000) != 0 )
      {
        ***a7 ^= (***a7 ^ 0x800000) & 0x1800000;
      }
    }
  }
  if ( (a6 & 8) != 0 && v10 + left > rc_8.right )
  {
    left = rc_8.right - v10;
  }
  bottom = rc_8.bottom;
  if ( a4 + top > rc_8.bottom )
  {
    if ( (a6 & 0x20010) != 0 || top - a4 < rc_8.top || top >= rc_8.bottom )
    {
      top = rc_8.bottom - a4;
    }
    else
    {
      top -= a4;
    }
    if ( **a7 && (***a7 & 0x6000000) != 0 )
    {
      ***a7 ^= (***a7 ^ 0xFDFFFFFF) & 0x6000000;
    }
    bottom = rc_8.bottom;
  }
  if ( top < rc_8.top )
  {
    top = rc_8.top;
    if ( **a7 && (***a7 & 0x6000000) != 0 )
    {
      ***a7 ^= (***a7 ^ 0x2000000) & 0x6000000;
    }
    bottom = rc_8.bottom;
  }
  v24 = a6 & 0x20;
  if ( (a6 & 0x20) != 0 && a4 + top > bottom && (a6 & 0x20000) != 0 )
  {
    top = bottom - a4;
  }
  if ( !(unsigned int)TryRect(4, left, top, v35[0], a4, &rcDst_8, &rcDst, v38) )
  {
    v25 = (a6 >> 5) & 2;
    v26 = (a6 & 8) == 0 ? 2 : 0;
    v43[v25 + 1] = 2 - v26;
    v43[v25] = v26;
    *(_DWORD *)&v44[-4 * v25] = v24 != 0 ? 1 : 3;
    v27 = 0LL;
    *(_DWORD *)&v45[-4 * v25] = v24 != 0 ? 3 : 1;
    while ( 1 )
    {
      v28 = v43[v27];
      if ( (unsigned int)TryRect(v28, left, top, v35[0], a4, &rcDst_8, &rcDst, v38) )
      {
        break;
      }
      if ( ++v27 >= 4 )
      {
        return (unsigned __int16)left | ((unsigned __int16)top << 16);
      }
    }
    if ( !**a7 )
    {
      goto LABEL_71;
    }
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 != 1 )
          {
LABEL_71:
            LOWORD(left) = rcDst.x;
            LOWORD(top) = rcDst.y;
            return (unsigned __int16)left | ((unsigned __int16)top << 16);
          }
          v31 = **a7;
          v32 = *v31 & 0xF07FFFFF | 0x2000000;
        }
        else
        {
          v31 = **a7;
          v32 = *v31 & 0xF07FFFFF | 0x800000;
        }
      }
      else
      {
        v31 = **a7;
        v32 = *v31 & 0xF07FFFFF | 0x4000000;
      }
    }
    else
    {
      v31 = **a7;
      v32 = *v31 & 0xF07FFFFF | 0x1000000;
    }
    *v31 = v32;
    goto LABEL_71;
  }
  return (unsigned __int16)left | ((unsigned __int16)top << 16);
}
