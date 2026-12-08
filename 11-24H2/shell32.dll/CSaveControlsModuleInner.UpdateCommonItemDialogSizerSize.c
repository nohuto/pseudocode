/*
 * XREFs of ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 *     ?GetMinSize@CDUISizerElement@@QEAAHXZ
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(CSaveControlsModuleInner *this)
{
  __int64 Root; // rbx
  unsigned __int16 v3; // ax
  CDUISizerElement *Descendent; // rdi
  signed int v5; // ebx
  HWND v6; // [rsp+30h] [rbp-30h] BYREF
  int Reserved; // [rsp+38h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    ppvOut.Ptr = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 25),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           (void **)&ppvOut) < 0 )
    {
      goto LABEL_10;
    }
    Root = DirectUI::Element::GetRoot((__int64)this);
    v3 = StrToID((__int64)L"CommonItemDialogSizer");
    Descendent = (CDUISizerElement *)DirectUI::Element::FindDescendent(Root, v3);
    if ( !Descendent )
    {
      goto LABEL_10;
    }
    v6 = 0LL;
    DUI_GetElementRootHWND(this, &v6);
    CAppControlHost::GetContentSize(
      *((CAppControlHost **)this + 26),
      (__int64)&ppvOut.Size,
      0x7FFF,
      (struct DirectUI::Surface *)0x7FFF);
    Reserved = ppvOut.Reserved;
    SHPhysicalToLogicalDPI(v6, &Reserved, 0LL);
    v8 = 0;
    if ( (*(int (__fastcall **)(ULONGLONG, int *))(*(_QWORD *)ppvOut.Ptr + 40LL))(ppvOut.Ptr, &v8) < 0
      || (v8 & 0x800) != 0 )
    {
      v5 = Reserved + 2 * Reserved + 25;
      if ( (int)CDUISizerElement::GetMinSize(Descendent) >= v5 )
      {
LABEL_10:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppvOut);
        return;
      }
    }
    else
    {
      v5 = 2 * Reserved + 20;
    }
    if ( v5 > 0 )
    {
      CDUISizerElement::SetInitialSize(Descendent, v5);
      CDUISizerElement::SetMinSize(Descendent, v5);
    }
    goto LABEL_10;
  }
}
