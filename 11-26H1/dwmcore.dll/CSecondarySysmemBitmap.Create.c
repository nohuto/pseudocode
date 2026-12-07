/*
 * XREFs of ?Create@CSecondarySysmemBitmap@@SAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 * Callees:
 *     ??0CSecondarySysmemBitmap@@IEAA@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CSecondarySysmemBitmap@@IEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CSecondarySysmemBitmap::Create(
        const struct D2D_SIZE_U *a1,
        const struct PixelFormatInfo *a2,
        struct CSecondarySysmemBitmap **a3)
{
  CSecondarySysmemBitmap *v6; // rax
  CSecondarySysmemBitmap *v7; // rax
  CSecondarySysmemBitmap *v8; // rbx
  DWORD v9; // edi
  unsigned int v10; // eax

  *a3 = 0LL;
  v6 = (CSecondarySysmemBitmap *)MIDL_user_allocate(0x98uLL);
  if ( !v6 )
  {
    v8 = 0LL;
    goto LABEL_9;
  }
  v7 = CSecondarySysmemBitmap::CSecondarySysmemBitmap(v6, a1, a2);
  v8 = v7;
  if ( !v7 )
  {
LABEL_9:
    v9 = -2147024882;
    v10 = 24;
    goto LABEL_5;
  }
  CMILRefCountImpl::AddReference((CSecondarySysmemBitmap *)((char *)v7 + 8));
  v9 = CSecondarySysmemBitmap::Initialize(v8);
  if ( (v9 & 0x80000000) == 0 )
  {
    *a3 = v8;
    return v9;
  }
  v10 = 26;
LABEL_5:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v10, 0LL);
  if ( v8 )
  {
    CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v8);
  }
  return v9;
}
