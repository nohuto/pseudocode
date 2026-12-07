/*
 * XREFs of ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItem::GetItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  int v6; // edi
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( !(unsigned int)CPublishedItem::_ShouldUseShortcut(this) )
  {
    return (unsigned int)CPublishedItem::_EnsureItem(this, a2, a3);
  }
  v8 = 0LL;
  if ( (int)CPublishedItem::_EnsureLinkDeserialized(this, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &v8) < 0 )
  {
    return (unsigned int)CPublishedItem::_EnsureItem(this, a2, a3);
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL))(
         v8,
         1LL,
         a2,
         a3);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v6 < 0 )
  {
    return (unsigned int)CPublishedItem::_EnsureItem(this, a2, a3);
  }
  return (unsigned int)v6;
}
