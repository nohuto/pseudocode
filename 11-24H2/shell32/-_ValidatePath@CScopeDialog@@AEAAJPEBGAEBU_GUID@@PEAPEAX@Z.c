/*
 * XREFs of ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18042CD2C
 * Callers:
 *     ?_AddPathToTree@CScopeDialog@@AEAAJXZ @ 0x180429680 (-_AddPathToTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CreateItemFromUserInput @ 0x180534C08 (CreateItemFromUserInput.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_ValidatePath(
        CScopeDialog *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = CreateItemFromUserInput(a2, a2, &v7);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v9);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, 0LL, 224LL, &v8);
      if ( !v5 )
      {
        pidl = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v8 + 24LL))(
               v8,
               1LL,
               &pidl,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
                 v7,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
          ILFree(pidl);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
