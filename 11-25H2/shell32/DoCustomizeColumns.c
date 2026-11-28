/*
 * XREFs of DoCustomizeColumns @ 0x18046CAF8
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802EB6C0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180461280 (-Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18027AB5C (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CColumnDlg@@QEAA@XZ @ 0x18046B3E8 (--1CColumnDlg@@QEAA@XZ.c)
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x18046BCB4 (-ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DoCustomizeColumns(HWND a1, IUnknown *punk)
{
  HRESULT v4; // ebx
  IUnknown *punka; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v9[4]; // [rsp+50h] [rbp-30h] BYREF
  int v10; // [rsp+54h] [rbp-2Ch]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  __int128 v13; // [rsp+60h] [rbp-20h]

  punka = 0LL;
  if ( (int)SHExtCoCreateFromRegKey(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"ColumnChooserDialog",
              &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802,
              (void **)&punka) < 0 )
  {
    ppvOut = 0LL;
    v4 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &ppvOut);
    if ( v4 >= 0 )
    {
      v8[3] = 0LL;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v8[0] = ppvOut;
      v13 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
      (*(void (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)v8[0] + 40LL))(v8[0], 1LL, v9);
      v4 = CColumnDlg::ShowDialog((CColumnDlg *)v8, a1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      CColumnDlg::~CColumnDlg((CColumnDlg *)v8);
    }
  }
  else
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((__int64 (__fastcall *)(IUnknown *, HWND))punka->lpVtbl[1].QueryInterface)(punka, a1);
    IUnknown_SetSite(punka, 0LL);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  return (unsigned int)v4;
}
