/*
 * XREFs of _DrawIconEx
 * Callers:
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     NtUserDrawIconEx
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     BltIcon
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreGetBrushOrg
 *     GrePolyPatBlt
 *     GreSetBkColor
 *     GreSetBrushOrg
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     NtGdiStretchBlt
 *     UserSetLastError
 */

__int64 __fastcall DrawIconEx(
        Gre::Base *a1,
        LONG a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        char a)
{
  unsigned int v10; // r15d
  int v11; // r12d
  struct tagCURSOR *AnimatedCursorFrame; // r13
  int v13; // r14d
  unsigned int DpiDependentMetric; // ebx
  unsigned int v15; // edi
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 UserSessionState; // rax
  HDC v19; // rcx
  int v20; // eax
  int v21; // esi
  int v22; // eax
  __int64 v23; // rbx
  int v24; // r14d
  int v25; // eax
  int v26; // edx
  int v27; // esi
  int v28; // edi
  __int64 v29; // rbx
  int v30; // edx
  Gre::Base *v31; // rdi
  int v33; // eax
  UINT v34; // eax
  UINT v35; // eax
  Gre::Base *v36; // rsi
  __int64 CompatibleBitmap; // rax
  int v38; // r8d
  int v39; // eax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  int v43; // [rsp+68h] [rbp-41h]
  int v44; // [rsp+68h] [rbp-41h]
  HDC CompatibleDC; // [rsp+70h] [rbp-39h]
  __int64 v46; // [rsp+78h] [rbp-31h] BYREF
  __int64 v47; // [rsp+80h] [rbp-29h]
  __int64 v48; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v49; // [rsp+90h] [rbp-19h]
  unsigned int v50; // [rsp+94h] [rbp-15h]
  __int64 v51; // [rsp+98h] [rbp-11h]
  INT v55; // [rsp+110h] [rbp+67h]
  INT v56; // [rsp+110h] [rbp+67h]
  __int64 v57; // [rsp+110h] [rbp+67h]
  INT aa; // [rsp+138h] [rbp+8Fh]
  INT ab; // [rsp+138h] [rbp+8Fh]

  v10 = 0;
  v11 = a & 0x10;
  v43 = 0;
  AnimatedCursorFrame = (struct tagCURSOR *)a4;
  v13 = 0;
  if ( (*(_DWORD *)(a4 + 80) & 8) == 0
    || (AnimatedCursorFrame = GetAnimatedCursorFrame((struct tagACON *const)a4, a7)) != 0LL )
  {
    if ( *((_QWORD *)AnimatedCursorFrame + 16) )
    {
      if ( (a & 3) == 3 )
      {
        v13 = 1;
      }
      v43 = v13;
    }
    aa = *((_DWORD *)AnimatedCursorFrame + 35);
    v55 = *((_DWORD *)AnimatedCursorFrame + 36);
    if ( ShouldVirtualizeIconCursorSize(AnimatedCursorFrame) )
    {
      DpiForSystem = GetDpiForSystem();
      CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
      CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
      aa = EngMulDiv(aa, CursorSizeFromIndex, *((_DWORD *)AnimatedCursorFrame + 19));
      v55 = EngMulDiv(v55, CursorSizeFromIndex, *((_DWORD *)AnimatedCursorFrame + 19));
    }
    DpiDependentMetric = a5;
    if ( !a5 )
    {
      if ( (a & 8) != 0 )
      {
        v34 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(5, v34);
        a5 = DpiDependentMetric;
      }
      else
      {
        DpiDependentMetric = aa;
        a5 = aa;
      }
    }
    v15 = a6;
    v16 = 2LL;
    if ( !a6 )
    {
      if ( (a & 8) != 0 )
      {
        v35 = GetDpiForSystem();
        v17 = GetDpiDependentMetric(6, v35);
      }
      else
      {
        v17 = v55 / 2;
      }
      a6 = v17;
      v15 = v17;
    }
    UserSessionState = W32GetUserSessionState(v16);
    CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
    v19 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( a8 )
      {
        v36 = (Gre::Base *)GreCreateCompatibleDC((__int64)a1);
        if ( v36 )
        {
          CompatibleBitmap = GreCreateCompatibleBitmapEx(a1, DpiDependentMetric, v15, 0, 0LL, 0LL);
          v47 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v46 = 0LL;
            v57 = GreSelectBitmap((__int64)v36, CompatibleBitmap);
            GreGetBrushOrg((__int64)a1, &v46);
            GreSetBrushOrg(v36, v46, SHIDWORD(v46), 0LL);
            v51 = a8;
            v48 = 0LL;
            v49 = DpiDependentMetric;
            v50 = v15;
            GrePolyPatBlt(v36, 15728673, (struct _POLYPATBLT *)&v48, 1);
            if ( v43 )
            {
              v38 = 3;
              v39 = v11 != 0 ? -2134114272 : 13369376;
            }
            else
            {
              BltIcon(
                v36,
                0,
                0,
                DpiDependentMetric,
                v15,
                CompatibleDC,
                (__int64)AnimatedCursorFrame,
                1,
                v11 != 0 ? -2138570554 : 8913094);
              v38 = 2;
              v39 = v11 != 0 ? -2140798906 : 6684742;
            }
            BltIcon(v36, 0, 0, DpiDependentMetric, v15, CompatibleDC, (__int64)AnimatedCursorFrame, v38, v39);
            GreBitBltInternal(
              (__int64)a1,
              a2,
              a3,
              DpiDependentMetric,
              v15,
              (__int64)v36,
              0,
              0,
              0xCC0020u,
              0xFFFFFFFF,
              0);
            GreSelectBitmap((__int64)v36, v57);
            GreDeleteObject(v47);
            v10 = 1;
          }
          GreDeleteDC((__int64)v36);
        }
      }
      else
      {
        if ( v13 )
        {
          BltIcon(
            a1,
            a2,
            a3,
            DpiDependentMetric,
            v15,
            CompatibleDC,
            (__int64)AnimatedCursorFrame,
            3,
            v11 != 0 ? -2134114272 : 13369376);
        }
        else
        {
          v20 = a & 1;
          v21 = a & 2;
          v44 = v20;
          ab = v21;
          if ( v20 )
          {
            if ( v21 )
            {
              v22 = v11 != 0 ? -2138570554 : 8913094;
            }
            else
            {
              v22 = v11 != 0 ? -2134114272 : 13369376;
            }
            v23 = *((_QWORD *)AnimatedCursorFrame + 11);
            v56 = v22;
            v24 = GreSetBkColor(a1, 0xFFFFFF);
            v25 = GreSetTextColor(a1, 0);
            v26 = 1;
            v27 = v25;
            if ( *((_DWORD *)AnimatedCursorFrame + 34) != 1 )
            {
              v26 = 3;
            }
            v28 = GreSetStretchBltMode(a1, v26);
            v29 = GreSelectBitmap((__int64)CompatibleDC, v23);
            NtGdiStretchBlt(
              (__int64)a1,
              a2,
              a3,
              a5,
              a6,
              (__int64)CompatibleDC,
              0,
              0,
              *((_DWORD *)AnimatedCursorFrame + 35),
              *((_DWORD *)AnimatedCursorFrame + 36) >> 1,
              v56,
              0xFFFFFFFF);
            v30 = v28;
            v31 = a1;
            GreSetStretchBltMode(a1, v30);
            GreSetTextColor(a1, v27);
            GreSetBkColor(a1, v24);
            GreSelectBitmap((__int64)CompatibleDC, v29);
            v19 = CompatibleDC;
            v20 = v44;
            v21 = ab;
          }
          else
          {
            v31 = a1;
          }
          if ( v21 )
          {
            if ( v20 )
            {
              v33 = v11 != 0 ? -2140798906 : 6684742;
            }
            else
            {
              v33 = v11 != 0 ? -2134114272 : 13369376;
            }
            BltIcon(v31, a2, a3, a5, a6, v19, (__int64)AnimatedCursorFrame, 2, v33);
          }
        }
        v10 = 1;
      }
      GreDeleteDC((__int64)CompatibleDC);
    }
  }
  else
  {
    UserSetLastError(87);
  }
  return v10;
}
