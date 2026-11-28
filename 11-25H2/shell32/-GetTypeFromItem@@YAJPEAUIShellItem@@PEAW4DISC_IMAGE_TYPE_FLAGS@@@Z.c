/*
 * XREFs of ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045DA7C
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z @ 0x18045C970 (-Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x18045CE74 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18045D8D0 (-GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18045E808 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045D9D0 (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetTypeFromItem(struct IShellItem *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  int TypeFromExtension; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, const PROPERTYKEY *, LPVOID *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  TypeFromExtension = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                        a1,
                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                        &v8);
  if ( TypeFromExtension >= 0 )
  {
    pv = 0LL;
    v4 = v8;
    v5 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v8 + 136LL);
    CoTaskMemFree(0LL);
    TypeFromExtension = v5(v4, &PKEY_FileExtension, &pv);
    if ( TypeFromExtension >= 0 )
      TypeFromExtension = GetTypeFromExtension((const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  return (unsigned int)TypeFromExtension;
}
