/*
 * XREFs of ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z @ 0x18002EB94
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180036348 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CAppCrusher::_AppWantsSuspendOnClose(IUnknown **this, const unsigned __int16 *a2)
{
  char v3; // si
  void *v5; // rbx
  int (__fastcall *v6)(void *, _QWORD, _BYTE *); // rdi
  __int64 v7; // rax
  int v9; // eax
  int v10; // eax
  _BYTE v11[4]; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+24h] [rbp-4Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-40h] BYREF
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  const unsigned __int16 *v16; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v16 = a2;
  v3 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
         &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
         &ppvOut) >= 0 )
  {
    v5 = ppvOut;
    v11[0] = 0;
    v6 = *(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 64LL);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &v16);
    if ( v6(v5, *(_QWORD *)(v7 + 24), v11) >= 0 )
    {
      if ( v11[0] )
        goto LABEL_4;
    }
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  if ( IUnknown_QueryService(
         this[4],
         &IID_ITouchKeyboardExperienceManager,
         &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
         &v14) >= 0 )
  {
    v12 = 0;
    v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)v14 + 24LL))(v14, a2, &v12);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x332,
        (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v9);
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
LABEL_4:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      return 1;
    }
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  if ( IUnknown_QueryService(
         this[4],
         &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
         &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
         &v15) >= 0 )
  {
    v12 = 0;
    v10 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)v15 + 64LL))(v15, a2, &v12);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33E,
        (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v10);
    if ( v12 )
      v3 = 1;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
