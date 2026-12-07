/*
 * XREFs of ?Create@CRegion@@SAJAEBUtagRECT@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateRegionFromRect@@YAJAEBUtagRECT@@PEAPEAUIRegion@@@Z
 * Callees:
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CRegion::Create(const struct tagRECT *a1, struct CRegion **a2)
{
  int v4; // edi
  struct CRegion *Pool2; // rax
  struct CRegion *v6; // rbx

  *a2 = 0LL;
  v4 = -1073741801;
  Pool2 = (struct CRegion *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'ngrG');
  v6 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 3) = 0;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *(_QWORD *)Pool2 = &CRegion::`vftable';
    *((_DWORD *)Pool2 + 2) = 1;
    v4 = CRegion::InitializeFromRect(Pool2, a1);
    if ( v4 < 0 )
    {
      (**(void (__fastcall ***)(struct CRegion *))v6)(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v4;
}
