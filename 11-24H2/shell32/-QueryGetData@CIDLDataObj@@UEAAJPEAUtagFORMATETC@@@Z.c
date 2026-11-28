/*
 * XREFs of ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1801C55D0
 * Callers:
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1805A8FC0 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::QueryGetData(CIDLDataObj *this, struct tagFORMATETC *a2)
{
  unsigned int v2; // r10d
  _DWORD *v3; // r8
  unsigned int v4; // r9d
  __int64 v6; // rcx

  v2 = 0;
  v3 = (_DWORD *)((char *)this + 96);
  v4 = 1;
  while ( v2 < 0x24 )
  {
    if ( *((_WORD *)v3 - 12) == a2->cfFormat && (*v3 & a2->tymed) != 0 && *(v3 - 2) == a2->dwAspect )
      return 0LL;
    ++v2;
    v3 += 8;
  }
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64, struct tagFORMATETC *, _DWORD *, __int64))(*(_QWORD *)v6 + 40LL))(
             v6,
             a2,
             v3,
             1LL);
  return v4;
}
