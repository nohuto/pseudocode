/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18037A8B4
 * Callers:
 *     GetAppIdFromProgId @ 0x18037AE14 (GetAppIdFromProgId.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v6 = AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v8 + 32LL))(v8, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v8)(
             v8,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
