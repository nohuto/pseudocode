/*
 * XREFs of ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 * Callers:
 *     ?BeginFrame@CSubDrawingContext@@AEAAJAEBVCMILMatrix@@@Z
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@_NHM@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?PushStacksForBspChildVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?PushStacksForBspRootVisual@CBspPreComputeHelper@@AEAAJPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CWatermarkStack<float,64,2,10>::Push(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  void *v12; // rax
  void *v13; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(unsigned int *)(a1 + 8);
  v5 = *(unsigned int *)(a1 + 12);
  if ( (_DWORD)v4 == (_DWORD)v5 )
  {
    v8 = 2 * v5;
    if ( (unsigned __int64)(2 * v5) <= 0xFFFFFFFF )
    {
      if ( (unsigned int)v8 <= 0x40 )
      {
        v8 = 64LL;
      }
      v11 = 4 * v4;
      if ( (unsigned __int64)(4 * v4) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v8 <= 4 )
        {
          v10 = -2147024809;
        }
        else
        {
          v12 = MIDL_user_allocate(4 * v8);
          v13 = v12;
          if ( v12 )
          {
            memcpy_0(v12, *(const void **)a1, v11);
            operator delete(*(void **)a1);
            *(_QWORD *)a1 = v13;
            *(_DWORD *)(a1 + 12) = v8;
            goto LABEL_2;
          }
          v10 = -2147024882;
        }
        v9 = 104LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v10);
        return v10;
      }
      v9 = 101LL;
    }
    else
    {
      v9 = 98LL;
    }
    v10 = -2147024362;
    goto LABEL_8;
  }
LABEL_2:
  *(_DWORD *)(*(_QWORD *)a1 + 4LL * (unsigned int)(*(_DWORD *)(a1 + 8))++) = *a2;
  v6 = *(_DWORD *)(a1 + 20);
  if ( v6 <= *(_DWORD *)(a1 + 8) )
  {
    v6 = *(_DWORD *)(a1 + 8);
  }
  *(_DWORD *)(a1 + 20) = v6;
  return 0LL;
}
