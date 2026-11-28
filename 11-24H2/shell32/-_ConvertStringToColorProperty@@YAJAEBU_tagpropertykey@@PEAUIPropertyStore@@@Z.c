/*
 * XREFs of ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x18034AB1C
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180349DE0 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetColorFromString@@YAJPEBGPEAK@Z @ 0x1803499A0 (-GetColorFromString@@YAJPEBGPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _ConvertStringToColorProperty(const struct _tagpropertykey *a1, struct IPropertyStore *a2)
{
  int ColorFromString; // ebx
  unsigned int v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  struct _tagpropertykey v7; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]

  ColorFromString = 0;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v6, (__int64)a2);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v7 = *a1;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v6, (__int128 *)&v7, &v8) >= 0 )
  {
    v5 = 0;
    ColorFromString = GetColorFromString(v8, &v5);
    if ( ColorFromString >= 0 )
    {
      LOWORD(v7.fmtid.Data1) = 19;
      *(_DWORD *)v7.fmtid.Data4 = v5;
      ColorFromString = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct _tagpropertykey *))(*(_QWORD *)v6 + 48LL))(
                          v6,
                          a1,
                          &v7);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v8);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v6);
  return (unsigned int)ColorFromString;
}
