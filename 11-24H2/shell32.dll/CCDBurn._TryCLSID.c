/*
 * XREFs of ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCDBurn::_TryCLSID(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int Instance; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  *a5 = 0LL;
  Instance = SHExtCoCreateInstance(
               a1,
               0LL,
               23LL,
               2LL,
               (__int64)&GUID_2271dcca_74fc_4414_8fb7_c56b05ace2d7,
               (__int64)&v7);
  if ( Instance >= 0 )
  {
    v8 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( Instance >= 0 )
    {
      if ( v8 )
      {
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v7)(
                     v7,
                     &GUID_c02ea696_86cc_491e_9b23_74394a0444a8,
                     a5);
      }
      else
      {
        Instance = -2147467263;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
