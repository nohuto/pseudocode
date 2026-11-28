/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802C32D8
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802C35F0 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InitPropVariantFromStringEx @ 0x1800A2A3C (InitPropVariantFromStringEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rbx
  int inited; // ebx
  unsigned int v7; // edi
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, BSTR, _QWORD, void *); // rsi
  void *v10; // rdi
  unsigned int v11; // eax
  LPVOID v13; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  GetString = a2->lpVtbl->GetString;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v15);
  v16 = -1LL;
  v17 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, unsigned __int16 **))GetString)(
             a2,
             &PKEY_Setting_Condition,
             &v15);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(v15, 4127LL, &pvar);
    if ( inited < 0 )
    {
LABEL_16:
      PropVariantClear(&pvar);
      goto LABEL_17;
    }
    if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
    {
      inited = -2147024809;
      goto LABEL_16;
    }
    ppv = 0LL;
    if ( pvar.lVal >= 4u )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
      if ( inited < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_16;
      }
      v7 = 3;
      while ( v7 < pvar.lVal )
      {
        inited = INamedPropertyStore_SetString(
                   ppv,
                   *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7 - 8],
                   *(_QWORD *)&pvar.bstrblobVal.pData[8 * v7]);
        v7 += 2;
        if ( inited < 0 )
          goto LABEL_15;
      }
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    inited = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &v13);
    if ( inited >= 0 )
    {
      v8 = v13;
      v9 = *(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(*(_QWORD *)v13 + 24LL);
      v10 = ppv;
      v11 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
      inited = v9(v8, *pvar.cabstr.pElems, v11, v10);
      if ( inited >= 0 )
        inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))v13)(
                   v13,
                   &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                   a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    goto LABEL_15;
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v15);
  return (unsigned int)inited;
}
