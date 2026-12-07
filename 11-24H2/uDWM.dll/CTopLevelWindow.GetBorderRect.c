/*
 * XREFs of ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 * Callers:
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateRectFromWindow@CCaptureBorderVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 */

struct tagRECT *__fastcall CTopLevelWindow::GetBorderRect(
        CTopLevelWindow *this,
        struct tagRECT *__return_ptr retstr,
        char a3)
{
  bool v3; // zf
  struct tagRECT *v5; // r9
  CTopLevelWindow *v6; // r10
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  unsigned int v9; // edx
  int v10; // ebx
  int v11; // r11d
  int v12; // r8d
  LONG v13; // edi
  _DWORD *v14; // rax
  LONG v15; // ecx
  int v16; // r8d
  struct tagRECT *result; // rax
  __m128i v18; // xmm2
  _DWORD *v19; // rdx

  v3 = (*((_BYTE *)this + 584) & 0x20) == 0;
  v5 = retstr;
  v6 = this;
  *retstr = 0LL;
  if ( v3 )
  {
    if ( CDesktopManager::IsHighContrastMode() )
    {
      v10 = 0;
      v11 = 0;
      v12 = 0;
LABEL_10:
      v13 = 0;
      goto LABEL_11;
    }
    v8 = *(_DWORD **)(v7 + 712);
    if ( (v8[31] & 0x20000) == 0 )
    {
      v9 = (v8[87] + 48) / 0x60u;
      v10 = *((_DWORD *)v6 + 147) - v9;
      if ( v10 < 0 )
      {
        v10 = 0;
      }
      v11 = *((_DWORD *)v6 + 148) - v9;
      if ( v11 < 0 )
      {
        v11 = 0;
      }
      v12 = *((_DWORD *)v6 + 150) - v9;
      if ( v12 < 0 )
      {
        v12 = 0;
      }
      goto LABEL_10;
    }
    v10 = v8[20];
    v11 = v8[21];
    v13 = v8[22];
    v12 = v8[23];
  }
  else
  {
    v18 = *(__m128i *)((char *)this + 636);
    v13 = *((_DWORD *)this + 161);
    v10 = _mm_cvtsi128_si32(v18);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 12));
    v11 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 4));
  }
LABEL_11:
  if ( a3 )
  {
    v19 = (_DWORD *)*((_QWORD *)v6 + 89);
    v5->left = v10 + v19[12];
    v5->top = v13 + v19[13];
    v15 = v19[15] - v12;
    v16 = v19[14];
  }
  else
  {
    v14 = (_DWORD *)*((_QWORD *)v6 + 89);
    v5->left = v10;
    v5->top = v13;
    v15 = v14[15] - v14[13] - v12;
    v16 = v14[14] - v14[12];
  }
  result = v5;
  v5->right = v16 - v11;
  v5->bottom = v15;
  return result;
}
