/*
 * XREFs of ?GetTransformAndClipForCursor@CMonitorTransform@@QEBAX_NPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?UpdateHardwareCursor@COverlayContext@@AEAAX_N@Z
 * Callees:
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 */

char __fastcall CMonitorTransform::GetTransformAndClipForCursor(__int64 a1, char a2, __int64 a3, struct D2D_RECT_F *a4)
{
  __int64 v4; // rax
  FLOAT v5; // eax
  int v6; // ebx
  int v7; // r11d
  _DWORD *v8; // r10
  int v9; // r11d
  float v11[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 289) )
  {
    v4 = a2 != 0 ? 0x88 : 0;
    *(_OWORD *)a3 = *(_OWORD *)(v4 + a1 + 84);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v4 + a1 + 100);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v4 + a1 + 116);
    *(_OWORD *)(a3 + 48) = *(_OWORD *)(v4 + a1 + 132);
    v5 = *(float *)(v4 + a1 + 148);
    *(FLOAT *)(a3 + 64) = v5;
    if ( a2 )
    {
      a4->left = 0.0;
      a4->top = 0.0;
      a4->right = *(FLOAT *)(a1 + 72);
      v5 = *(float *)(a1 + 76);
      a4->bottom = v5;
    }
    else
    {
      *a4 = *(struct D2D_RECT_F *)(a1 + 40);
    }
  }
  else
  {
    if ( ((*(_DWORD *)(a1 + 80) - 2) & 0xFFFFFFFD) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
      v7 = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
      v7 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
    }
    v11[0] = 0.0;
    v11[1] = 0.0;
    v11[2] = (float)v6;
    v11[3] = (float)v7;
    LOBYTE(v5) = CMILMatrix::InferAffineMatrix(a3, (float *)(a1 + 8), v11);
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v6;
    v8[3] = v9;
  }
  return LOBYTE(v5);
}
