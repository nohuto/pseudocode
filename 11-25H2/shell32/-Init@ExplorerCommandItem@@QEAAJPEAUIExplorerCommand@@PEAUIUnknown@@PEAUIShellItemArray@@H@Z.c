/*
 * XREFs of ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800D31A0
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18005EA18 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035F7F0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1800D3364 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D4050 (-get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExplorerCommandItem::Init(
        ExplorerCommandItem *this,
        IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  int v8; // edi
  unsigned __int16 **v9; // r9
  HRESULT (__stdcall *QueryInterface)(IExplorerCommand *, IShellItemArray *, LPWSTR *); // rax
  LPWSTR *v11; // r14
  struct IShellItemArray *v12; // r8
  int Name; // eax
  int v14; // eax
  LPWSTR v15; // rcx
  LPWSTR pszIconFile; // [rsp+30h] [rbp-48h] BYREF

  IUnknown_SetSite(a2, a3);
  IUnknown_SetSelection(a2, a4);
  v8 = ((__int64 (__fastcall *)(IUnknown *, ExplorerCommandItem *))a2->lpVtbl[2].QueryInterface)(a2, this);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[3].QueryInterface)(a2, (char *)this + 16);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, char *))a2->lpVtbl[2].AddRef)(
             a2,
             a4,
             a5,
             (char *)this + 20);
      if ( v8 >= 0 )
      {
        QueryInterface = (HRESULT (__stdcall *)(IExplorerCommand *, IShellItemArray *, LPWSTR *))a2->lpVtbl[1].QueryInterface;
        v11 = (LPWSTR *)((char *)this + 24);
        v12 = (struct IShellItemArray *)((char *)this + 24);
        if ( (char *)QueryInterface == (char *)CWVTASKITEM::get_Name )
          Name = CWVTASKITEM::get_Name((CWVTASKITEM *)a2, (const struct tagWVTASKITEM *)a4, v12, v9);
        else
          Name = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, struct IShellItemArray *))QueryInterface)(
                   a2,
                   a4,
                   v12);
        if ( Name >= 0 && *v11 )
          SHStripMneumonicW(*v11);
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].Release)(
          a2,
          a4,
          (char *)this + 32);
        *((_DWORD *)this + 10) = -1;
        pszIconFile = 0LL;
        if ( !((unsigned int (__fastcall *)(IUnknown *, struct IShellItemArray *, LPWSTR *))a2->lpVtbl[1].AddRef)(
                a2,
                a4,
                &pszIconFile) )
        {
          v14 = PathParseIconLocationW(pszIconFile);
          *((_DWORD *)this + 10) = Shell_GetCachedImageIndexW(
                                     pszIconFile,
                                     v14,
                                     (*((_DWORD *)this + 4) & 0x10) != 0 ? 512 : 1024);
        }
        v15 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v15);
      }
    }
  }
  IUnknown_SetSite(a2, 0LL);
  return (unsigned int)v8;
}
