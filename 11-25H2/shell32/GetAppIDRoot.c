/*
 * XREFs of GetAppIDRoot @ 0x180199660
 * Callers:
 *     SHELL32_GetAppIDRoot @ 0x18030AD30 (SHELL32_GetAppIDRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetAppIDRoot(_QWORD *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 (__fastcall **v5)(_QWORD *, GUID *, __int64 *); // rax
  int v9; // ebx
  __int64 (__fastcall **v10)(_QWORD *, GUID *, __int64 *); // rax
  void (*v11)(void); // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v5 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a1;
  LODWORD(v15) = 0;
  v9 = v5[6](a1, (GUID *)1350565896, &v15);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)v15 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v10 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a1;
      v13 = 0LL;
      v9 = (*v10)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
      if ( v9 >= 0 )
      {
        while ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v13 + 104LL))(
                  v13,
                  &PKEY_AppUserModel_ID,
                  a4) < 0
             || !*(_WORD *)a4 )
        {
          v14 = 0LL;
          v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v14);
          v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
          if ( v9 < 0 )
            goto LABEL_11;
          v11();
          v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                 v14,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          if ( v9 < 0 )
            return (unsigned int)v9;
        }
        v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
        v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
LABEL_11:
        v11();
      }
    }
  }
  return (unsigned int)v9;
}
