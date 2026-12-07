/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 * Callers:
 *     GetAppIdFromProgId
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Element; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  Element = AssocCreateElement(
              (__int64)&CLSID_AssocFixedProgidElement,
              (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
              (__int64)&v8);
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v8 + 32LL))(v8, a2);
    if ( Element >= 0 )
    {
      Element = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v8)(
                  v8,
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Element;
}
