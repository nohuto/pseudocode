/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x1802EDE80
 * Callers:
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x1802E4860 (-OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z.c)
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802E48F0 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1802E0D54 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x1802F10D8 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x180439330 (CFilterControl_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4,
        bool a5)
{
  __int64 *v9; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r11
  IUnknown *v12; // rcx
  struct IUnknownVtbl *v13; // rcx
  CDefView *v14; // rcx
  struct IFilterCondition *v15[2]; // [rsp+60h] [rbp-41h] BYREF
  GUID fmtid; // [rsp+70h] [rbp-31h] BYREF
  DWORD pid; // [rsp+80h] [rbp-21h]
  IUnknown *punk; // [rsp+90h] [rbp-11h] BYREF
  __int64 v19; // [rsp+98h] [rbp-9h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp+7h] BYREF

  v9 = (__int64 *)&punkSite[138];
  lpVtbl = punkSite[138].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IViewSettings>(v9);
  }
  if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[173].lpVtbl) & 0x400000) == 0
    && !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)punkSite[101].lpVtbl) )
  {
    punk = 0LL;
    if ( (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
    {
      if ( IUnknown_SetSite(punk, punkSite) >= 0 )
      {
        v15[0] = 0LL;
        GetFilterProperty((const ITEMIDLIST *)punkSite[101].lpVtbl, (struct IShellFolder *)punkSite[78].lpVtbl, a3, v15);
        Rect = 0LL;
        GetClientRect((HWND)punkSite[91].lpVtbl, &Rect);
        QueryInterface = punk->lpVtbl[1].QueryInterface;
        fmtid = a3->fmtid;
        pid = a3->pid;
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, _QWORD, int, _DWORD, IUnknown *, struct IFilterCondition *))QueryInterface)(
               punk,
               0LL,
               &fmtid,
               (unsigned __int8)a5 << 6,
               1,
               a2,
               *a4,
               Rect.bottom - Rect.top,
               0,
               &punkSite[33],
               v15[0]) >= 0 )
        {
          BYTE1(punkSite[152].lpVtbl) = 1;
          v12 = punk;
          *v9 = (__int64)punk;
          ((void (__fastcall *)(IUnknown *))v12->lpVtbl->AddRef)(v12);
          if ( (unsigned int)operator==((__int64)&punkSite[156], (__int64)a3) )
          {
            LODWORD(v19) = 0;
            v13 = punkSite[161].lpVtbl;
            if ( v13
              && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v13->QueryInterface + 3))(v13, &v19) >= 0
              && (_DWORD)v19 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                punk,
                0LL,
                punkSite[161].lpVtbl);
            }
            else
            {
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
            }
          }
          else
          {
            v20 = 0LL;
            if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))punkSite[164].lpVtbl->QueryInterface)(
                   punkSite[164].lpVtbl,
                   &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                   &v20) >= 0 )
            {
              v19 = 0LL;
              if ( (int)CFilterEventSink_CreateInstance(
                          &punkSite[45],
                          punkSite[90].lpVtbl,
                          &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576,
                          &v19) >= 0 )
              {
                *(GUID *)((char *)&punkSite[158].lpVtbl + 4) = a3->fmtid;
                HIDWORD(punkSite[160].lpVtbl) = a3->pid;
                CDefView::_SendPerfTrackFilters(v14, 1, a3);
                (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int64))(*(_QWORD *)v20 + 24LL))(
                  v20,
                  a3,
                  v19);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
          }
        }
        SafeRelease<IViewSettings>((__int64 *)v15);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
}
