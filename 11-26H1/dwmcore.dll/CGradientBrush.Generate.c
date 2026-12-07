/*
 * XREFs of ?Generate@CGradientBrush@@AEAAJPEAVCD3DDevice@@AEBVRetrievalParams@CGradientSource@@@Z
 * Callers:
 *     ?GetCurrentD2DLinearGradientBrush@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAUID2D1LinearGradientBrush@@@Z
 *     ?GetCurrentD2DRadialGradientBrush@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAUID2D1RadialGradientBrush@@@Z
 *     ?GetCurrentSurface@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?Generate@CGradientSource@@IEAAJPEAVCD3DDevice@@AEBVRetrievalParams@1@V?$span@$$CBUD2D1_GRADIENT_STOP@@$0?0@gsl@@_N33W4D2D1_EXTEND_MODE@@@Z
 *     ?GetExtendMode@CGradientBrush@@QEBA?AW4Enum@ExtendMode@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ToD2D1ExtendMode@ExtendMode@@YA?AW4D2D1_EXTEND_MODE@@W4Enum@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGradientBrush::Generate(
        CGradientBrush *this,
        struct CD3DDevice *a2,
        const struct CGradientSource::RetrievalParams *a3)
{
  __int64 v3; // rdi
  __int64 i; // rax
  char ExtendMode; // al
  unsigned int v9; // eax
  unsigned __int8 v10; // r8
  signed __int32 v11; // eax
  unsigned __int32 v12; // edi
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 27);
  gsl::details::extent_type<-1>::extent_type<-1>(v14, 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 28) - v3) >> 2));
  v14[1] = v3;
  if ( v14[0] == -1LL || !v3 && v14[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  *((_BYTE *)this + 241) = 1;
  for ( i = *((_QWORD *)this + 27); i != *((_QWORD *)this + 28); i += 20LL )
  {
    if ( *(float *)(i + 16) < 1.0 )
    {
      *((_BYTE *)this + 241) = 0;
      break;
    }
  }
  ExtendMode = CGradientBrush::GetExtendMode((__int64)this);
  v9 = ExtendMode::ToD2D1ExtendMode(ExtendMode);
  v11 = CGradientSource::Generate(
          (CGradientBrush *)((char *)this + 152),
          (__int64)a2,
          (__int64)a3,
          (__int64)v14,
          v10,
          *((_BYTE *)this + 241),
          *((_BYTE *)this + 242),
          v9);
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xF8u, 0LL);
  }
  else
  {
    *((_BYTE *)this + 240) = 1;
  }
  return v12;
}
