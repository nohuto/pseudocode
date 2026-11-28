/*
 * XREFs of ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1802CDB08
 * Callers:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802CA190 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1802CDB08 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1802CDB08 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CIDLNode::_InitSF(CIDLNode *this)
{
  int result; // eax
  char *v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rcx

  result = 0;
  v2 = (char *)this + 16;
  if ( !*((_QWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 )
    {
      v5 = *((_QWORD *)this + 1);
      result = CIDLNode::_InitSF(*((CIDLNode **)this + 3));
      if ( result < 0 )
        return result;
      v6 = *(_QWORD *)(v4 + 16);
      ++*(_DWORD *)v4;
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, char *))(*(_QWORD *)v6 + 40LL))(
                 v6,
                 v5,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 v2);
    }
    else
    {
      result = STORAGE_SHGetDesktopFolderWorker((IShellFolder **)this + 2);
    }
    if ( result >= 0 )
      ++*(_DWORD *)this;
  }
  return result;
}
