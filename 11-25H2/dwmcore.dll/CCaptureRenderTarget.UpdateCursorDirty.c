/*
 * XREFs of ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 * Callers:
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ??0?$CMergedRectBase@$03@@QEAA@_N@Z
 *     ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?ComputeCursorInvalidRects@CCaptureRenderTarget@@IEBAXPEAVCMergedRect@@@Z
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     __security_check_cookie
 */

void __fastcall CCaptureRenderTarget::UpdateCursorDirty(CCaptureRenderTarget *this, char a2, char a3)
{
  _QWORD *Rects; // rax
  _QWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int128 v13; // xmm0
  _QWORD v14[2]; // [rsp+20h] [rbp-D8h] BYREF
  _OWORD v15[10]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-28h]
  int v17; // [rsp+D8h] [rbp-20h]

  if ( a3 && (a2 || *((_DWORD *)this + 84)) )
  {
    CMergedRectBase<4>::CMergedRectBase<4>((__int64)v15, 0);
    if ( *((_DWORD *)this + 49) == 1 )
    {
      CCaptureRenderTarget::ComputeCursorInvalidRects(this, (struct CMergedRect *)v15);
    }
    if ( !*((_BYTE *)this + 2592) )
    {
      Rects = CMergedRectBase<4>::GetRects((unsigned int *)this + 682, v14);
      CTargetDirtyBase<8>::AddDirtyRects((__int64)this + 320, Rects);
      v5 = CMergedRectBase<4>::GetRects((unsigned int *)v15, v14);
      CTargetDirtyBase<8>::AddDirtyRects((__int64)this + 320, v5);
    }
    v6 = v15[1];
    *(_OWORD *)((char *)this + 2728) = v15[0];
    v7 = v15[2];
    *(_OWORD *)((char *)this + 2744) = v6;
    v8 = v15[3];
    *(_OWORD *)((char *)this + 2760) = v7;
    v9 = v15[4];
    *(_OWORD *)((char *)this + 2776) = v8;
    v10 = v15[5];
    *(_OWORD *)((char *)this + 2792) = v9;
    v11 = v15[6];
    *(_OWORD *)((char *)this + 2808) = v10;
    *(_OWORD *)((char *)this + 2824) = v11;
    *(_OWORD *)((char *)this + 2840) = v15[7];
    v12 = v16;
    v13 = v15[9];
    *(_OWORD *)((char *)this + 2856) = v15[8];
    *(_OWORD *)((char *)this + 2872) = v13;
    *((_QWORD *)this + 361) = v12;
    *((_DWORD *)this + 724) = v17;
  }
}
