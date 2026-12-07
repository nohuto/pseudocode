/*
 * XREFs of ?CreateCursorVisual@CWindowList@@QEAAJXZ
 * Callers:
 *     ?CreateRootVisual@CWindowList@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::CreateCursorVisual(CWindowList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  CBaseObject *v5; // rax
  CContainerVisual **v6; // rbx
  int v7; // eax
  int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  v2 = CCursorVisual::Create(*((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6), 1LL, &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 8723LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v5 = v11;
  v11 = 0LL;
  *((_QWORD *)this + 11) = v5;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl)
    || (v6 = (CContainerVisual **)((char *)this + 128), *((_QWORD *)this + 16)) )
  {
LABEL_10:
    v3 = 0;
    goto LABEL_11;
  }
  *v6 = 0LL;
  v7 = CContainerVisual::Create((CBaseObject ***)this + 16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v2 = CContainerVisual::AddChild(*v6, *((CMILRefCountBase ****)this + 11));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 8732LL;
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8731LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v7);
  v3 = v8;
LABEL_11:
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
  return v3;
}
