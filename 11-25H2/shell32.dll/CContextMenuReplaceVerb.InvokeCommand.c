/*
 * XREFs of ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z
 *     ?InvokeCommand@CContextMenuOnContextMenuArray@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuReplaceVerb::InvokeCommand(struct IContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // r14d
  unsigned int v5; // esi
  __int64 i; // rbp
  struct IContextMenuVtbl *lpVtbl; // rcx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-C8h] BYREF

  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    GetVerbFromInvokeCommandInfo(this, a2, (char *)pszStr1, 0x50u);
    v4 = 0;
    v5 = -2147467259;
    for ( i = 0LL; ; i += 24LL )
    {
      if ( v4 >= SLODWORD(this[28].lpVtbl) )
      {
        return v5;
      }
      if ( !StrCmpICW(pszStr1, *(LPCWSTR *)((char *)&this[27].lpVtbl->AddRef + i)) )
      {
        break;
      }
      if ( StrCmpICW(pszStr1, *(LPCWSTR *)((char *)&this[27].lpVtbl->QueryInterface + i)) )
      {
        lpVtbl = this[11].lpVtbl;
        return (unsigned int)(*((__int64 (__fastcall **)(struct IContextMenuVtbl *, struct _CMINVOKECOMMANDINFO *))lpVtbl->QueryInterface
                              + 4))(
                               lpVtbl,
                               a2);
      }
      ++v4;
    }
    lpVtbl = this[12].lpVtbl;
    return (unsigned int)(*((__int64 (__fastcall **)(struct IContextMenuVtbl *, struct _CMINVOKECOMMANDINFO *))lpVtbl->QueryInterface
                          + 4))(
                           lpVtbl,
                           a2);
  }
  return (unsigned int)CContextMenuOnContextMenuArray::InvokeCommand((CContextMenuOnContextMenuArray *)this, a2);
}
