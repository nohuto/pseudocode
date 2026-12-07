/*
 * XREFs of ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CPublishedUsersFilesDescription_CreateInstance
 */

__int64 __fastcall CPublishedMessage::s_CreateUsersFilesDescription(
        struct IUnknown *a1,
        char a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v13 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))lpVtbl->QueryInterface)(
         a1,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v13);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v9 = *v13;
    if ( a2 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v9)(
             v13,
             &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
             &v12);
      if ( v8 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
        return (unsigned int)v8;
      }
      pv = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 24LL))(v12, &pv);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        v8 = CPublishedUsersFilesDescription_CreateInstance((unsigned __int16 *)pv, v10, &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64 *, void *))(*v13 + 40))(v13, v14);
          if ( v8 >= 0 )
          {
            v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))v14)(
                   v14,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   a4);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v9 + 32))(
             v13,
             a3,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             &v12);
      if ( v8 < 0 )
      {
        if ( v8 == -2147024809 )
        {
          v8 = -2147319765;
        }
        goto LABEL_15;
      }
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v12)(
             v12,
             &GUID_00000000_0000_0000_c000_000000000046,
             a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_15;
  }
  return (unsigned int)v8;
}
