/*
 * XREFs of ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x18048F250
 * Callers:
 *     ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1804911E0 (-RemoveUser@CPublishedItem@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::GetUserAt(HDPA *this, unsigned int a2, unsigned __int16 **a3)
{
  int String; // ebx
  _QWORD *Ptr; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 *v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  String = -2147467259;
  Ptr = DPA_GetPtr(this[11], a2);
  v6 = Ptr;
  if ( Ptr )
  {
    v7 = *Ptr;
    v9 = 0LL;
    String = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, GUID *, __int64 **))(v7 + 24))(
               v6,
               0LL,
               0LL,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v9);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(v9, (__int64)L"s", a3);
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
  }
  return (unsigned int)String;
}
