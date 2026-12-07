/*
 * XREFs of ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSFStorageEnum::Next(
        struct IShellFolder2 **this,
        unsigned int a2,
        struct tagSTATSTG *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rbp
  __int64 *v9; // rsi
  int v10; // edi
  SIZE_T v11; // rax
  const struct _ITEMID_CHILD **v12; // rax
  const struct _ITEMID_CHILD **v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int i; // edi
  bool v18; // sf
  unsigned int v19; // ecx
  unsigned int v21; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  v5 = a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  v9 = (__int64 *)(this + 3);
  if ( this[3]
    || (v10 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int64, __int64 *))this[2]->lpVtbl->EnumObjects)(
                this[2],
                0LL,
                224LL,
                v9)) == 0 )
  {
    v11 = 8 * v5;
    v10 = -2147024882;
    if ( !is_mul_ok(v5, 8uLL) )
    {
      v11 = -1LL;
    }
    v12 = (const struct _ITEMID_CHILD **)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v14 = *v9;
      v21 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v14 + 24LL))(
              v14,
              (unsigned int)v5,
              v12,
              &v21);
      if ( v10 >= 0 )
      {
        v15 = v21;
        v16 = 0;
        for ( i = 0; i < v21; v16 = v19 )
        {
          v18 = CSFStorageEnum::_PidlToSTATSTG(this, v13[i], &a3[v16]) < 0;
          v19 = v16 + 1;
          v15 = v21;
          if ( v18 )
          {
            v19 = v16;
          }
          ++i;
        }
        v10 = v16 != v5;
        if ( a4 )
        {
          *a4 = v16;
        }
        if ( v15 )
        {
          do
          {
            ILFree((LPITEMIDLIST)v13[v4++]);
          }
          while ( v4 < v21 );
        }
      }
      CZeroInitNew::operator delete(v13);
    }
  }
  return (unsigned int)v10;
}
