/*
 * XREFs of ?CreateForVisualSurface@CCachedVisualImage@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callers:
 *     ?GetOrCreateCVIForRealizationSize@CVisualSurface@@AEAAJAEBUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 *     ?ProcessSetRealizationSize@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_SETREALIZATIONSIZE@@@Z
 * Callees:
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@_N@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?ChoosePixelFormat@CCachedVisualImage@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::CreateForVisualSurface(struct CComposition *a1, struct CCachedVisualImage **a2)
{
  CCachedVisualImage *v4; // rax
  CCachedVisualImage *v5; // rax
  CCachedVisualImage *v6; // rbx
  __int64 (__fastcall *v7)(CMILRefCountImpl *); // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (CCachedVisualImage *)DefaultHeap::AllocClear(0x7E8uLL);
  if ( v4 && (v5 = CCachedVisualImage::CCachedVisualImage(v4, a1), (v6 = v5) != 0LL) )
  {
    v7 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v5 + 8LL);
    if ( v7 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v6);
    }
    else
    {
      v7(v6);
    }
    v8 = (*(__int64 (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v6 + 56LL))(v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
        (const char *)(unsigned int)v8);
      (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v6 + 16LL))(v6);
      return v9;
    }
    else
    {
      *((_DWORD *)v6 + 36) = 0;
      *((_DWORD *)v6 + 37) = 87;
      *((_DWORD *)v6 + 39) = 1;
      CCachedVisualImage::ChoosePixelFormat(v6);
      result = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\cachedvisualimage.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  return result;
}
