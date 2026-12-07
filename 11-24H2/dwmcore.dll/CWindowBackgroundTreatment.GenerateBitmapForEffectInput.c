/*
 * XREFs of ?GenerateBitmapForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?Create@CWindowBackgroundBitmapProducer@@SAJPEAVCWindowBackgroundTreatment@@PEAPEAV1@@Z
 *     ?EnsureRealizationInternal@CCachedImageProducer@@IEAAJPEAVCDrawingContext@@PEAPEBVCCachedRealization@1@@Z
 *     ?RemoveStaleRealization@CWindowBackgroundBitmapProducer@@QEAAXAEBVRenderTargetInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CWindowBackgroundTreatment::GenerateBitmapForEffectInput(
        CWindowBackgroundTreatment *this,
        struct CDrawingContext *a2,
        double a3)
{
  CCachedImageProducer **v5; // rsi
  struct CCachedImageProducer::CCachedRealization ***v6; // rdi
  const struct RenderTargetInfo *v7; // rax
  CCachedImageProducer *v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // xmm1_8
  __int64 v14; // xmm1_8
  struct CCachedImageProducer::CCachedRealization *v15; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+30h] [rbp-98h] BYREF
  char v17; // [rsp+40h] [rbp-88h]
  __int128 v18; // [rsp+60h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 64LL))(
          *((_QWORD *)this + 9),
          22LL) )
  {
    v5 = (CCachedImageProducer **)((char *)this + 80);
    v6 = (struct CCachedImageProducer::CCachedRealization ***)*((_QWORD *)this + 10);
    if ( v6 )
    {
      v7 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
      CWindowBackgroundBitmapProducer::RemoveStaleRealization(v6, v7);
    }
    else
    {
      *v5 = 0LL;
      v12 = CWindowBackgroundBitmapProducer::Create(this, (struct CWindowBackgroundBitmapProducer **)this + 10, a3);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          126LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
          (const char *)(unsigned int)v12);
        return v10;
      }
      v13 = *((_QWORD *)this + 13);
      *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)this + 88);
      *((_QWORD *)this + 19) = v13;
    }
    v17 = 0;
    v16 = 0LL;
    v18 = 0LL;
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v16);
    memset_0(&v16, 0, 0x70uLL);
    v8 = *v5;
    v15 = 0LL;
    *((_QWORD *)this + 39) = &v16;
    v9 = CCachedImageProducer::EnsureRealizationInternal(v8, a2, &v15);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( *((_BYTE *)this + 302) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 993) + 184LL))(*((_QWORD *)a2 + 993)) )
        {
          *((_BYTE *)this + 300) = 1;
        }
      }
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        515LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
        (const char *)(unsigned int)v9);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        159LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windowbackgroundtreatment.cpp",
        (const char *)v10);
    }
    *((_QWORD *)this + 39) = 0LL;
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v16);
    return v10;
  }
  result = 0LL;
  v14 = *((_QWORD *)this + 13);
  *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)this + 88);
  *((_QWORD *)this + 19) = v14;
  return result;
}
