/*
 * XREFs of ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1805DC980
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x1805DD330 (-_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFStorageEnum::Next(CSFStorageEnum *this, unsigned int a2, struct tagSTATSTG *a3, unsigned int *a4)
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
    *a4 = 0;
  v9 = (__int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 3)
    || (v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 2) + 32LL))(
                *((_QWORD *)this + 2),
                0LL,
                224LL,
                v9)) == 0 )
  {
    v11 = 8 * v5;
    v10 = -2147024882;
    if ( !is_mul_ok(v5, 8uLL) )
      v11 = -1LL;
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
            v19 = v16;
          ++i;
        }
        v10 = v16 != v5;
        if ( a4 )
          *a4 = v16;
        if ( v15 )
        {
          do
            ILFree((LPITEMIDLIST)v13[v4++]);
          while ( v4 < v21 );
        }
      }
      CZeroInitNew::operator delete(v13);
    }
  }
  return (unsigned int)v10;
}
