/*
 * XREFs of ?IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x180422B9C
 * Callers:
 *     ?Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180422AA0 (-Initialize@COpenFileLocationMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005CF18 (--$As@UIPropertyStore@@@-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18012D410 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x18014DD58 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z @ 0x1804227FC (-DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall IsRemoteFileFromDataObject(struct IDataObject *a1)
{
  char v2; // bl
  __int64 v3; // rdx
  char v4; // di
  LONG v6[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+40h] [rbp-30h]
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct IPropertyStore *v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv) < 0
    || (int)DataObj_GetFilePropertyStore(a1, v3, (struct IPersistSerializedPropStorage *)ppv) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0;
  }
  else
  {
    v10 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                (__int64 *)&v10) >= 0 )
    {
      wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v11, v10);
      v6[0] = 0;
      v7 = PKEY_Home_GraphFileType;
      v8 = 19;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v11, &v7, v6) < 0
        || (v4 = 1, (unsigned int)(v6[0] - 1) > 1) )
      {
        v4 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v2 = v4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v2;
  }
}
