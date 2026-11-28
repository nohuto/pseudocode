/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18005661C
 * Callers:
 *     ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180424200 (-Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x1804243C0 (-OnDPIChanged@CRatingsControl@@UEAAJXZ.c)
 *     ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z @ 0x180424850 (-SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x180058160 (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800EEC14 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x180423FFC (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x18042412C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 */

__int64 __fastcall CRatingsControl::_ReloadImages(CRatingsControl *this)
{
  int Mirrored; // ebx
  int v3; // eax
  char *v4; // rdx
  HINSTANCE ShellStyleHInstance; // rax
  int v6; // r9d
  HINSTANCE v7; // r14
  struct _IMAGELIST *ResImage; // rax
  __int64 v9; // rdx
  int v10; // r9d
  struct _IMAGELIST *MirroredResImage; // rax
  struct _IMAGELIST *v12; // rsi
  unsigned int v14; // [rsp+20h] [rbp-28h]
  unsigned int v15; // [rsp+20h] [rbp-28h]
  unsigned int v16; // [rsp+28h] [rbp-20h]
  const unsigned int *v17; // [rsp+30h] [rbp-18h]
  unsigned int v18; // [rsp+38h] [rbp-10h]

  Mirrored = -2147418113;
  if ( *((_DWORD *)this + 59) <= 1u )
  {
    v3 = CRatingsControl::ComputeMetricsTableIndex(this);
    v4 = (char *)&unk_18075C630;
    if ( !*((_DWORD *)this + 61) )
      v4 = (char *)&unk_18075C550;
    *((_QWORD *)this + 18) = &v4[32 * v3];
    ImageList_Destroy(*((HIMAGELIST *)this + 16));
    SafeRelease<IViewSettings>((__int64 *)this + 17);
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    v7 = ShellStyleHInstance;
    if ( ShellStyleHInstance )
    {
      ResImage = ImageList_LoadResImage(
                   ShellStyleHInstance,
                   *(_DWORD *)(*((_QWORD *)this + 18) + 16LL),
                   **((_DWORD **)this + 18),
                   v6,
                   v14);
      v9 = *((_QWORD *)this + 18);
      *((_QWORD *)this + 16) = ResImage;
      MirroredResImage = ImageList_LoadMirroredResImage(
                           v7,
                           *(_DWORD *)(v9 + 16),
                           *(_DWORD *)v9,
                           v10,
                           v15,
                           v16,
                           v17,
                           v18);
      v12 = MirroredResImage;
      if ( MirroredResImage )
        Mirrored = ImageList_GetMirrored(MirroredResImage, (struct IImageList **)this + 17);
      ImageList_Destroy(v12);
      FreeLibrary(v7);
      if ( Mirrored >= 0 )
      {
        if ( *((_QWORD *)this + 16) && *((_QWORD *)this + 17) )
          return 0;
        else
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Mirrored;
}
