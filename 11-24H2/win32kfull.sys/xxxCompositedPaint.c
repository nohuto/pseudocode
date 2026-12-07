/*
 * XREFs of xxxCompositedPaint
 * Callers:
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     _GetProp
 *     GreBitBltInternal
 *     SetOrClrWF
 *     UpdateSprite
 *     xxxInternalInvalidate
 */

const struct tagRECT *__fastcall xxxCompositedPaint(struct tagWND *hWnd)
{
  __int64 v2; // rdx
  int v3; // esi
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentThreadWin32Thread; // r13
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  const struct tagRECT *result; // rax
  __int64 *p_left; // rbx
  struct tagRECT *v12; // r14
  __int64 v13; // rcx
  int v14; // edi
  HRGN v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbp
  HDC DCEx; // rax
  unsigned int top; // ebx
  HWND v21; // rsi
  unsigned int left; // edi
  __int64 v23; // rcx
  __int64 v24; // rax
  HDC v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  _DWORD *v31; // r8
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  struct tagSIZE v42; // [rsp+A8h] [rbp+10h] BYREF
  struct tagPOINT v43; // [rsp+B0h] [rbp+18h] BYREF

  SetOrClrWF(1, hWnd, 0xB10u, 1);
  v3 = xxxCompositedTraverse(hWnd, v2);
  SetOrClrWF(0, hWnd, 0xB10u, 1);
  AtomicExecutionCheck::EnforceConsistency(v4);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionState = W32GetUserSessionState(v8);
  result = (const struct tagRECT *)GetProp((__int64)hWnd, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  p_left = (__int64 *)&result->left;
  if ( result )
  {
    v12 = (struct tagRECT *)&result[1];
    result = (const struct tagRECT *)IsRectEmptyInl(result + 1);
    v14 = (int)result;
    if ( !v3 && !(_DWORD)result )
    {
      result = (const struct tagRECT *)p_left[5];
      if ( result || (result = (const struct tagRECT *)CreateEmptyRgnPublic(), (p_left[5] = (__int64)result) != 0) )
      {
        if ( result != (const struct tagRECT *)1 )
        {
          v39 = W32GetUserSessionState(v13);
          SetRectRgnIndirect(*(_QWORD *)(v39 + 50888), (__int64)v12);
          v41 = W32GetUserSessionState(v40);
          result = (const struct tagRECT *)GreCombineRgn(p_left[5], p_left[5], *(_QWORD *)(v41 + 50888), 2LL);
        }
      }
      else
      {
        p_left[5] = 1LL;
      }
      v14 = 1;
      *v12 = 0LL;
    }
    v15 = (HRGN)p_left[5];
    if ( v15 )
    {
      xxxInternalInvalidate(hWnd, v15, 0x485u);
      result = (const struct tagRECT *)DeleteMaybeSpecialRgn(p_left[5]);
      p_left[5] = 0LL;
    }
    if ( !v14 )
    {
      v16 = *p_left;
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 26LL) & 8) != 0 )
      {
        v43 = 0LL;
        v29 = W32GetUserSessionState(v13);
        v30 = GreSelectBitmap(*(_QWORD *)(v29 + 44440), v16);
        v31 = (_DWORD *)*((_QWORD *)hWnd + 5);
        v32 = v30;
        v42.cx = v31[24] - v31[22];
        v42.cy = v31[25] - v31[23];
        v34 = *(_QWORD *)(W32GetUserSessionState(v33) + 44440);
        v36 = W32GetUserSessionState(v35);
        UpdateSprite(
          *(HDEV *)(*(_QWORD *)(v36 + 44480) + 48LL),
          hWnd,
          v37,
          0LL,
          0LL,
          &v42,
          v34,
          &v43,
          0,
          0LL,
          0x40000000u,
          v12);
        v27 = W32GetUserSessionState(v38);
        v28 = v32;
      }
      else
      {
        v17 = W32GetUserSessionState(v13);
        v18 = GreSelectBitmap(*(_QWORD *)(v17 + 44440), v16);
        SetOrClrWF(0, hWnd, 0xB20u, 1);
        DCEx = _GetDCEx((HWND)hWnd, 0LL, 0x40010003u);
        top = v12->top;
        v21 = (HWND)DCEx;
        left = v12->left;
        v24 = W32GetUserSessionState(v23);
        GreBitBltInternal(
          (__int64)v21,
          v12->left,
          v12->top,
          v12->right - v12->left,
          v12->bottom - v12->top,
          *(_QWORD *)(v24 + 44440),
          left,
          top,
          0xCC0020u,
          0,
          0);
        _ReleaseDC(v21, v25);
        SetOrClrWF(1, hWnd, 0xB20u, 1);
        v27 = W32GetUserSessionState(v26);
        v28 = v18;
      }
      result = (const struct tagRECT *)GreSelectBitmap(*(_QWORD *)(v27 + 44440), v28);
      *v12 = 0LL;
    }
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  return result;
}
