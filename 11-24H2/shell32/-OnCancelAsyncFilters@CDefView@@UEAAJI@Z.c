/*
 * XREFs of ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1802E4730
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x1802E4B10 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnCancelAsyncFilters(CDefView *this)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 131);
  if ( v3 )
  {
    v7 = 0LL;
    v2 = (**v3)(v3, &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36, &v7);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v5 = v7;
      v2 = v4;
      *(PROPERTYKEY *)((char *)this + 1004) = PKEY_Null;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
