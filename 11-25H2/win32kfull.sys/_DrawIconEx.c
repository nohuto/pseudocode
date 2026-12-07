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
  __int64 v14; // rdx
  unsigned int DpiDependentMetric; // ebx
  unsigned int v16; // edi
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 UserSessionState; // rax
  HDC v20; // rcx
  int v21; // eax
  int v22; // esi
  int v23; // eax
  __int64 v24; // rbx
  int v25; // r14d
  int v26; // eax
  int v27; // edx
  int v28; // esi
  int v29; // edi
  __int64 v30; // rbx
  int v31; // edx
  Gre::Base *v32; // rdi
  int v34; // eax
  UINT v35; // eax
  UINT v36; // eax
  Gre::Base *v37; // rsi
  __int64 CompatibleBitmap; // rax
  int v39; // r8d
  int v40; // eax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  int v44; // [rsp+68h] [rbp-41h]
  int v45; // [rsp+68h] [rbp-41h]
  HDC CompatibleDC; // [rsp+70h] [rbp-39h]
  __int64 v47; // [rsp+78h] [rbp-31h] BYREF
  __int64 v48; // [rsp+80h] [rbp-29h]
  __int64 v49; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v50; // [rsp+90h] [rbp-19h]
  unsigned int v51; // [rsp+94h] [rbp-15h]
  __int64 v52; // [rsp+98h] [rbp-11h]
  int v56; // [rsp+110h] [rbp+67h]
  INT v57; // [rsp+110h] [rbp+67h]
  __int64 v58; // [rsp+110h] [rbp+67h]
  INT aa; // [rsp+138h] [rbp+8Fh]
  INT ab; // [rsp+138h] [rbp+8Fh]

  v10 = 0;
  v11 = a & 0x10;
  v44 = 0;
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
      v44 = v13;
    }
    aa = *((_DWORD *)AnimatedCursorFrame + 35);
    v56 = *((_DWORD *)AnimatedCursorFrame + 36);
    if ( ShouldVirtualizeIconCursorSize(AnimatedCursorFrame, 1LL) )
    {
      DpiForSystem = GetDpiForSystem();
      CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
      CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
      aa = EngMulDiv(aa, CursorSizeFromIndex, *((_DWORD *)AnimatedCursorFrame + 19));
      v56 = EngMulDiv(v56, CursorSizeFromIndex, *((_DWORD *)AnimatedCursorFrame + 19));
    }
    DpiDependentMetric = a5;
    if ( !a5 )
    {
      if ( (a & 8) != 0 )
      {
        v35 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(5, v35);
        a5 = DpiDependentMetric;
      }
      else
      {
        DpiDependentMetric = aa;
        a5 = aa;
      }
    }
    v16 = a6;
    v17 = 2LL;
    if ( !a6 )
    {
      if ( (a & 8) != 0 )
      {
        v36 = GetDpiForSystem();
        v18 = GetDpiDependentMetric(6, v36);
      }
      else
      {
        v14 = (unsigned int)(v56 >> 31);
        LODWORD(v14) = v56 % 2;
        v18 = v56 / 2;
      }
      a6 = v18;
      v16 = v18;
    }
    UserSessionState = W32GetUserSessionState(v17, v14);
    CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
    v20 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( a8 )
      {
        v37 = (Gre::Base *)GreCreateCompatibleDC((__int64)a1);
        if ( v37 )
        {
          CompatibleBitmap = GreCreateCompatibleBitmapEx(a1, DpiDependentMetric, v16, 0, 0LL, 0LL);
          v48 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            v47 = 0LL;
            v58 = GreSelectBitmap((__int64)v37, CompatibleBitmap);
            GreGetBrushOrg((__int64)a1, &v47);
            GreSetBrushOrg(v37, v47, SHIDWORD(v47), 0LL);
            v52 = a8;
            v49 = 0LL;
            v50 = DpiDependentMetric;
            v51 = v16;
            GrePolyPatBlt(v37, 15728673, (struct _POLYPATBLT *)&v49, 1);
            if ( v44 )
            {
              v39 = 3;
              v40 = v11 != 0 ? -2134114272 : 13369376;
            }
            else
            {
              BltIcon(
                v37,
                0,
                0,
                DpiDependentMetric,
                v16,
                CompatibleDC,
                (__int64)AnimatedCursorFrame,
                1,
                v11 != 0 ? -2138570554 : 8913094);
              v39 = 2;
              v40 = v11 != 0 ? -2140798906 : 6684742;
            }
            BltIcon(v37, 0, 0, DpiDependentMetric, v16, CompatibleDC, (__int64)AnimatedCursorFrame, v39, v40);
            GreBitBltInternal(
              (__int64)a1,
              a2,
              a3,
              DpiDependentMetric,
              v16,
              (__int64)v37,
              0,
              0,
              0xCC0020u,
              0xFFFFFFFF,
              0);
            GreSelectBitmap((__int64)v37, v58);
            GreDeleteObject(v48);
            v10 = 1;
          }
          GreDeleteDC((__int64)v37);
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
            v16,
            CompatibleDC,
            (__int64)AnimatedCursorFrame,
            3,
            v11 != 0 ? -2134114272 : 13369376);
        }
        else
        {
          v21 = a & 1;
          v22 = a & 2;
          v45 = v21;
          ab = v22;
          if ( v21 )
          {
            if ( v22 )
            {
              v23 = v11 != 0 ? -2138570554 : 8913094;
            }
            else
            {
              v23 = v11 != 0 ? -2134114272 : 13369376;
            }
            v24 = *((_QWORD *)AnimatedCursorFrame + 11);
            v57 = v23;
            v25 = GreSetBkColor(a1, 0xFFFFFF);
            v26 = GreSetTextColor(a1, 0);
            v27 = 1;
            v28 = v26;
            if ( *((_DWORD *)AnimatedCursorFrame + 34) != 1 )
            {
              v27 = 3;
            }
            v29 = GreSetStretchBltMode(a1, v27);
            v30 = GreSelectBitmap((__int64)CompatibleDC, v24);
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
              v57,
              0xFFFFFFFF);
            v31 = v29;
            v32 = a1;
            GreSetStretchBltMode(a1, v31);
            GreSetTextColor(a1, v28);
            GreSetBkColor(a1, v25);
            GreSelectBitmap((__int64)CompatibleDC, v30);
            v20 = CompatibleDC;
            v21 = v45;
            v22 = ab;
          }
          else
          {
            v32 = a1;
          }
          if ( v22 )
          {
            if ( v21 )
            {
              v34 = v11 != 0 ? -2140798906 : 6684742;
            }
            else
            {
              v34 = v11 != 0 ? -2134114272 : 13369376;
            }
            BltIcon(v32, a2, a3, a5, a6, v20, (__int64)AnimatedCursorFrame, 2, v34);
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
