/*
 * XREFs of ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1805DBB54
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DB9E4 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x18000F7F8 (ImageList_CoCreateInstance.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::_CreateMinimalImageList(
        CThumbnailLookupTable *this,
        const IUnknown *a2,
        const IID *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // esi
  HRESULT v6; // ebx
  void *v8; // [rsp+40h] [rbp-18h] BYREF

  v5 = (unsigned int)a3;
  *a5 = 0LL;
  v8 = 0LL;
  v6 = ImageList_CoCreateInstance(&CLSID_SparseImageList, a2, a3, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v8 + 328LL))(
           v8,
           v5,
           v5,
           32LL,
           1,
           1);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v8 + 152LL))(v8, 1LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v8)(
               v8,
               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
               a5);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return (unsigned int)v6;
}
