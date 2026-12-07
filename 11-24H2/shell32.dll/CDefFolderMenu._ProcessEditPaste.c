/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  int inited; // eax
  unsigned int v9; // ebx
  int Clipboard; // eax
  __int64 v11; // rdx
  int DWORD; // ebx
  __int64 v13; // r8
  int v14; // esi
  int v15; // r14d
  struct IDropTarget *v16; // r8
  __int64 v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  LPDATAOBJECT ppDataObj; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget(this);
  v9 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2233LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)inited);
LABEL_12:
    MessageBeep(0);
    return v9;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2235LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDataObj);
    goto LABEL_12;
  }
  DWORD = DataObj_GetDWORD(ppDataObj, word_18074261C, 5u);
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this + 1), (a3 != 0) + 12320, v13, (__int64)ppDataObj);
  v14 = DWORD & (a3 != 0 ? 4 : -5);
  v15 = a3 != 0 ? 0x800C : 0;
  Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                (EdpHelpers *)ppDataObj,
                *((struct IDataObject **)this + 14),
                v16);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2252LL;
    goto LABEL_11;
  }
  Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, *((_QWORD ***)this + 14), ppDataObj, 0LL);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2256LL;
    goto LABEL_11;
  }
  LODWORD(v19) = 1;
  LODWORD(v18) = v14;
  Clipboard = SimulateDropWithPasteSucceeded(
                *((_QWORD *)this + 14),
                (__int64)ppDataObj,
                (unsigned int)(v15 + 1),
                0LL,
                v18,
                *((_QWORD *)this + 32),
                v19);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2258LL;
    goto LABEL_11;
  }
  SetCursor(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDataObj);
  return 0LL;
}
