/*
 * XREFs of ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x1804A04B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804A0AFC (CPublishedUsersFilesDescription_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedMessage::s_CreateUsersFilesDescription(
        struct IUnknown *a1,
        char a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int Instance; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v12 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))lpVtbl->QueryInterface)(
               a1,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v12);
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v9 = *v12;
    if ( a2 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v9)(
                   v12,
                   &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
                   &v11);
      if ( Instance < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        return (unsigned int)Instance;
      }
      pv = 0LL;
      Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, &pv);
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        Instance = CPublishedUsersFilesDescription_CreateInstance((unsigned __int16 *)pv);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v12 + 40))(v12, v13);
          if ( Instance >= 0 )
            Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v13)(
                         v13,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v9 + 32))(
                   v12,
                   a3,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v11);
      if ( Instance < 0 )
      {
        if ( Instance == -2147024809 )
          Instance = -2147319765;
        goto LABEL_15;
      }
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v11)(
                   v11,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_15;
  }
  return (unsigned int)Instance;
}
