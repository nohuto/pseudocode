/*
 * XREFs of ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_UpdateViewButtons(CStatusBarModuleInner *this)
{
  char v2; // bl
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v5; // rcx
  char v6; // bl
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  CStatusBarModuleInner *v9; // rcx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF

  v12 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &IID_IFolderView,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v12) >= 0 )
  {
    v10 = 0;
    v11 = 0;
    if ( (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)v12 + 288LL))(v12, &v10, &v11) >= 0 )
    {
      *((_BYTE *)this + 329) = 1;
      v2 = 0;
      if ( v10 == 4 )
      {
        v2 = 8;
      }
      v3 = StrToID((__int64)L"ViewMode_Details");
      Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
      CStatusBarModuleInner::_UpdateRadioButton(v5, Descendent, v2);
      v6 = 0;
      if ( ((v10 - 1) & 0xFFFFFFFB) == 0 && v11 == 96 )
      {
        v6 = 8;
      }
      v7 = StrToID((__int64)L"ViewMode_LargeIcons");
      v8 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v7);
      CStatusBarModuleInner::_UpdateRadioButton(v9, v8, v6);
      *((_BYTE *)this + 329) = 0;
    }
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
