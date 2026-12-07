/*
 * XREFs of ?EnsureSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 * Callers:
 *     ?UpdateCachedBitmap@CD2DBitmapCache@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ?Create@CSecondarySysmemBitmap@@SAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmapCache::EnsureSysmemBitmap(CD2DBitmapCache *this)
{
  unsigned __int32 v1; // ebx
  struct CSecondarySysmemBitmap **v2; // rsi
  const struct PixelFormatInfo *v5; // rbx
  const struct D2D_SIZE_U *v6; // rax
  signed __int32 v7; // eax
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v2 = (struct CSecondarySysmemBitmap **)((char *)this + 40);
  if ( !*((_QWORD *)this + 5) )
  {
    *v2 = 0LL;
    v5 = (const struct PixelFormatInfo *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 24LL))(
                                           *((_QWORD *)this + 3),
                                           v9);
    v6 = (const struct D2D_SIZE_U *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 32LL))(
                                      *((_QWORD *)this + 3),
                                      v8);
    v7 = CSecondarySysmemBitmap::Create(v6, v5, v2);
    v1 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x162u, 0LL);
    }
  }
  return v1;
}
