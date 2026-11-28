/*
 * XREFs of ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z @ 0x18046E7B0
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1800CE898 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18008070C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18011166C (--1-$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSDropTarget::GetDefaultAffectForSyncRoot(
        CFSDropTarget *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v7; // ebx
  LPVOID v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v7 = 0;
  if ( !*((_QWORD *)this + 23) && Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(this) )
  {
    ppv = 0LL;
    CoCreateInstance(
      &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
      0LL,
      1u,
      &GUID_03cef3b1_e5de_4654_80d6_d300c5bdc39a,
      &ppv);
    v8 = ppv;
    ppv = 0LL;
    v9 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    wil::com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>::~com_ptr_t<ISyncRootManager4,wil::err_returncode_policy>((CPreviewHost **)&ppv);
  }
  v10 = (__int64 *)*((_QWORD *)this + 23);
  if ( v10 )
  {
    v17 = 0LL;
    v11 = *v10;
    v17 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, const unsigned __int16 *, __int64, __int64 *, _QWORD, _QWORD))(v11 + 32))(
           v10,
           a3,
           1LL,
           &v17,
           0LL,
           0LL) < 0 )
    {
      v14 = 2;
    }
    else
    {
      ppv = 0LL;
      v12 = (__int64 *)*((_QWORD *)this + 23);
      v13 = *v12;
      ppv = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, const unsigned __int16 *, __int64, LPVOID *, _QWORD, _QWORD))(v13 + 32))(
             v12,
             a4,
             1LL,
             &ppv,
             0LL,
             0LL) < 0 )
      {
        v14 = 1;
      }
      else
      {
        LOBYTE(v7) = (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v17 + 48LL))(v17, ppv) == 0;
        v14 = v7 + 1;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  }
  else
  {
    return 2;
  }
  return v14;
}
