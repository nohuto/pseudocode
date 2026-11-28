/*
 * XREFs of ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x1801DC6A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemFolderID::GetIconIndex(CTryHarderItemFolderID *this, unsigned int *a2)
{
  unsigned int v2; // eax
  HRESULT v3; // ebx
  int v6; // eax
  void *v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 7);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    ppidl = 0LL;
    v3 = SHGetKnownFolderIDList((const KNOWNFOLDERID *const)((char *)this + 72), 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      ppv = 0LL;
      ppidlLast = 0LL;
      v3 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v3 >= 0 )
      {
        v6 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0LL);
        v7 = ppv;
        *((_DWORD *)this + 7) = v6;
        *a2 = v6;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ILFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
