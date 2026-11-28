/*
 * XREFs of ?s_GetPropertyStore@CPublishBase@@SAJPEAUIUnknown@@_NIPEAUXP_STORAGE@@@Z @ 0x180494EE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishBase::s_GetPropertyStore(struct IUnknown *a1, __int64 a2, __int64 a3, struct XP_STORAGE *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct XP_STORAGE *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    if ( v6 >= 0 )
      (***(void (__fastcall ****)(_QWORD, GUID *, char *))a4)(
        *(_QWORD *)a4,
        &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
        (char *)a4 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
