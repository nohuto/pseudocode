/*
 * XREFs of ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 * Callers:
 *     ?OnInput@CControlPanelLink@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHDoDragDrop
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall CControlPanelLink::_BeginDrag(const ITEMIDLIST **this)
{
  int ElementRootHWND; // ebx
  const ITEMIDLIST *v3; // rcx
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  IDataObject *pdata; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwEffect; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v9[2]; // [rsp+50h] [rbp-10h] BYREF

  ElementRootHWND = CControlPanelLink::AdjustAppletPidlForCategoryView((CControlPanelLink *)this);
  if ( ElementRootHWND >= 0 )
  {
    v3 = this[28];
    pdata = 0LL;
    ElementRootHWND = SHGetUIObjectFromFullPIDL(v3, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &pdata);
    if ( ElementRootHWND >= 0 )
    {
      ppv = 0LL;
      ElementRootHWND = CoCreateInstance(
                          &CLSID_DragDropHelper,
                          0LL,
                          3u,
                          &GUID_de5bf786_477a_11d2_839d_00c04fd918d0,
                          &ppv);
      if ( ElementRootHWND >= 0 )
      {
        hwnd = 0LL;
        ElementRootHWND = DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hwnd);
        if ( ElementRootHWND >= 0 )
        {
          v9[0] = 0;
          v9[1] = 0;
          ElementRootHWND = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, IDataObject *))(*(_QWORD *)ppv + 32LL))(
                              ppv,
                              hwnd,
                              v9,
                              pdata);
          if ( ElementRootHWND >= 0 )
          {
            pdwEffect = 4;
            ElementRootHWND = SHDoDragDrop(hwnd, pdata, 0LL, 4u, &pdwEffect);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IDataObject *))pdata->lpVtbl->Release)(pdata);
    }
  }
  return (unsigned int)ElementRootHWND;
}
