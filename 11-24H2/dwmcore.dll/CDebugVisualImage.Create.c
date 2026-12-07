/*
 * XREFs of ?Create@CDebugVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@_N@Z
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDebugVisualImage@@AEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDebugVisualImage::Create(
        struct CComposition *a1,
        struct CVisual *a2,
        struct CDebugVisualImage **a3)
{
  CCachedVisualImage *v7; // rax
  CCachedVisualImage *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CResource *v14; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  v7 = (CCachedVisualImage *)DefaultHeap::AllocClear(0x7E8uLL);
  v8 = v7;
  if ( !v7 )
  {
    v14 = 0LL;
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 38LL;
    goto LABEL_8;
  }
  CCachedVisualImage::CCachedVisualImage(v7, a1);
  v14 = v8;
  *((_QWORD *)v8 + 9) = &CBackdropVisualImage::`vftable'{for `IBitmapResource'};
  *(_QWORD *)v8 = &CDebugVisualImage::`vftable'{for `CResource'};
  *((_QWORD *)v8 + 10) = &CBackdropVisualImage::`vftable'{for `IBitmapRealization'};
  *((_QWORD *)v8 + 11) = &CCachedVisualImage::`vftable'{for `IDeviceResourceNotify'};
  CMILRefCountImpl::AddReference((CCachedVisualImage *)((char *)v8 + 8));
  v9 = CDebugVisualImage::Initialize(v8, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 40LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\debugvisualimage.cpp",
      (const char *)v11);
    goto LABEL_9;
  }
  v14 = 0LL;
  v10 = 0;
  *a3 = v8;
LABEL_9:
  wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>(&v14);
  return v10;
}
