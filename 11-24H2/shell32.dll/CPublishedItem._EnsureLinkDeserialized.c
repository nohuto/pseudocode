/*
 * XREFs of ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishedItem::_EnsureLinkDeserialized(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rdi
  struct INamedPropertyStore *v6; // rcx
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  v6 = (struct INamedPropertyStore *)*((_QWORD *)this + 5);
  pv = 0LL;
  String = INamedPropertyStore_GetString(v6, (__int64)L"serializedLink", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = DeserializeTextToLink((__int64)pv, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, (__int64)v3);
    CoTaskMemFree(pv);
    if ( String >= 0 )
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
    }
  }
  return (unsigned int)String;
}
