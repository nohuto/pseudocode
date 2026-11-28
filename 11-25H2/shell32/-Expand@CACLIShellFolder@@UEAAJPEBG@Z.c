/*
 * XREFs of ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18044BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800231CC (GetUrlSchemeW.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014F204 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x18044C260 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804502C0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Expand(CACLIShellFolder *this, unsigned __int16 *a2)
{
  const WCHAR *v2; // rsi
  __int64 result; // rax
  HRESULT Pidl; // eax
  unsigned int v7; // ebx
  int v8; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const WCHAR *)((char *)this + 92);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 156) = 0;
  ppidl = 0LL;
  result = StringCchCopyW((char *)this + 92, 260LL, (char *)a2);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)GetUrlSchemeW(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW(a2 + 7, 0x2Fu)) )
      return 2147943623LL;
    result = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 8));
    if ( (int)result >= 0 )
    {
      if ( *v2 )
      {
        if ( !lstrcmpW(v2, L"\\\\") )
        {
          Pidl = SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, &ppidl);
LABEL_12:
          v8 = Pidl;
          if ( Pidl >= 0 )
          {
            v8 = CACLIShellFolder::_SetLocation((CACLIShellFolder *)((char *)this - 8), ppidl);
            if ( ppidl )
            {
              ILFree(ppidl);
              if ( v8 >= 0 )
                *((_DWORD *)this + 22) = 1;
            }
          }
          return (unsigned int)v8;
        }
        v7 = *((_DWORD *)this + 157);
        IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), *((IUnknown **)this + 80));
        v8 = CShellUrl::ParseFromOutsideSource(*((CShellUrl **)this + 77), v2, ~(unsigned __int8)(v7 >> 1) & 0x20 | 1u);
        IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), 0LL);
        if ( v8 >= 0 )
        {
          Pidl = CShellUrl::GetPidl(*((CShellUrl **)this + 77), (struct _ITEMIDLIST_ABSOLUTE **)&ppidl);
          goto LABEL_12;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
      return (unsigned int)v8;
    }
  }
  return result;
}
