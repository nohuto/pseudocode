/*
 * XREFs of ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x18025DA2C
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x180257A98 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x18025DB04 (-_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_TryCLSID(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  *a5 = 0LL;
  v5 = SHExtCoCreateInstance(a1, 0LL, 23LL, 2LL, &GUID_2271dcca_74fc_4414_8fb7_c56b05ace2d7, &v7);
  if ( v5 >= 0 )
  {
    v8 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(
               v7,
               &GUID_c02ea696_86cc_491e_9b23_74394a0444a8,
               a5);
      else
        v5 = -2147467263;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
