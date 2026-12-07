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

__int64 __fastcall CRemoteRenderTarget::EnsureCursorVisual(
        CRemoteRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CExcludeVisualReference *v5; // rsi
  CExcludeVisualReference *v6; // rbp
  struct CVisual *VisualNoRef; // rax
  __int64 v8; // rdi
  _QWORD *v10; // rsi
  int v11; // eax
  unsigned int v12; // ebp
  gsl::details *v13; // [rsp+20h] [rbp-F8h] BYREF
  CExcludeVisualReference *v14; // [rsp+28h] [rbp-F0h]
  __int64 v15; // [rsp+30h] [rbp-E8h] BYREF
  int v16; // [rsp+38h] [rbp-E0h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          a2,
                          a3,
                          a4) )
  {
    if ( !*((_QWORD *)this + 23) || !*((_QWORD *)this + 26) )
    {
      return 2291674884LL;
    }
    CComposition::GetCursorVisuals(*((_QWORD *)this + 3), &v13);
    v5 = v14;
    v6 = (CExcludeVisualReference *)((char *)v14 + 48 * (_QWORD)v13);
    while ( 1 )
    {
      if ( v5 == v6 )
      {
        goto LABEL_10;
      }
      VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v5);
      v8 = (__int64)VisualNoRef;
      if ( VisualNoRef )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)VisualNoRef + 64LL))(
               VisualNoRef,
               38LL)
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 280LL))(v8) )
        {
          break;
        }
      }
      v5 = (CExcludeVisualReference *)((char *)v5 + 48);
    }
    if ( !CVisualTree::_IsInTree(*((_QWORD *)this + 26), v8, 0) )
    {
LABEL_10:
      CRemoteRenderTarget::ClearCursorVisual(this);
      return 2291662987LL;
    }
    v10 = (_QWORD *)((char *)this + 2216);
    if ( *((_QWORD *)this + 277) != v8 )
    {
      CRemoteRenderTarget::ClearCursorVisual(this);
      memset_0(&v15, 0, 0xC8uLL);
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 23) + 32LL))(
              *((_QWORD *)this + 23),
              &v15);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          474LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\remoterendertarget.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      *((_QWORD *)this + 278) = v15;
      *((_DWORD *)this + 558) = v16;
      wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=((CResource **)this + 277, v8);
    }
  }
  else
  {
    v10 = (_QWORD *)((char *)this + 2216);
  }
  return *v10 == 0LL ? 0x8898008B : 0;
}
