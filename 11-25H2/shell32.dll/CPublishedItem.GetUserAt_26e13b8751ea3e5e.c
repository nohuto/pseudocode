/*
 * XREFs of ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z
 * Callers:
 *     ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CPublishedItem::GetUserAt(HDPA *this, unsigned int a2, unsigned __int16 **a3)
{
  int String; // ebx
  _QWORD *Ptr; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  struct INamedPropertyStore *v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  String = -2147467259;
  Ptr = DPA_GetPtr(this[11], a2);
  v6 = Ptr;
  if ( Ptr )
  {
    v7 = *Ptr;
    v9 = 0LL;
    String = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, GUID *, struct INamedPropertyStore **))(v7 + 24))(
               v6,
               0LL,
               0LL,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v9);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString(v9, (__int64)L"s", a3);
      ((void (__fastcall *)(struct INamedPropertyStore *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)String;
}
