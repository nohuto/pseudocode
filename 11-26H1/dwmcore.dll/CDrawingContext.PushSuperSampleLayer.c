/*
 * XREFs of ?PushSuperSampleLayer@CDrawingContext@@QEAAJAEBUD2D_POINTANDSIZE_L@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 * Callees:
 *     ??_ECSuperSampleLayer@@UEAAPEAXI@Z
 *     ?Create@CSuperSampleLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushSuperSampleLayer(CDrawingContext *this, __int128 *a2, _OWORD *a3)
{
  __int64 v3; // rax
  __int128 v5; // xmm0
  _QWORD *v6; // rcx
  signed int v7; // r9d
  UINT32 v8; // eax
  bool v9; // cc
  signed __int32 v10; // ebx
  __int64 v11; // r9
  unsigned int v12; // eax
  UINT32 v14[6]; // [rsp+30h] [rbp-18h] BYREF
  CSuperSampleLayer *v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 4);
  v5 = *a2;
  v6 = (_QWORD *)*((_QWORD *)this + 3);
  v15 = 0LL;
  v7 = *(_DWORD *)(v3 + 968);
  v8 = v7;
  v9 = v7 < *((_DWORD *)a2 + 2);
  *(_OWORD *)v14 = v5;
  if ( !v9 )
  {
    v8 = *((_DWORD *)a2 + 2);
  }
  v9 = v7 < *((_DWORD *)a2 + 3);
  v14[2] = v8;
  if ( !v9 )
  {
    v7 = *((_DWORD *)a2 + 3);
  }
  v14[3] = v7;
  v10 = CSuperSampleLayer::Create(v6, v14, a3, &v15);
  if ( v10 < 0 )
  {
    v12 = 3832;
  }
  else
  {
    LOBYTE(v11) = 1;
    v10 = CDrawingContext::PushLayer(this, 0LL, v15, v11, 0);
    if ( v10 >= 0 )
    {
      return (unsigned int)v10;
    }
    v12 = 3838;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v12, 0LL);
  if ( v15 )
  {
    CSuperSampleLayer::`vector deleting destructor'(v15, 1);
  }
  return (unsigned int)v10;
}
