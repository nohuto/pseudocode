/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x18038DBC0
 * Callers:
 *     <none>
 * Callees:
 *     CoCreateInstance_0 @ 0x180112667 (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1801126A9 (CoTaskMemFree_0.c)
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x18025221C (WPP_SF_Sd.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1803728F4 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x18038FCD8 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  int Instance_0; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  CLockScreenApplicationManagerBase *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rcx
  USHORT v10; // dx
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-40h]
  LPVOID *ppva; // [rsp+20h] [rbp-40h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+44h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  struct IWICBitmapSource *v17; // [rsp+50h] [rbp-10h] BYREF
  struct IWICImagingFactory *v18; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+10h] BYREF
  int v20; // [rsp+88h] [rbp+28h] BYREF

  v3 = *(_QWORD *)this;
  pv = 0LL;
  v15 = 0;
  v19 = 0;
  Instance_0 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, int *, unsigned int *))(v3 + 32))(
                 this,
                 a2,
                 a3,
                 &pv,
                 &v15,
                 &v19);
  if ( Instance_0 >= 0 )
  {
    v18 = 0LL;
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v18);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          Instance_0);
      goto LABEL_24;
    }
    v17 = 0LL;
    Instance_0 = LoadImageWithWIC(v18, (__int64)pv, 0, &v17, ppv);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(ppva) = Instance_0;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          (const wchar_t *)pv,
          ppva);
      }
      goto LABEL_20;
    }
    v5 = v19;
    v20 = 0;
    v14 = 0;
    Instance_0 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))v17->lpVtbl->GetSize)(
                   v17,
                   &v20,
                   &v14);
    if ( Instance_0 >= 0 )
    {
      v7 = (CLockScreenApplicationManagerBase *)(24 * v5);
      v6 = (unsigned int)v7 / 0x64;
      if ( (_DWORD)v6 == v20 && (_DWORD)v6 == v14 )
      {
        Instance_0 = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(v7, v19, v15 & 1, v18, v17);
        if ( Instance_0 >= 0 )
          goto LABEL_16;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_16;
        v10 = 32;
        LODWORD(ppva) = Instance_0;
LABEL_15:
        WPP_SF_Sd(v9[2], v10, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, (const wchar_t *)pv, ppva);
LABEL_16:
        ((void (__fastcall *)(struct IWICBitmapSource *, __int64, __int64))v17->lpVtbl->Release)(v17, v6, v8);
LABEL_20:
        ((void (__fastcall *)(struct IWICImagingFactory *))v18->lpVtbl->Release)(v18);
LABEL_24:
        CoTaskMemFree_0(pv);
        return (unsigned int)Instance_0;
      }
      Instance_0 = -2147024809;
    }
    v8 = (unsigned int)Instance_0;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_16;
    v10 = 33;
    LODWORD(ppva) = Instance_0;
    goto LABEL_15;
  }
  return (unsigned int)Instance_0;
}
