/*
 * XREFs of ?SupportsFastLock@CD2DBitmap@@UEBA_NXZ
 * Callers:
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Create@CWarpLockSubresource@@SAJPEAVIWarpPalLockSubresourceExtension@@PEAUID3D11Texture2D@@IPEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CD2DBitmap::SupportsFastLock(CD2DBitmap *this)
{
  struct CWarpLockSubresource *v3; // rbx
  _BYTE *v4; // rsi
  __int64 v5; // rax
  struct IWarpPalLockSubresourceExtension *v6; // rcx
  int v7; // r8d
  struct ID3D11Texture2D *v8; // rdx
  struct CWarpLockSubresource *v9; // rcx
  struct CWarpLockSubresource *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 22) & 0x400000) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
    return 0;
  }
  else
  {
    if ( !*((_BYTE *)this + 151) )
    {
      v3 = 0LL;
      v4 = (char *)this + 150;
      v5 = *((_QWORD *)this - 11);
      *((_BYTE *)this + 151) = 1;
      *((_BYTE *)this + 150) = 0;
      v6 = *(struct IWarpPalLockSubresourceExtension **)((*(__int64 (__fastcall **)(char *))(v5 + 40))((char *)this - 88)
                                                       + 600);
      if ( v6 )
      {
        v7 = *((_DWORD *)this + 36);
        v8 = (struct ID3D11Texture2D *)*((_QWORD *)this + 2);
        v10 = 0LL;
        if ( (int)CWarpLockSubresource::Create(v6, v8, v7, &v10) < 0 )
        {
          v9 = v10;
        }
        else
        {
          v3 = v10;
          v9 = 0LL;
          *v4 = 1;
        }
        if ( v9 )
        {
          CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v9);
        }
        if ( v3 )
        {
          (*(void (__fastcall **)(struct CWarpLockSubresource *))(*(_QWORD *)v3 + 16LL))(v3);
        }
      }
    }
    return *((_BYTE *)this + 150);
  }
}
