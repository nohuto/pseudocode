/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804D8B48
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804D7130 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804D726C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804DA81C (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804DA81C (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  _BYTE *v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ecx
  __int64 *v12; // rcx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // eax
  int v17; // edi
  HWND v18; // rcx
  HWND Focus; // rax
  int v20; // eax
  int v21; // eax
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // [rsp+40h] [rbp-39h] BYREF
  __int128 v27; // [rsp+48h] [rbp-31h] BYREF
  HACCEL hAccel[2]; // [rsp+58h] [rbp-21h]
  __int64 v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  int v31; // [rsp+78h] [rbp-1h] BYREF
  __int64 v32; // [rsp+80h] [rbp+7h] BYREF
  __int64 v33; // [rsp+88h] [rbp+Fh] BYREF
  __int128 v34; // [rsp+90h] [rbp+17h] BYREF
  __int128 v35; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v33 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v33);
  v6 = (char *)this + 104;
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    if ( (*v6 & 0x40) == 0 )
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      *(_DWORD *)v6 |= 0x20u;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 144LL))(v7);
      v9 = *(_DWORD *)v6;
      if ( v8 )
      {
        v11 = v9 & 0xFFFFFFFD;
      }
      else
      {
        v10 = v9 | 2;
        *(_DWORD *)v6 = v10;
        v11 = v10 | 0x100;
      }
      *(_DWORD *)v6 = v11;
    }
    else
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 8);
      if ( *((_QWORD *)this + 1) )
        *(_DWORD *)v6 |= 0x20u;
      else
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
    }
  }
  v12 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v12 )
  {
LABEL_23:
    v17 = -2147467259;
    goto LABEL_57;
  }
  v13 = *((_DWORD *)this + 26);
  *((_DWORD *)this + 26) = v13 | 1;
  if ( (v13 & 4) != 0 )
    goto LABEL_25;
  v31 = 0;
  v14 = *v12;
  if ( (v13 & 2) != 0 )
  {
    v15 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v14 + 120))(v12, &v31, v15);
    goto LABEL_25;
  }
  if ( (v13 & 0x20) != 0 )
  {
    v15 = 0LL;
    goto LABEL_20;
  }
  v16 = (*(__int64 (**)(void))(v14 + 40))();
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( !v16 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_25:
      *((_DWORD *)this + 26) |= 4u;
      v27 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v30 = 0LL;
      v29 = 0LL;
      LODWORD(v27) = 32;
      v26 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              &v26) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int128 *, __int128 *, __int128 *))(**((_QWORD **)this + 1)
                                                                                                 + 64LL))(
          *((_QWORD *)this + 1),
          &v30,
          &v29,
          &v34,
          &v35,
          &v27);
        if ( hAccel[0] )
          DestroyAcceleratorTable(hAccel[0]);
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v18 = (HWND)**((_QWORD **)this + 11);
          if ( v18 )
          {
            ShowWindow(v18, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
              SetFocus(**((HWND **)this + 11));
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, __int128 *))this)(this, v26, &v34);
          }
        }
        (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v33 + 56LL))(v33, &v34, &v35);
      }
      v32 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v32);
      v20 = 0;
      if ( a2 == -4 || !a2 )
        v20 = 1;
      if ( (a2 != -5 && a2 != -4 && a2 != -1 && a2 || *((_QWORD *)this + 6)) && !v20 )
        goto LABEL_56;
      v21 = *((_DWORD *)this + 26);
      if ( (v21 & 8) != 0 )
        goto LABEL_56;
      *((_DWORD *)this + 26) = v21 | 8;
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      if ( v17 < 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this, v22);
      v23 = v32;
      v24 = v30;
      if ( v32 )
      {
        if ( v30 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v30 + 64LL))(v30, v32, 0LL);
          v24 = v30;
          v23 = v32;
        }
        v25 = v29;
        if ( !v29 )
          goto LABEL_52;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v29 + 64LL))(v29, v23, 0LL, v24);
        v24 = v30;
      }
      v25 = v29;
LABEL_52:
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 56LL))(v24, 0LL);
        v25 = v29;
      }
      if ( v25 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 56LL))(v25, 0LL);
LABEL_56:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
      v17 = 0;
      goto LABEL_57;
    }
    goto LABEL_23;
  }
LABEL_57:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
  return (unsigned int)v17;
}
