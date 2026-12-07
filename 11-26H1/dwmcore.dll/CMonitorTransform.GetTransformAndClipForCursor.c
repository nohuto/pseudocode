/*
 * XREFs of ?GetTransformAndClipForCursor@CMonitorTransform@@QEBAX_NPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?UpdateHardwareCursor@COverlayContext@@IEAAX_N@Z
 * Callees:
 *     ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 */

__int64 __fastcall CMonitorTransform::GetTransformAndClipForCursor(__int64 a1, char a2, __int64 a3, LONG *a4)
{
  __int64 v5; // rax
  __int64 result; // rax
  int v7; // r11d
  int v8; // r10d
  LONG v9; // r11d
  LONG v10; // r10d
  struct tagRECT v11; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v12; // [rsp+30h] [rbp-10h] BYREF

  if ( *(_BYTE *)(a1 + 381) )
  {
    v5 = a2 != 0 ? 0x88 : 0;
    *(_OWORD *)a3 = *(_OWORD *)(v5 + a1 + 100);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v5 + a1 + 116);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v5 + a1 + 132);
    *(_OWORD *)(a3 + 48) = *(_OWORD *)(v5 + a1 + 148);
    result = *(unsigned int *)(v5 + a1 + 164);
    *(_DWORD *)(a3 + 64) = result;
    if ( a2 )
    {
      v11 = 0LL;
      CMonitorTransform::GetDesktopPlaneRects((struct tagRECT *)a1, &v11, &v12, a3);
      *a4 = v11.left;
      a4[1] = v11.top;
      a4[2] = v11.right;
      result = (unsigned int)v11.bottom;
      a4[3] = v11.bottom;
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)(a1 + 40);
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 96) == 2 || *(_DWORD *)(a1 + 96) == 4 )
    {
      v7 = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
      v8 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
      v8 = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
    }
    *(_QWORD *)&v11.left = 0LL;
    *(float *)&v11.right = (float)v7;
    *(float *)&v11.bottom = (float)v8;
    result = CMILMatrix::InferAffineMatrix(a3, (float *)(a1 + 8), (float *)&v11.left);
    *(_QWORD *)a4 = 0LL;
    a4[2] = v9;
    a4[3] = v10;
  }
  return result;
}
