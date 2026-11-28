/*
 * XREFs of ?_SetupColumns@CScopeDialog@@AEAAJPEAUIFolderView2@@@Z @ 0x180434B54
 * Callers:
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x1804332FC (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_SetupColumns(CScopeDialog *this, struct IFolderView2 *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  int v5; // ebx
  struct IFolderView2Vtbl *v6; // rax
  _QWORD v8[3]; // [rsp+28h] [rbp-E0h] BYREF
  DEVPROPID pid; // [rsp+40h] [rbp-C8h]
  int v10; // [rsp+44h] [rbp-C4h]
  int v11; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+4Ch] [rbp-BCh]
  int v13; // [rsp+54h] [rbp-B4h]
  WCHAR Buffer[84]; // [rsp+60h] [rbp-A8h] BYREF

  lpVtbl = a2->lpVtbl;
  v8[0] = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, GUID *, _QWORD *))lpVtbl->QueryInterface)(
         a2,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(*(_QWORD *)v8[0] + 56LL))(
           v8[0],
           &unk_1806A8568,
           ((*((_DWORD *)this + 22) & 4) == 0) | 2u);
    if ( v5 >= 0 )
    {
      memset_0(&v11, 0, 0xB8uLL);
      v11 = 184;
      v13 = 134;
      v12 = 9;
      LoadStringW(g_hinst, 0x8050u, Buffer, 80);
      v5 = (*(__int64 (__fastcall **)(_QWORD, const DEVPROPKEY *, int *))(*(_QWORD *)v8[0] + 24LL))(
             v8[0],
             &DEVPKEY_NAME,
             &v11);
      if ( v5 >= 0 )
      {
        if ( (*((_BYTE *)this + 88) & 4) == 0 )
        {
          v12 = 1;
          v5 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, int *))(*(_QWORD *)v8[0] + 24LL))(
                 v8[0],
                 &PKEY_ItemPathDisplayNarrow,
                 &v11);
        }
        if ( v5 >= 0 )
        {
          pid = DEVPKEY_NAME.pid;
          v6 = a2->lpVtbl;
          *(DEVPROPGUID *)&v8[1] = DEVPKEY_NAME.fmtid;
          v10 = 1;
          v5 = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD *, __int64))v6->SetSortColumns)(a2, &v8[1], 1LL);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
  return (unsigned int)v5;
}
