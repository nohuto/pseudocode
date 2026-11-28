/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x180391FF4
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x180391B34 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRowPropertyStoreFromRowsetLocate(
        struct IRowsetLocate *a1,
        __int64 a2,
        bool *a3,
        struct IPropertyStore **a4)
{
  struct IRowsetLocateVtbl *lpVtbl; // rax
  int v8; // eax
  int v9; // ebx
  struct IRowsetLocateVtbl *v10; // rax
  HRESULT (__stdcall *QueryInterface)(IRowsetLocate *, const IID *const, void **); // rbx
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-8h] BYREF
  char v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  v14 = &v17;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  v15 = 1;
  v8 = ((__int64 (__fastcall *)(struct IRowsetLocate *, _QWORD, _QWORD, __int64, char *, __int64, __int64, __int64 *, __int64 **))lpVtbl->GetRowsAt)(
         a1,
         0LL,
         0LL,
         1LL,
         &v15,
         a2,
         1LL,
         &v13,
         &v14);
  v9 = v8;
  if ( v8 == 265926 )
  {
    v9 = 0;
    *a3 = 0;
  }
  else if ( v8 >= 0 )
  {
    v10 = a1->lpVtbl;
    v16 = 0LL;
    QueryInterface = v10->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v9 = ((__int64 (__fastcall *)(struct IRowsetLocate *, GUID *, __int64 *))QueryInterface)(
           a1,
           &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
           &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v16 + 24LL))(
             v16,
             0LL,
             v17,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
      if ( v9 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(struct IRowsetLocate *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->ReleaseRows)(
      a1,
      v13,
      &v17,
      0LL,
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  return (unsigned int)v9;
}
