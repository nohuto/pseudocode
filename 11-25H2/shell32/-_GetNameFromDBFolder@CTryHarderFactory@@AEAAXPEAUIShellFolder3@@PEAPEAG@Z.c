/*
 * XREFs of ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x180289934
 * Callers:
 *     ?_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z @ 0x1802898A4 (-_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTryHarderFactory::_GetNameFromDBFolder(
        CTryHarderFactory *this,
        struct IUnknown *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  void *v8; // [rsp+50h] [rbp-20h] BYREF
  int v9; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  if ( (int)IUnknown_QueryObject(
              a2,
              &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 168LL))(
           v8,
           0LL,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v7) >= 0 )
    {
      v4 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 64LL))(
             v7,
             0LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v4) >= 0 )
      {
        v9 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v9);
        if ( v9 == 1 )
        {
          v6 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
                 v4,
                 0LL,
                 &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                 &v6) >= 0 )
          {
            v5 = 0LL;
            if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 120LL))(
                   v6,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v5) >= 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v5 + 40LL))(v5, 0LL, a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
