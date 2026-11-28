/*
 * XREFs of ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804D9770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804D8510 (-GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComControlBase::OnDrawAdvanced(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  HDC *v2; // rsi
  int v5; // ebp
  unsigned __int16 *v6; // rax
  HDC DCW; // rdi
  const DEVMODEW *v8; // r9
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rcx
  bool v12; // zf
  HDC v13; // rcx
  int v14; // edi
  unsigned int v15; // esi
  tagPOINT pt[2]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (HDC *)((char *)a2 + 32);
  v5 = 0;
  if ( *((_QWORD *)a2 + 3) )
    goto LABEL_12;
  v6 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
  DCW = *v2;
  if ( v6 )
  {
    if ( v6[5] )
      v8 = (const DEVMODEW *)((char *)v6 + v6[5]);
    else
      v8 = 0LL;
    v9 = (unsigned __int16 *)((char *)v6 + v6[4]);
    v10 = (unsigned __int16 *)((char *)v6 + v6[3]);
    v11 = (unsigned __int16 *)((char *)v6 + v6[2]);
  }
  else
  {
    if ( DCW && GetDeviceCaps(*v2, 2) != 5 )
      goto LABEL_11;
    v8 = 0LL;
    v11 = L"DISPLAY";
    v9 = 0LL;
    v10 = 0LL;
  }
  DCW = CreateDCW(v11, v10, v9, v8);
LABEL_11:
  v12 = DCW == *v2;
  *((_QWORD *)a2 + 3) = DCW;
  LOBYTE(v5) = !v12;
LABEL_12:
  v13 = *v2;
  *(_OWORD *)&pt[0].x = *(_OWORD *)*((_QWORD *)a2 + 5);
  if ( GetDeviceCaps(v13, 2) == 5 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    LPtoDP(*((HDC *)a2 + 3), pt, 2);
    SaveDC(*v2);
    SetMapMode(*v2, 1);
    SetWindowOrgEx(*v2, 0, 0, 0LL);
    SetViewportOrgEx(*v2, 0, 0, 0LL);
    *((_DWORD *)a2 + 14) = 1;
  }
  *((_QWORD *)a2 + 5) = pt;
  ATL::CComControlBase::GetZoomInfo(this, a2);
  v15 = (*(__int64 (__fastcall **)(ATL::CComControlBase *, struct ATL_DRAWINFO *))(*(_QWORD *)this + 24LL))(this, a2);
  if ( v5 )
    DeleteDC(*((HDC *)a2 + 3));
  if ( !v14 )
    RestoreDC(*((HDC *)a2 + 4), -1);
  return v15;
}
