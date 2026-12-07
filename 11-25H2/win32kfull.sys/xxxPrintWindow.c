/*
 * XREFs of xxxPrintWindow
 * Callers:
 *     NtUserPrintWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetRedirectionFlags
 *     GetStyleWindow
 *     GreBitBltInternal
 *     GreSpDwmSyncCaptureSurfaceBits
 *     IntersectRect
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 */

__int64 __fastcall xxxPrintWindow(struct tagWND *a1, __int64 a2, char a3)
{
  HWND v3; // rdi
  unsigned int v4; // r15d
  int v6; // ebx
  _DWORD *v7; // rdx
  LONG left; // r12d
  int v9; // esi
  LONG top; // r13d
  int v11; // r14d
  __int64 StyleWindow; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  RECT v15; // xmm0
  __int64 v16; // rax
  __m128i v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  float *v21; // rax
  float v22; // xmm2_4
  HDC DCEx; // rbx
  HDC v24; // rdx
  int v26; // [rsp+68h] [rbp-29h]
  RECT rcSrc2; // [rsp+70h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+80h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+A8h] [rbp+17h]
  int v34; // [rsp+110h] [rbp+7Fh]

  v3 = (HWND)a1;
  v4 = 0;
  v34 = 0;
  rcDst = 0LL;
  v6 = 0;
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)a1);
  v7 = (_DWORD *)*((_QWORD *)v3 + 5);
  v26 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    left = v7[26] - v7[22];
    v9 = v7[28] - v7[26];
    top = v7[27] - v7[23];
    v11 = v7[29] - v7[27];
  }
  else
  {
    left = 0;
    v9 = v7[24] - v7[22];
    top = 0;
    v11 = v7[25] - v7[23];
  }
  if ( (a3 & 2) != 0 && (unsigned int)IsWindowDesktopComposed((__int64)v3) )
  {
    StyleWindow = GetStyleWindow((__int64)v3, 2568);
    v13 = StyleWindow;
    if ( StyleWindow )
    {
      if ( (HWND)StyleWindow != v3 )
      {
        v14 = *((_QWORD *)v3 + 5);
        if ( v26 )
        {
          v15 = *(RECT *)(v14 + 104);
        }
        else
        {
          v15 = *(RECT *)(v14 + 88);
        }
        v16 = *(_QWORD *)(v13 + 40);
        rcSrc2 = v15;
        v17 = *(__m128i *)(v16 + 88);
        LODWORD(v16) = _mm_cvtsi128_si32(v17);
        rcSrc2.bottom -= v17.m128i_i32[1];
        rcSrc2.top -= v17.m128i_i32[1];
        rcSrc2.left -= v16;
        rcSrc2.right -= v16;
        rcSrc1.right = v17.m128i_i32[2] - v16;
        rcSrc1.bottom = v17.m128i_i32[3] - v17.m128i_i32[1];
        rcSrc1.top = 0;
        rcSrc1.left = 0;
        v4 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        if ( !v4 )
        {
          goto LABEL_33;
        }
        v3 = (HWND)v13;
        left = rcDst.left;
        v9 = rcDst.right - rcDst.left;
        top = rcDst.top;
        v11 = rcDst.bottom - rcDst.top;
        *(_QWORD *)&rcSrc2.left = v31;
        v31 = v13;
        HMLockObject(v13);
        if ( *(_QWORD *)&rcSrc2.left )
        {
          HMUnlockObject(*(__int64 *)&rcSrc2.left);
        }
      }
      v6 = 1;
    }
    else
    {
      v6 = 0;
    }
  }
  if ( (GetRedirectionFlags((__int64)v3, (__int64)v7) & 8) != 0 )
  {
    goto LABEL_22;
  }
  if ( (int)SetRedirectedWindow((struct tagWND *)v3, 8) >= 0 )
  {
    if ( v6 )
    {
      *((_DWORD *)v3 + 95) |= 0x20000000u;
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) |= 1u;
    }
    v34 = 1;
LABEL_22:
    xxxInternalUpdateWindow((struct tagWND *)v3, 1LL);
    if ( v6 )
    {
      UserSessionSwitchLeaveCrit(v20, v19);
      v21 = (float *)*((_QWORD *)v3 + 27);
      v22 = FLOAT_1_0;
      if ( v21 )
      {
        v22 = *v21;
      }
      v4 = GreSpDwmSyncCaptureSurfaceBits(*(Gre::Base **)v3, a2, v22, left, top, v9, v11);
      EnterCrit(1LL, 0LL);
    }
    else
    {
      v4 = 1;
      DCEx = _GetDCEx(v3, 0LL, 3u);
      GreBitBltInternal(a2, 0, 0, v9, v11, (__int64)DCEx, left, top, 0x80CC0020, 0, 0);
      _ReleaseDC((HWND)DCEx, v24);
    }
    if ( v34 && ((*(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) & 1) != 0 || ((_DWORD)v3[95] & 0x20000000) != 0) )
    {
      UnsetRedirectedWindow((struct tagWND *)v3, 8LL);
      *(_DWORD *)(*((_QWORD *)v3 + 5) + 232LL) &= ~1u;
      *((_DWORD *)v3 + 95) &= ~0x20000000u;
    }
    goto LABEL_33;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 26LL) & 0x20) != 0 )
  {
    v4 = 1;
  }
LABEL_33:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v18);
  return v4;
}
