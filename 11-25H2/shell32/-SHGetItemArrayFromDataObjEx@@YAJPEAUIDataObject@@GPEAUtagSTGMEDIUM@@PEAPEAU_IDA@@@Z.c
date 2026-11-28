/*
 * XREFs of ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0FFC
 * Callers:
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800C01AC (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C0C0C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180220928 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z @ 0x18026E3A4 (-_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_347237689@@@details@wil@@QEAA_NXZ @ 0x18026E46C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_347237689@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObjEx(
        struct IDataObject *a1,
        __int64 a2,
        struct tagSTGMEDIUM *a3,
        const struct _IDA **a4)
{
  int v6; // edi
  struct _IDA *v7; // rax
  SIZE_T v8; // rax
  unsigned __int16 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+22h] [rbp-46h]
  __int16 v12; // [rsp+26h] [rbp-42h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+34h] [rbp-34h]
  __int64 v16; // [rsp+38h] [rbp-30h]

  *a4 = 0LL;
  v15 = -1;
  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  v10 = g_cfHIDA_Storage;
  v13 = 0LL;
  v11 = 0;
  v12 = 0;
  v14 = 1;
  v16 = 1LL;
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *))a1->lpVtbl->GetData)(a1, &v10);
  if ( v6 >= 0 )
  {
    v7 = (struct _IDA *)GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( v7 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_347237689>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_347237689>::GetImpl'::`2'::impl) )
      {
        v8 = GlobalSize(a3->hBitmap);
        v6 = _ValidateCIDAExtent(*a4, v8);
        if ( v6 < 0 )
        {
          GlobalUnlock(a3->hBitmap);
          *a4 = 0LL;
          ReleaseStgMedium(a3);
        }
      }
    }
    else
    {
      ReleaseStgMedium(a3);
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v6;
}
