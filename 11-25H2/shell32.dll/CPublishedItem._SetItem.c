/*
 * XREFs of ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z
 *     ?SHIsThisComputerByNameOnly@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     INamedPropertyStore_SetString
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
          {
            v7 = v8;
          }
        }
      }
    }
    v6 = INamedPropertyStore_SetString(*((__int64 **)this + 5), (__int64)L"p", (__int64)v7);
    if ( v6 >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 9, a2);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v6;
}
