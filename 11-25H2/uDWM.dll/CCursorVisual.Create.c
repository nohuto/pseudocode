/*
 * XREFs of ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 * Callers:
 *     ?CreateCursorVisual@CWindowList@@QEAAJXZ
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ??0CVisualProxy@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CCursorVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCursorId@CCursorVisualProxy@@QEAAJ_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCursorVisual::Create(struct IDwmChannel **a1, __int64 a2, struct CCursorVisual **a3)
{
  CMILRefCountBase *v6; // rax
  CMILRefCountBase *v7; // rbx
  CCursorVisualProxy *v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  CBaseObject *v11; // rax
  CBaseObject *v12; // rdi
  int v14[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CBaseObject *v16; // [rsp+58h] [rbp+20h] BYREF

  v6 = (CMILRefCountBase *)DefaultHeap::AllocClear(0x20uLL);
  v7 = v6;
  v16 = v6;
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    *((_OWORD *)v6 + 1) = 0LL;
    CVisualProxy::CVisualProxy(v6);
    *(_QWORD *)v7 = &CCursorVisualProxy::`vftable';
    *(_QWORD *)v14 = v7;
    CMILRefCountBase::AddRef(v7);
    v9 = CCursorVisualProxy::Initialize(v8, a1[3]);
    v10 = v9;
    if ( v9 >= 0 )
    {
      CCursorVisualProxy::SetCursorId(v7, a2);
      v11 = (CBaseObject *)DefaultHeap::AllocClear(0x90uLL);
      v12 = v11;
      v16 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0x90uLL);
        CVisual::CVisual(v12);
        *(_QWORD *)v12 = &CCursorVisual::`vftable';
        v16 = v12;
        CMILRefCountBase::AddRef(v12);
        *(_QWORD *)v14 = 0LL;
        *((_QWORD *)v12 + 2) = v7;
        v16 = 0LL;
        *a3 = v12;
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
        v10 = 0;
      }
      else
      {
        v16 = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          31LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
          (const char *)0x8007000ELL);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
        v10 = -2147024882;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        25LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
        (const char *)(unsigned int)v9);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v14);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
