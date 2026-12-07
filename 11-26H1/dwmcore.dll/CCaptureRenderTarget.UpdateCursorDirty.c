/*
 * XREFs of ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 * Callers:
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?ComputeCursorInvalidRects@CCaptureRenderTarget@@IEBAXPEAVCMergedRect@@@Z
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     __security_check_cookie
 */

void __fastcall CCaptureRenderTarget::UpdateCursorDirty(CCaptureRenderTarget *this, char a2, char a3)
{
  bool v4; // zf
  _QWORD *Rects; // rax
  _QWORD *v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // xmm0
  _QWORD v15[2]; // [rsp+20h] [rbp-D8h] BYREF
  _OWORD v16[10]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-28h]
  int v18; // [rsp+D8h] [rbp-20h]

  if ( a3 && (a2 || *((_DWORD *)this + 106)) )
  {
    LODWORD(v16[0]) = 0;
    `vector constructor iterator'(
      (char *)v16 + 4,
      16LL,
      5LL,
      (void (__fastcall *)(char *))TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>);
    v4 = *((_DWORD *)this + 46) == 1;
    BYTE4(v17) = 0;
    LOBYTE(v18) = -1;
    if ( v4 )
    {
      CCaptureRenderTarget::ComputeCursorInvalidRects(this, (struct CMergedRect *)v16);
    }
    if ( !*((_BYTE *)this + 2264) )
    {
      Rects = CMergedRectBase<4>::GetRects((unsigned int *)this + 600, v15);
      CTargetDirtyBase<8>::AddDirtyRects((__int64)this + 408, Rects);
      v6 = CMergedRectBase<4>::GetRects((unsigned int *)v16, v15);
      CTargetDirtyBase<8>::AddDirtyRects((__int64)this + 408, v6);
    }
    v7 = v16[1];
    *((_OWORD *)this + 150) = v16[0];
    v8 = v16[2];
    *((_OWORD *)this + 151) = v7;
    v9 = v16[3];
    *((_OWORD *)this + 152) = v8;
    v10 = v16[4];
    *((_OWORD *)this + 153) = v9;
    v11 = v16[5];
    *((_OWORD *)this + 154) = v10;
    v12 = v16[6];
    *((_OWORD *)this + 155) = v11;
    *((_OWORD *)this + 156) = v12;
    *((_OWORD *)this + 157) = v16[7];
    v13 = v17;
    v14 = v16[9];
    *((_OWORD *)this + 158) = v16[8];
    *((_OWORD *)this + 159) = v14;
    *((_QWORD *)this + 320) = v13;
    *((_DWORD *)this + 642) = v18;
  }
}
