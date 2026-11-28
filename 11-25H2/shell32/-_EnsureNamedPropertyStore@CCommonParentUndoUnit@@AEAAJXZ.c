/*
 * XREFs of ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ @ 0x18030A6FC
 * Callers:
 *     ?GetNameAt@CCommonParentUndoUnit@@UEAAJKPEAPEAG@Z @ 0x180309B30 (-GetNameAt@CCommonParentUndoUnit@@UEAAJKPEAPEAG@Z.c)
 *     ?GetNameCount@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x180309BC0 (-GetNameCount@CCommonParentUndoUnit@@UEAAJPEAK@Z.c)
 *     ?GetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180309C40 (-GetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x18030A250 (-SetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    return 0LL;
  *v1 = 0LL;
  v2 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, v1);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x888,
    (int)"shell\\shell32\\undomgr.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
