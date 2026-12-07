/*
 * XREFs of xxxSetInternalWindowPos
 * Callers:
 *     NtUserSetInternalWindowPos
 * Callees:
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     UpdateCheckpoint
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSetInternalWindowPos(struct tagWND *a1, unsigned __int16 a2, struct tagRECT *a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 v10; // rbx
  __m128i v11; // xmm6
  __int64 v12; // rcx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rbx
  __m128i v16; // xmm6
  __m128i *MonitorRect; // rax
  __m128i v18; // xmm0
  int v19; // ecx
  __int64 v20; // rcx
  unsigned int v21; // ecx
  char v22; // dl
  __m128i v23; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v24; // [rsp+50h] [rbp-30h] BYREF

  result = (__int64)UpdateCheckpoint(a1);
  v9 = result;
  if ( result )
  {
    if ( a3 )
    {
      v24 = *a3;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v10 = MonitorFromRect((__int64)a3, 1u, 0);
        v11 = *GetMonitorWorkRect(&v23, v10);
        v12 = GetMonitorRect(&v23, v10)->m128i_i64[0];
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)) - HIDWORD(v12);
        v24.bottom += v13;
        v14 = _mm_cvtsi128_si32(v11) - v12;
        v24.left += v14;
        v24.right += v14;
        v24.top += v13;
      }
      CHECKPOINT::SetNormalRect((CHECKPOINT *)v9, a1, &v24, 0);
    }
    if ( !a4 || *(_DWORD *)a4 == -1 )
    {
      v21 = *(_DWORD *)(v9 + 16) & 0xFFFFFFEF;
      *(_DWORD *)(v9 + 16) = v21;
      v20 = v21 & 0xFFFFFFFE;
    }
    else
    {
      *(_QWORD *)v9 = *a4;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v24 = *(struct tagRECT *)(v9 + 20);
        v15 = MonitorFromRect((__int64)&v24, 1u, 0);
        v16 = *GetMonitorWorkRect(&v23, v15);
        MonitorRect = GetMonitorRect(&v23, v15);
        v18 = *MonitorRect;
        *(_DWORD *)v9 += _mm_cvtsi128_si32(v16) - *(_OWORD *)MonitorRect;
        *(_DWORD *)(v9 + 4) += _mm_cvtsi128_si32(_mm_srli_si128(v16, 4)) - v18.m128i_i32[1];
      }
      v19 = *(_DWORD *)(v9 + 16) | 1;
      *(_DWORD *)(v9 + 16) = v19;
      v20 = v19 | 0x10u;
    }
    *(_DWORD *)(v9 + 16) = v20;
    v22 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v22 & 0x20) != 0 )
    {
      if ( (v20 & 0x10) != 0 )
      {
        xxxSetWindowPos(a1, 0LL, *(_DWORD *)v9, *(_DWORD *)(v9 + 4), 0, 0, 21);
      }
    }
    else if ( (v22 & 1) == 0 && a3 )
    {
      xxxSetWindowPos(a1, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 4);
    }
    W32GetUserSessionState(v20);
    xxxShowWindowEx(a1, a2, 0);
    return 1LL;
  }
  return result;
}
