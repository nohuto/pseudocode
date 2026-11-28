/*
 * XREFs of CPublishedItemsFolder_CreateInstance @ 0x18044E740
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CPublishedItemsFolder@@QEAA@XZ @ 0x180449BAC (--0CPublishedItemsFolder@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CPublishedItemsFolder *v6; // rax
  CPublishedItemsFolder *v7; // rax
  CPublishedItemsFolder *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPublishedItemsFolder *)operator new(0xF0uLL);
  if ( v6 )
  {
    v7 = CPublishedItemsFolder::CPublishedItemsFolder(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v7 + 3))(*((_QWORD *)v7 + 3), a2, a3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 3) + 16LL))(*((_QWORD *)v8 + 3));
    }
  }
  return v5;
}
