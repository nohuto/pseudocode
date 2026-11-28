/*
 * XREFs of ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x180218148
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1803770E4 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180031D2C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ @ 0x1800D0174 (-GetMinSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801BE1F0 (-GetContentSize@CAppControlHost@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18035785C (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x180376B20 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(CSaveControlsModuleInner *this)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v3; // ax
  CDUISizerElement *Descendent; // rdi
  int v5; // ebx
  HWND v6; // [rsp+30h] [rbp-30h] BYREF
  int v7; // [rsp+38h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  int v10[2]; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 25),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) < 0 )
      goto LABEL_10;
    Root = DirectUI::Element::GetRoot(this);
    v3 = StrToID(L"CommonItemDialogSizer");
    Descendent = DirectUI::Element::FindDescendent(Root, v3);
    if ( !Descendent )
      goto LABEL_10;
    v6 = 0LL;
    DUI_GetElementRootHWND(this, &v6);
    CAppControlHost::GetContentSize(
      *((CAppControlHost **)this + 26),
      (__int64)v10,
      0x7FFF,
      (struct DirectUI::Surface *)0x7FFF);
    v7 = v10[1];
    SHPhysicalToLogicalDPI(v6, &v7, 0LL);
    v8 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v8) < 0 || (v8 & 0x800) != 0 )
    {
      v5 = v7 + 2 * v7 + 25;
      if ( (int)CDUISizerElement::GetMinSize(Descendent) >= v5 )
      {
LABEL_10:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut);
        return;
      }
    }
    else
    {
      v5 = 2 * v7 + 20;
    }
    if ( v5 > 0 )
    {
      CDUISizerElement::SetInitialSize(Descendent, v5);
      CDUISizerElement::SetMinSize(Descendent, v5);
    }
    goto LABEL_10;
  }
}
