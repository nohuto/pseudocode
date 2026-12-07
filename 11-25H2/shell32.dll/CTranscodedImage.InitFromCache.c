/*
 * XREFs of ?InitFromCache@CTranscodedImage@@QEAAJXZ
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CTranscodedImage::InitFromCache(CTranscodedImage *this)
{
  int TranscodedImageData; // eax
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // eax
  _BYTE v7[8]; // [rsp+30h] [rbp-338h] BYREF
  int v8; // [rsp+38h] [rbp-330h]
  int v9; // [rsp+3Ch] [rbp-32Ch]
  unsigned __int16 v10[128]; // [rsp+250h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(v7, 0, 0x320uLL);
  TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                          (const WCHAR *)this,
                          (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v7);
  v3 = TranscodedImageData;
  if ( TranscodedImageData >= 0 )
  {
    v6 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 306, 0LL, 1);
    v3 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           1655LL,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v6,
           (unsigned __int64)&unk_18068046C,
           (const char *)this + 612);
    if ( v3 < 0 )
    {
      goto LABEL_4;
    }
    TranscodedImageData = StringCchCopyW((char *)this + 1196, 128LL, (char *)v10);
    v3 = TranscodedImageData;
    if ( TranscodedImageData >= 0 )
    {
      *((_DWORD *)this + 363) = v8;
      *((_DWORD *)this + 364) = v9;
      return (unsigned int)v3;
    }
    v4 = 1658LL;
  }
  else
  {
    v4 = 1653LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v4,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)TranscodedImageData);
LABEL_4:
  CTranscodedImage::v_Reset(this);
  return (unsigned int)v3;
}
