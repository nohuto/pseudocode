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

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall xxxSetInternalWindowPos(struct tagWND *a1, unsigned __int8 a2, struct tagRECT *a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __m128i v12; // xmm6
  __int64 v13; // rcx
  int v14; // edx
  int v15; // eax
  __int64 v16; // rbx
  __m128i v17; // xmm6
  __m128i *MonitorRect; // rax
  __m128i v19; // xmm0
  int v20; // ecx
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __m128i v23; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v24; // [rsp+50h] [rbp-30h] BYREF

  result = (__int64)UpdateCheckpoint(a1);
  v10 = result;
  if ( result )
  {
    if ( a3 )
    {
      v24 = *a3;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v11 = MonitorFromRect((__int64)a3, 1u, 0);
        v12 = *GetMonitorWorkRect(&v23, v11);
        v13 = GetMonitorRect(&v23, v11)->m128i_i64[0];
        v14 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 4)) - HIDWORD(v13);
        v24.bottom += v14;
        v15 = _mm_cvtsi128_si32(v12) - v13;
        v24.left += v15;
        v24.right += v15;
        v24.top += v14;
      }
      CHECKPOINT::SetNormalRect((CHECKPOINT *)v10, a1, &v24, 0);
    }
    if ( !a4 || *(_DWORD *)a4 == -1 )
    {
      v22 = *(_DWORD *)(v10 + 16) & 0xFFFFFFEF;
      *(_DWORD *)(v10 + 16) = v22;
      v21 = v22 & 0xFFFFFFFE;
    }
    else
    {
      *(_QWORD *)v10 = *a4;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v24 = *(struct tagRECT *)(v10 + 20);
        v16 = MonitorFromRect((__int64)&v24, 1u, 0);
        v17 = *GetMonitorWorkRect(&v23, v16);
        MonitorRect = GetMonitorRect(&v23, v16);
        v19 = *MonitorRect;
        *(_DWORD *)v10 += _mm_cvtsi128_si32(v17) - *(_OWORD *)MonitorRect;
        *(_DWORD *)(v10 + 4) += _mm_cvtsi128_si32(_mm_srli_si128(v17, 4)) - v19.m128i_i32[1];
      }
      v20 = *(_DWORD *)(v10 + 16) | 1;
      *(_DWORD *)(v10 + 16) = v20;
      v21 = v20 | 0x10u;
    }
    *(_DWORD *)(v10 + 16) = v21;
    LOBYTE(v9) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v9 & 0x20) != 0 )
    {
      if ( (v21 & 0x10) != 0 )
      {
        xxxSetWindowPos(a1, 0LL, *(_DWORD *)v10, *(_DWORD *)(v10 + 4), 0, 0, 21);
      }
    }
    else if ( (v9 & 1) == 0 && a3 )
    {
      xxxSetWindowPos(a1, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 4);
    }
    W32GetUserSessionState(v21, v9);
    xxxShowWindowEx(a1, a2, 0);
    return 1LL;
  }
  return result;
}
