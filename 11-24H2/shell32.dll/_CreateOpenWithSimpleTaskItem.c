/*
 * XREFs of ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z
 * Callees:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ?_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ContextMenu_GetCommandStringHelp
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateOpenWithSimpleTaskItem(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IContextMenu *a4,
        unsigned __int16 *a5,
        struct CSimpleTaskItem **a6,
        unsigned int *a7)
{
  const unsigned __int16 *v9; // r15
  int v10; // eax
  int Error; // ebx
  HMENU PopupMenu; // rdi
  unsigned int MenuDefaultItem; // eax
  unsigned int v14; // r14d
  int v15; // eax
  WCHAR *p_pszIconFile; // rcx
  struct CSimpleTaskItem *v17; // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct CSimpleTaskItem *v20; // [rsp+48h] [rbp-B8h] BYREF
  HCURSOR v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v23[104]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszIconFile; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v25[542]; // [rsp+142h] [rbp+42h] BYREF

  v9 = a5;
  *a6 = 0LL;
  if ( a7 )
  {
    *a7 = -1;
  }
  punk[0] = 0LL;
  if ( a4 )
  {
    v10 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, IUnknown **))a4->lpVtbl->QueryInterface)(
            a4,
            &GUID_000214e4_0000_0000_c000_000000000046,
            punk);
  }
  else
  {
    v10 = SHGetContextMenuOfSelection(a2, a3, 16, punk);
  }
  Error = v10;
  if ( v10 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v21, a2);
      IUnknown_SetSite(punk[0], a2);
      Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD))punk[0]->lpVtbl[1].QueryInterface)(
                punk[0],
                PopupMenu,
                0LL);
      if ( Error >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        v14 = MenuDefaultItem;
        if ( MenuDefaultItem == -1 )
        {
          Error = ResultFromKnownLastError();
        }
        else
        {
          if ( a7 )
          {
            *a7 = MenuDefaultItem;
          }
          pv = 0LL;
          Error = _GetMenuItemString(PopupMenu, MenuDefaultItem, (unsigned __int16 **)&pv);
          if ( Error >= 0 )
          {
            ContextMenu_GetCommandStringHelp((__int64 *)punk[0], v14 - 1, (char *)v23, 100);
            pszIconFile = 0;
            memset_0(v25, 0, 0x21AuLL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, WCHAR *, int))punk[0]->lpVtbl[1].Release)(
                   punk[0],
                   v14 - 1,
                   20LL,
                   0LL,
                   &pszIconFile,
                   270) >= 0 )
            {
              v15 = PathParseIconLocationW(&pszIconFile);
              p_pszIconFile = &pszIconFile;
              if ( !v15 )
              {
                p_pszIconFile = a5;
              }
              v9 = p_pszIconFile;
            }
            v20 = 0LL;
            Error = Create_SimpleTaskItem((const unsigned __int16 *)pv, v9, v23, (char ***)&v20);
            if ( Error >= 0 )
            {
              v17 = v20;
              *((_QWORD *)v20 + 3) = a1;
              *(_OWORD *)v17 = UICID_DefaultVerb;
              *a6 = v17;
            }
            CoTaskMemFree(pv);
          }
        }
      }
      IUnknown_SetSite(punk[0], 0LL);
      DestroyMenu(PopupMenu);
      CAutoWaitCursor::~CAutoWaitCursor(v21);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  }
  return (unsigned int)Error;
}
