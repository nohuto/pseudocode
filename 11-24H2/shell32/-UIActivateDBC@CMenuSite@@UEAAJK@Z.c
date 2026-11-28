/*
 * XREFs of ?UIActivateDBC@CMenuSite@@UEAAJK@Z @ 0x18055E770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::UIActivateDBC(CMenuSite *this, int a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  if ( v2 )
  {
    LOBYTE(v3) = a2 != 0;
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v3);
  }
  return v3;
}
