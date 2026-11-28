/*
 * XREFs of ?GetSubMenu@CTrackShellMenu@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18056D9B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackShellMenu::GetSubMenu(CTrackShellMenu *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, const struct _GUID *, void **))(*(_QWORD *)v4 + 96LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147500033LL;
}
