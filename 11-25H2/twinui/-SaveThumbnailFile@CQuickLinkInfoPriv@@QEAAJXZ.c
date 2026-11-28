/*
 * XREFs of ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1802F31DC
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1802F373C (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180130628 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180234A0C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1802F3BE4 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::SaveThumbnailFile(CQuickLinkInfoPriv *this)
{
  int ThumbnailFileName; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, GUID *, struct IWICBitmapSource **); // rdi
  IStream *v7; // r8
  struct IWICImagingFactory *ppv; // [rsp+60h] [rbp+28h] BYREF
  struct IStream v10; // [rsp+68h] [rbp+30h] BYREF
  struct IWICBitmapSource *v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF

  if ( !*((_QWORD *)this + 12) )
  {
    ThumbnailFileName = -2147418113;
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        ThumbnailFileName);
    }
    return (unsigned int)ThumbnailFileName;
  }
  ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
  if ( ThumbnailFileName < 0 )
    goto LABEL_14;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v12 = 0LL;
  v4 = **v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  ThumbnailFileName = v4(v3, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, &v12);
  if ( ThumbnailFileName >= 0 )
  {
    v5 = v12;
    v11 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v12 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    ThumbnailFileName = v6(v5, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v11);
    if ( ThumbnailFileName >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      ThumbnailFileName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            (LPVOID *)&ppv);
      if ( ThumbnailFileName >= 0 )
      {
        v10.__vftable = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
        ThumbnailFileName = ScaleImageWithWIC(
                              (struct IWICBitmapSource **)ppv,
                              v11,
                              (struct tagSIZE)0x8000000080LL,
                              1,
                              (struct IWICBitmapSource **)&v10);
        if ( ThumbnailFileName >= 0 )
          ThumbnailFileName = _SaveImageWithWIC(
                                (IStream_vtbl *)ppv,
                                (struct IWICBitmapSource *)v10.__vftable,
                                v7,
                                *((const WCHAR **)this + 3),
                                0LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( ThumbnailFileName < 0 )
    goto LABEL_14;
  return (unsigned int)ThumbnailFileName;
}
