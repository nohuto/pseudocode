/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, void *a2, void *a3)
{
  unsigned int *v3; // r14
  unsigned int v5; // edi
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  char v8; // bp
  unsigned int v9; // esi
  int ImageResources; // eax
  int Path; // eax
  __int64 v13; // rdx
  int v14; // [rsp+28h] [rbp-250h]
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v3 = (unsigned int *)((char *)this + 596);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( *((_BYTE *)this + 1461) && (*v3 != (_DWORD)a2 || *((_DWORD *)this + 150) != (_DWORD)a3) )
  {
    goto LABEL_8;
  }
  v9 = -2147418113;
  if ( !*((_BYTE *)this + 592) )
  {
    goto LABEL_6;
  }
  if ( *((_BYTE *)this + 593) )
  {
    v9 = 0;
  }
  else
  {
    ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
    v9 = ImageResources;
    if ( ImageResources < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        305LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageResources);
      goto LABEL_6;
    }
  }
  v6 = *v3;
  v7 = *((_DWORD *)this + 150);
LABEL_6:
  v14 = -2147418113;
  if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              3228LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v9,
              1u,
              v14) >= 0
    && (*((_DWORD *)this + 364) > v7 || *((_DWORD *)this + 363) > v6) )
  {
LABEL_8:
    v8 = 1;
  }
  if ( *((_BYTE *)this + 1460) && v8 )
  {
    Path = CTranscodedImage::GetPath(this, (char *)v15, 0x104u);
    v5 = Path;
    if ( Path < 0 )
    {
      v13 = 3240LL;
LABEL_26:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
      goto LABEL_10;
    }
    if ( v15[0] )
    {
      Path = CTranscodedImage::DeleteFileW((WCHAR *)this);
      v5 = Path;
      if ( Path < 0 )
      {
        v13 = 3243LL;
        goto LABEL_26;
      }
      Path = CTranscodedImage::Init(this, (char *)v15, 0, 1);
      v5 = Path;
      if ( Path < 0 )
      {
        v13 = 3245LL;
        goto LABEL_26;
      }
    }
  }
LABEL_10:
  *((_BYTE *)this + 1460) = 0;
  return v5;
}
