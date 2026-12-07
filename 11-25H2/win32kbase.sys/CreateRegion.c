/*
 * XREFs of ?CreateRegion@@YAJPEAPEAUIRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateRegion(struct IRegion **a1)
{
  struct IRegion *Pool2; // rax
  struct IRegion *v3; // rdx

  Pool2 = (struct IRegion *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'ngrG');
  v3 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 3) = 0;
    *((_QWORD *)Pool2 + 2) = 0LL;
    *(_QWORD *)Pool2 = &CRegion::`vftable';
    *((_DWORD *)Pool2 + 2) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return v3 == 0LL ? 0xC0000017 : 0;
}
