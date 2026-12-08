/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z
 *     ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnBackgroundContextMenu(CDefView *this, const struct tagPOINT *a2)
{
  CDefView *v4; // rdi
  struct IItem *v5; // rdx
  HCURSOR v7[2]; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-9h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp+7h] BYREF
  __int64 v10; // [rsp+58h] [rbp+Fh] BYREF
  tagPOINT Point; // [rsp+60h] [rbp+17h] BYREF
  struct _tagpropertykey v12; // [rsp+68h] [rbp+1Fh] BYREF

  v4 = (CDefView *)((char *)this - 344);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 344)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v7, *((struct IUnknown **)this + 37));
    memset(&v12, 0, sizeof(v12));
    if ( (int)CDefView::GetGroupBy((CDefView *)((char *)this - 336), &v12, 0LL) >= 0 )
    {
      if ( (unsigned int)operator==((__int64)&v12, (__int64)&PKEY_ItemSearchLocation) )
      {
        Point = *a2;
        ScreenToClient(*((HWND *)this + 47), &Point);
        *(_OWORD *)punk = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**((_QWORD **)this + 119) + 120LL))(
               *((_QWORD *)this + 119),
               &Point,
               1LL,
               punk) >= 0 )
        {
          if ( punk[0] )
          {
            ppunk = 0LL;
            if ( IsItemAGroupOrRoot((struct IItem *)punk[0], v5) )
            {
              IUnknown_Set(&ppunk, punk[0]);
            }
            else
            {
              ((void (__fastcall *)(IUnknown *, GUID *, IUnknown **))punk[0]->lpVtbl[3].AddRef)(
                punk[0],
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &ppunk);
            }
            if ( ppunk )
            {
              v10 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, GUID *, GUID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v10) >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
                  v10,
                  0LL,
                  &BHID_SFObject,
                  &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                  (char *)this + 360);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
            }
            SafeRelease<IViewSettings>((IUnknown *)punk);
            LODWORD(punk[1]) = -1;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppunk);
          }
        }
      }
    }
    CAutoWaitCursor::~CAutoWaitCursor(v7);
    CDefView::DoBackgroundContextMenu(v4, (struct tagPOINT *)a2, 0);
    SafeRelease<IViewSettings>((IUnknown *)this + 45);
  }
  return 0LL;
}
