/*
 * XREFs of ?GetShellFolder@CTrackShellMenu@@UEAAJPEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18056D920
 * Callers:
 *     ?GetShellFolder@CTrackShellMenu@@W7EAAJPEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18056D960 (-GetShellFolder@CTrackShellMenu@@W7EAAJPEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackShellMenu::GetShellFolder(
        CTrackShellMenu *this,
        unsigned int *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, unsigned int *, struct _ITEMIDLIST_ABSOLUTE **, const struct _GUID *, void **))(*(_QWORD *)v5 + 48LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147500037LL;
}
