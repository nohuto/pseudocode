/*
 * XREFs of ?OnWinEvent@CMenuSite@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18056E9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSite::OnWinEvent(CMenuSite *this, HWND a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // rcx

  v6 = *((_QWORD *)this + 7);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, HWND, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 0LL;
}
