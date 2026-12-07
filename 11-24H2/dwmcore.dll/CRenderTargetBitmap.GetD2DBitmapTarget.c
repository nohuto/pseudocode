/*
 * XREFs of ?GetD2DBitmapTarget@CRenderTargetBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetBitmap::GetD2DBitmapTarget(
        CRenderTargetBitmap *this,
        struct ID2D1Bitmap1 **a2,
        char a3)
{
  signed __int32 v6; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  signed __int32 v9; // eax
  CDxHandleBitmapRealization *v11; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v11 = 0LL;
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset(&v11);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CDxHandleBitmapRealization **))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
           &v11);
    v8 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x1A7u, 0LL);
    }
    else
    {
      LOBYTE(v7) = a3;
      v9 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *, struct ID2D1Bitmap1 **, __int64))(*(_QWORD *)v11 + 168LL))(
             v11,
             a2,
             v7);
      v8 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1A9u, 0LL);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v11);
        return v8;
      }
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v8 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x1ADu, 0LL);
  }
  return v8;
}
