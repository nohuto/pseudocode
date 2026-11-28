/*
 * XREFs of ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048ECE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804921EC (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492348 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x180493708 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::GetItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  int v6; // edi
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( !(unsigned int)CPublishedItem::_ShouldUseShortcut(this) )
    return (unsigned int)CPublishedItem::_EnsureItem(this, a2, a3);
  v8 = 0LL;
  if ( (int)CPublishedItem::_EnsureLinkDeserialized(this, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v8) < 0 )
    return (unsigned int)CPublishedItem::_EnsureItem(this, a2, a3);
  v6 = (*(__int64 (__fastcall **)(void *, __int64, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL))(
         v8,
         1LL,
         a2,
         a3);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v6 < 0 )
    return (unsigned int)CPublishedItem::_EnsureItem(this, a2, a3);
  return (unsigned int)v6;
}
