/*
 * XREFs of ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x18049EC9C
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18049CA30 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x18049CFA0 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18030C2B0 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?SHIsThisComputerByNameOnly@@YAHPEBG@Z @ 0x1803ADEB4 (-SHIsThisComputerByNameOnly@@YAHPEBG@Z.c)
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::_SetItem(CPublishedItem *this, IUnknown *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  PCWSTR v7; // rbx
  const WCHAR *v8; // rax
  PCWSTR pszPath; // [rsp+20h] [rbp-48h] BYREF
  PCWSTR ppszServer; // [rsp+28h] [rbp-40h] BYREF
  WCHAR pszStr2[16]; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
  pszPath = 0LL;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, PCWSTR *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pszPath);
  if ( v6 >= 0 )
  {
    v7 = pszPath;
    ppszServer = 0LL;
    if ( (int)PathGetComputerName(pszPath, v5, pszStr2, 0x10u) >= 0 )
    {
      if ( (unsigned int)SHIsThisComputerByNameOnly(pszStr2) )
      {
        if ( PathIsUNCEx(pszPath, &ppszServer) )
        {
          v8 = StrChrW(ppszServer, 0x5Cu);
          ppszServer = v8;
          if ( v8 )
            v7 = v8;
        }
      }
    }
    v6 = INamedPropertyStore_SetString(*((_QWORD *)this + 5), L"p", v7);
    if ( v6 >= 0 )
      IUnknown_Set((IUnknown **)this + 9, a2);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v6;
}
