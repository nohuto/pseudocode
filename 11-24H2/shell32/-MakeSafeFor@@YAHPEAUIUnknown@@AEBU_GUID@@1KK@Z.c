/*
 * XREFs of ?MakeSafeFor@@YAHPEAUIUnknown@@AEBU_GUID@@1KK@Z @ 0x180553080
 * Callers:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553200 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MakeSafeFor(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v4; // edi
  int v6; // ebx
  struct IUnknownVtbl *v8; // rax
  int v9; // ebx
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+58h] [rbp-28h] BYREF
  GUID v14; // [rsp+68h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v10 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_cb5bdc81_93c1_11cf_8f20_00805f2cd064,
         &v10) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, __int64))(*(_QWORD *)v10 + 32LL))(
           v10,
           &IID_IDispatch,
           1LL,
           1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_3:
    LOBYTE(v4) = v6 == 0;
    return v4;
  }
  v8 = a1->lpVtbl;
  v11 = 0LL;
  v13 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v8->QueryInterface)(
         a1,
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v11) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 24LL))(v11, &v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        v14 = CATID_SafeForScripting;
        v6 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int64, GUID *, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &v13,
               1LL,
               &v14,
               0,
               0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
