/*
 * XREFs of ?GetClientSite@CMVPToken@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x180411C40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPToken::GetClientSite(CMVPToken *this, struct IOleClientSite **a2)
{
  __int64 v2; // rcx

  *a2 = (struct IOleClientSite *)*((_QWORD *)this + 11);
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
