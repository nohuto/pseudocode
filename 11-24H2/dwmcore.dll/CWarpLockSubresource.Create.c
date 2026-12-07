/*
 * XREFs of ?Create@CWarpLockSubresource@@SAJPEAVIWarpPalLockSubresourceExtension@@PEAUID3D11Texture2D@@IPEAPEAV1@@Z
 * Callers:
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?SupportsFastLock@CD2DBitmap@@UEBA_NXZ
 *     ?TryFastWarpLock@CD2DBitmap@@IEBA_NPEAPEAEPEAI1PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CWarpLockSubresource@@IEAA@PEAVIWarpPalLockSubresourceExtension@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CWarpLockSubresource@@IEAAJPEAUID3D11Texture2D@@I@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CWarpLockSubresource::Create(
        struct IWarpPalLockSubresourceExtension *a1,
        struct ID3D11Texture2D *a2,
        int a3,
        struct CWarpLockSubresource **a4)
{
  CWarpLockSubresource *v8; // rax
  CWarpLockSubresource *v9; // rax
  CWarpLockSubresource *v10; // rbx
  signed __int32 v11; // eax
  unsigned int v12; // edi

  *a4 = 0LL;
  v8 = (CWarpLockSubresource *)MIDL_user_allocate(0x38uLL);
  if ( v8 && (v9 = CWarpLockSubresource::CWarpLockSubresource(v8, a1), (v10 = v9) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CWarpLockSubresource *)((char *)v9 + 8));
    v11 = CWarpLockSubresource::Initialize(v10, a2, a3);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x19u, 0LL);
      CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v10);
    }
    else
    {
      *a4 = v10;
    }
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x17u, 0LL);
  }
  return v12;
}
