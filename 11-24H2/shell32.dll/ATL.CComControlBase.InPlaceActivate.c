/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // [rsp+40h] [rbp-39h] BYREF
  __int128 v26; // [rsp+48h] [rbp-31h] BYREF
  HACCEL hAccel[2]; // [rsp+58h] [rbp-21h]
  __int64 v28; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+70h] [rbp-9h] BYREF
  int v30; // [rsp+78h] [rbp-1h] BYREF
  __int64 v31; // [rsp+80h] [rbp+7h] BYREF
  __int64 v32; // [rsp+88h] [rbp+Fh] BYREF
  __int128 v33; // [rsp+90h] [rbp+17h] BYREF
  __int128 v34; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*((_QWORD *)this + 4) )
  {
    return 0LL;
  }
  v32 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v32);
  v6 = (char *)this + 104;
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    if ( (*v6 & 0x40) == 0 )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    }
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
      {
        *(_DWORD *)v6 |= 0x20u;
      }
      else
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
      }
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
  {
    goto LABEL_25;
  }
  v30 = 0;
  v14 = *v12;
  if ( (v13 & 2) != 0 )
  {
    v15 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v14 + 120))(v12, &v30, v15);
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
      v26 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v29 = 0LL;
      v28 = 0LL;
      LODWORD(v26) = 32;
      v25 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              &v25) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, __int128 *, __int128 *, __int128 *))(**((_QWORD **)this + 1)
                                                                                                 + 64LL))(
          *((_QWORD *)this + 1),
          &v29,
          &v28,
          &v33,
          &v34,
          &v26);
        if ( hAccel[0] )
        {
          DestroyAcceleratorTable(hAccel[0]);
        }
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v18 = (HWND)**((_QWORD **)this + 11);
          if ( v18 )
          {
            ShowWindow(v18, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
            {
              SetFocus(**((HWND **)this + 11));
            }
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, __int128 *))this)(this, v25, &v33);
          }
        }
        (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v32 + 56LL))(v32, &v33, &v34);
      }
      v31 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v31);
      v20 = 0;
      if ( a2 == -4 || !a2 )
      {
        v20 = 1;
      }
      if ( (a2 != -5 && a2 != -4 && a2 != -1 && a2 || *((_QWORD *)this + 6)) && !v20 )
      {
        goto LABEL_56;
      }
      v21 = *((_DWORD *)this + 26);
      if ( (v21 & 8) != 0 )
      {
        goto LABEL_56;
      }
      *((_DWORD *)this + 26) = v21 | 8;
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      if ( v17 < 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this);
      v22 = v31;
      v23 = v29;
      if ( v31 )
      {
        if ( v29 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 64LL))(v29, v31, 0LL);
          v23 = v29;
          v22 = v31;
        }
        v24 = v28;
        if ( !v28 )
        {
          goto LABEL_52;
        }
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v28 + 64LL))(v28, v22, 0LL, v23);
        v23 = v29;
      }
      v24 = v28;
LABEL_52:
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 56LL))(v23, 0LL);
        v24 = v28;
      }
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 56LL))(v24, 0LL);
      }
LABEL_56:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
      v17 = 0;
      goto LABEL_57;
    }
    goto LABEL_23;
  }
LABEL_57:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
  return (unsigned int)v17;
}
