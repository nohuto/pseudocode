/*
 * XREFs of ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025FEE4
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18025FD10 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 * Callees:
 *     ?_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z @ 0x180260014 (-_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall _FindStubForPidlClass(int a1, const ITEMIDLIST *a2)
{
  __int64 v5; // rbx
  HWND i; // rax
  void *WindowLongPtrW; // rax
  char *v8; // rax
  void *v9; // rsi
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbp
  BOOL v12; // ebx
  HWND v13; // rdi

  if ( !a2 )
    return 0LL;
  v5 = 0LL;
  for ( i = FindWindowW(L"StubWindow32", 0LL); ; i = GetWindow(v13, 2u) )
  {
    v13 = i;
    if ( !i || v5 )
      break;
    if ( _IsWindowClass(i, L"StubWindow32") )
    {
      WindowLongPtrW = (void *)GetWindowLongPtrW(v13, 0);
      if ( WindowLongPtrW )
      {
        v8 = (char *)SHLockShared(WindowLongPtrW, 0);
        v9 = v8;
        if ( v8 )
        {
          if ( *(_DWORD *)v8 == a1 )
          {
            v10 = ILClone((LPCITEMIDLIST)(v8 + 4));
            v11 = (ITEMIDLIST *)v10;
            if ( v10 )
            {
              v12 = ILIsEqual(a2, v10);
              ILFree(v11);
              v5 = (unsigned __int64)v13 & -(__int64)v12;
            }
          }
          SHUnlockShared(v9);
        }
      }
    }
  }
  return v5;
}
