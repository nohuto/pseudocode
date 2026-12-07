/*
 * XREFs of ?ProcessSetSourceVisual@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_SETSOURCEVISUAL@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualSurface::ProcessSetSourceVisual(
        CVisualSurface *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUALSURFACE_SETSOURCEVISUAL *a3)
{
  unsigned int v3; // r9d
  struct CResource *v4; // rbx
  __int64 v6; // rax
  struct CResource *v7; // rdx
  int VisualTree; // ebx
  CVisual *v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  bool (__fastcall *v14)(__int64, int); // rax
  bool v15; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0LL;
  if ( v3 )
  {
    if ( v3 < *((_DWORD *)a2 + 7)
      && (v6 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v6))
      && (v12 = v6 + *((_DWORD *)a2 + 6) * v3, (v13 = *(_QWORD *)(v12 + 8)) != 0)
      && ((v14 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v13 + 64LL), v14 != CKeyframeAnimation::IsOfType)
        ? (v14 != CVisual::IsOfType
         ? (v14 != CSharedSection::IsOfType
          ? (v15 = v14(v13, 180))
          : (v15 = CSharedSection::IsOfType(v13, 180)))
         : (v15 = CVisual::IsOfType(v13, 180)))
        : (v15 = CKeyframeAnimation::IsOfType(v13, 180)),
          v15) )
    {
      v4 = *(struct CResource **)(v12 + 8);
    }
    else
    {
      v4 = 0LL;
    }
    *((_BYTE *)this + 205) = 0;
  }
  v7 = (struct CResource *)*((_QWORD *)this + 9);
  if ( v7 == v4 )
  {
    goto LABEL_10;
  }
  CResource::UnRegisterNotifierInternal(this, v7);
  *((_QWORD *)this + 9) = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 10);
  *((_QWORD *)this + 9) = v4;
  if ( !v4 )
  {
    goto LABEL_10;
  }
  VisualTree = CResource::RegisterNotifier(this, v4);
  if ( VisualTree < 0 )
  {
    v11 = 133LL;
  }
  else
  {
    v9 = (CVisual *)*((_QWORD *)this + 9);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 10);
    VisualTree = CVisual::GetVisualTree(v9, (struct CVisualTree **)this + 10);
    if ( VisualTree >= 0 )
    {
LABEL_10:
      CResource::NotifyOnChanged(this, 0, 0LL);
      return 0LL;
    }
    v11 = 136LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
    (const char *)(unsigned int)VisualTree);
  return (unsigned int)VisualTree;
}
