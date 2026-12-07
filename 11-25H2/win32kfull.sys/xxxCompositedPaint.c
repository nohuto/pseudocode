/*
 * XREFs of xxxCompositedPaint
 * Callers:
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  const struct tagRECT *result; // rax
  __int64 *p_left; // rbx
  struct tagRECT *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  HRGN v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbp
  HDC DCEx; // rax
  unsigned int top; // ebx
  HWND v19; // rsi
  unsigned int left; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  HDC v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  _DWORD *v31; // r8
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  _BYTE v45[8]; // [rsp+60h] [rbp-38h] BYREF
  const struct tagRECT *v46; // [rsp+68h] [rbp-30h]
  struct tagSIZE v47; // [rsp+A8h] [rbp+10h] BYREF
  struct tagPOINT v48; // [rsp+B0h] [rbp+18h] BYREF

  SetOrClrWF(1, hWnd, 0xB10u, 1);
  v3 = xxxCompositedTraverse(hWnd, v2);
  SetOrClrWF(0, hWnd, 0xB10u, 1);
  v46 = 0LL;
  v45[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v45);
  UserSessionState = W32GetUserSessionState(v5, v4);
  result = (const struct tagRECT *)GetProp((__int64)hWnd, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  p_left = (__int64 *)&result->left;
  if ( result )
  {
    v9 = (struct tagRECT *)&result[1];
    result = (const struct tagRECT *)IsRectEmptyInl(result + 1);
    v12 = (int)result;
    if ( !v3 && !(_DWORD)result )
    {
      result = (const struct tagRECT *)p_left[5];
      if ( result || (result = (const struct tagRECT *)CreateEmptyRgnPublic(), (p_left[5] = (__int64)result) != 0) )
      {
        if ( result != (const struct tagRECT *)1 )
        {
          v41 = W32GetUserSessionState(v11, v10);
          SetRectRgnIndirect(*(_QWORD *)(v41 + 50888), (__int64)v9);
          v44 = W32GetUserSessionState(v43, v42);
          result = (const struct tagRECT *)GreCombineRgn(p_left[5], p_left[5], *(_QWORD *)(v44 + 50888), 2LL);
        }
      }
      else
      {
        p_left[5] = 1LL;
      }
      v12 = 1;
      *v9 = 0LL;
    }
    v13 = (HRGN)p_left[5];
    if ( v13 )
    {
      xxxInternalInvalidate(hWnd, v13, 0x485u);
      result = (const struct tagRECT *)DeleteMaybeSpecialRgn(p_left[5]);
      p_left[5] = 0LL;
    }
    if ( !v12 )
    {
      v14 = *p_left;
      if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 26LL) & 8) != 0 )
      {
        v48 = 0LL;
        v29 = W32GetUserSessionState(v11, v13);
        v30 = GreSelectBitmap(*(_QWORD *)(v29 + 44440), v14);
        v31 = (_DWORD *)*((_QWORD *)hWnd + 5);
        v32 = v30;
        v47.cx = v31[24] - v31[22];
        v47.cy = v31[25] - v31[23];
        v34 = *(_QWORD *)(W32GetUserSessionState(v33, (unsigned int)v47.cy) + 44440);
        v37 = W32GetUserSessionState(v36, v35);
        UpdateSprite(
          *(HDEV *)(*(_QWORD *)(v37 + 44480) + 48LL),
          hWnd,
          v38,
          0LL,
          0LL,
          &v47,
          v34,
          &v48,
          0,
          0LL,
          0x40000000u,
          v9);
        v27 = W32GetUserSessionState(v40, v39);
        v28 = v32;
      }
      else
      {
        v15 = W32GetUserSessionState(v11, v13);
        v16 = GreSelectBitmap(*(_QWORD *)(v15 + 44440), v14);
        SetOrClrWF(0, hWnd, 0xB20u, 1);
        DCEx = _GetDCEx((HWND)hWnd, 0LL, 0x40010003u);
        top = v9->top;
        v19 = (HWND)DCEx;
        left = v9->left;
        v23 = W32GetUserSessionState(v22, v21);
        GreBitBltInternal(
          (__int64)v19,
          v9->left,
          v9->top,
          v9->right - v9->left,
          v9->bottom - v9->top,
          *(_QWORD *)(v23 + 44440),
          left,
          top,
          0xCC0020u,
          0,
          0);
        _ReleaseDC(v19, v24);
        SetOrClrWF(1, hWnd, 0xB20u, 1);
        v27 = W32GetUserSessionState(v26, v25);
        v28 = v16;
      }
      result = (const struct tagRECT *)GreSelectBitmap(*(_QWORD *)(v27 + 44440), v28);
      *v9 = 0LL;
    }
  }
  if ( v45[0] )
  {
    result = v46;
    --v46[1].bottom;
  }
  return result;
}
