/*
 * XREFs of ?ProcessFreeze@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_FREEZE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterRenderSnapshotToPerform@CComposition@@QEAAJPEAVCCachedVisualImage@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateFromVisualSurface@CCachedVisualImage@@IEAAJPEAVCVisualTree@@AEBUD2D_VECTOR_2F@@11W4Enum@MilStretch@@@Z
 */

__int64 __fastcall CVisualSurface::ProcessFreeze(
        CVisualSurface *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUALSURFACE_FREEZE *a3)
{
  int v4; // r10d
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 204) || *((_BYTE *)this + 205) )
  {
    return 0LL;
  }
  v4 = *((_DWORD *)this + 50);
  v5 = *((_QWORD *)this + 10);
  *((_BYTE *)this + 205) = 1;
  v6 = CCachedVisualImage::UpdateFromVisualSurface(
         **((CResource ***)this + 11),
         v5,
         (float *)this + 44,
         (float *)this + 46,
         (float *)this + 48,
         v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = **((_QWORD **)this + 11);
  *(_BYTE *)(v9 + 2016) = 1;
  v10 = CComposition::RegisterRenderSnapshotToPerform(*(CComposition **)(v9 + 24), (struct CCachedVisualImage *)v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x15Au, 0LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    299LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
    (const char *)v11);
  return v11;
}
