/*
 * XREFs of ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 * Callers:
 *     ?UpdateCursorForRemoteApp@CRemoteRenderTarget@@IEAAJXZ
 * Callees:
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CRemoteRenderTarget::EnsureCursorVisual(CRemoteRenderTarget *this, __int64 a2, __int64 a3)
{
  CExcludeVisualReference *v4; // rsi
  CExcludeVisualReference *v5; // rbp
  struct CVisual *VisualNoRef; // rax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebp
  __int64 v11; // [rsp+20h] [rbp-F8h] BYREF
  CExcludeVisualReference *v12; // [rsp+28h] [rbp-F0h]
  __int64 v13; // [rsp+30h] [rbp-E8h] BYREF
  int v14; // [rsp+38h] [rbp-E0h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           a2,
                           a3) )
  {
    return *((_QWORD *)this + 329) == 0LL ? 0x8898008B : 0;
  }
  if ( *((_QWORD *)this + 23) && *((_QWORD *)this + 26) )
  {
    CComposition::GetCursorVisuals(*((_QWORD *)this + 3), &v11);
    v4 = v12;
    v5 = (CExcludeVisualReference *)((char *)v12 + 48 * v11);
    while ( 1 )
    {
      if ( v4 == v5 )
      {
        goto LABEL_16;
      }
      VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v4);
      v7 = (__int64)VisualNoRef;
      if ( VisualNoRef )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)VisualNoRef + 64LL))(
               VisualNoRef,
               48LL)
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 272LL))(v7) )
        {
          break;
        }
      }
      v4 = (CExcludeVisualReference *)((char *)v4 + 48);
    }
    if ( !CVisualTree::_IsInTree(*((_QWORD *)this + 26), v7, 0) )
    {
LABEL_16:
      CRemoteRenderTarget::ClearCursorVisual(this);
      return 2291662987LL;
    }
    if ( *((_QWORD *)this + 329) == v7 )
    {
      return *((_QWORD *)this + 329) == 0LL ? 0x8898008B : 0;
    }
    CRemoteRenderTarget::ClearCursorVisual(this);
    memset_0(&v13, 0, 0xC8uLL);
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 23) + 32LL))(*((_QWORD *)this + 23), &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        472LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\remoterendertarget.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    *((_QWORD *)this + 330) = v13;
    *((_DWORD *)this + 662) = v14;
    wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=((CResource **)this + 329, v7);
    return *((_QWORD *)this + 329) == 0LL ? 0x8898008B : 0;
  }
  return 2291674884LL;
}
