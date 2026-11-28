/*
 * XREFs of ?_FreeFolder@CMyDocsFolder@@AEAAXXZ @ 0x1801313D8
 * Callers:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x180131398 (--1CMyDocsFolder@@AEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMyDocsFolder::_FreeFolder(CMyDocsFolder *this)
{
  unsigned __int64 v2; // rbx

  if ( *((_QWORD *)this + 4) )
  {
    v2 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
    SHWeakReleaseInterface(v2, (char *)this + 40);
    SHWeakReleaseInterface(v2, (char *)this + 48);
    SHWeakReleaseInterface(v2, (char *)this + 56);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
