/*
 * XREFs of ?Skip@CSHAccessibleBase@@UEAAJK@Z @ 0x180549630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::Skip(CSHAccessibleBase *this, int a2)
{
  int v4; // eax
  int v5; // r9d

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16);
  v5 = a2 + *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = v5;
  if ( v5 > v4 )
  {
    *((_DWORD *)this + 2) = v4;
    v5 = v4;
  }
  return v5 >= v4;
}
