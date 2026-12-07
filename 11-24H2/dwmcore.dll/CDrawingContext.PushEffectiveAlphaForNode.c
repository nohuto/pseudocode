/*
 * XREFs of ?PushEffectiveAlphaForNode@CDrawingContext@@AEAAJPEBVCVisual@@M_N@Z
 * Callers:
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDrawingContext::PushEffectiveAlphaForNode(
        CDrawingContext *this,
        const struct CVisual *a2,
        float a3,
        __int64 a4)
{
  __int64 v4; // r8
  char v5; // si
  const void **v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 result; // rax
  int v11; // eax
  DWORD v12; // esi
  int v13; // eax
  DWORD v14; // ebp
  int v15; // ecx
  __int128 v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0;
  if ( (_BYTE)a4 )
  {
    v7 = (const void **)((char *)this + 264);
    *(_QWORD *)&v16 = 8LL;
    *((_QWORD *)&v16 + 1) = a2;
    if ( *((_DWORD *)this + 68) == *((_DWORD *)this + 69) )
    {
      v11 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
              (__int64)this + 264,
              (__int64)a2,
              v4,
              a4,
              v7);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v11);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1278u, 0LL);
        return v12;
      }
    }
    v5 = 1;
    *((_OWORD *)*v7 + *((unsigned int *)v7 + 2)) = v16;
    v8 = *((_DWORD *)v7 + 5);
    if ( v8 <= ++*((_DWORD *)v7 + 2) )
    {
      v8 = *((_DWORD *)v7 + 2);
    }
    *((_DWORD *)v7 + 5) = v8;
  }
  if ( *((_DWORD *)this + 792) == *((_DWORD *)this + 793)
    && (v13 = CWatermarkStack<float,64,2,10>::Grow((__int64)this + 3160, (__int64)a2, v4, a4, (const void **)this + 395),
        v14 = v13,
        v13 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v13);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x127Cu, 0LL);
    result = v14;
    if ( v5 )
    {
      v15 = *((_DWORD *)this + 68);
      if ( v15 )
      {
        *((_DWORD *)this + 68) = v15 - 1;
      }
    }
  }
  else
  {
    *(float *)(*((_QWORD *)this + 395) + 4LL * (unsigned int)(*((_DWORD *)this + 792))++) = a3;
    v9 = *((_DWORD *)this + 795);
    if ( v9 <= *((_DWORD *)this + 792) )
    {
      v9 = *((_DWORD *)this + 792);
    }
    *((_DWORD *)this + 795) = v9;
    return 0LL;
  }
  return result;
}
