/*
 * XREFs of ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492348
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048ECE0 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804912C0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x180493708 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::_EnsureLinkDeserialized(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rdi
  __int64 *v6; // rcx
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  v6 = (__int64 *)*((_QWORD *)this + 5);
  pv = 0LL;
  String = INamedPropertyStore_GetString(v6, (__int64)L"serializedLink", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = DeserializeTextToLink(pv, &GUID_000214f9_0000_0000_c000_000000000046, v3);
    CoTaskMemFree(pv);
    if ( String >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  return (unsigned int)String;
}
