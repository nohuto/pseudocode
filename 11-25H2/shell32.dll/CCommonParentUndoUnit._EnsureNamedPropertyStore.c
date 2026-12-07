/*
 * XREFs of ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ
 * Callers:
 *     ?GetNameAt@CCommonParentUndoUnit@@UEAAJKPEAPEAG@Z
 *     ?GetNameCount@CCommonParentUndoUnit@@UEAAJPEAK@Z
 *     ?GetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?SetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonParentUndoUnit::_EnsureNamedPropertyStore(CCommonParentUndoUnit *this)
{
  void **v1; // rdx
  HRESULT v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    return 0LL;
  }
  *v1 = 0LL;
  v2 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2184LL,
    (__int64)"shell\\shell32\\undomgr.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
