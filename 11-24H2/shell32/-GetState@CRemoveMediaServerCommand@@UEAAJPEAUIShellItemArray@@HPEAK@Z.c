/*
 * XREFs of ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A50D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180189934 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1805E6F90 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRemoveMediaServerCommand::GetState(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int Instance; // ebx
  PROPVARIANT String1; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 1;
  Instance = 0;
  if ( a2 )
  {
    if ( *((_BYTE *)this + 80)
      || (Instance = CoCreateInstance(
                       (const IID *const)((char *)this + 84),
                       0LL,
                       1u,
                       &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                       (LPVOID *)this + 9),
          Instance < 0) )
    {
      if ( Instance < 0 )
        return (unsigned int)Instance;
    }
    else
    {
      *((_BYTE *)this + 80) = 1;
    }
    v11 = 0LL;
    Instance = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11);
    if ( Instance >= 0 )
    {
      memset(&String1, 0, sizeof(String1));
      Instance = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
                   v11,
                   &PKEY_DeviceDisplay_Category,
                   &String1);
      if ( Instance >= 0 && String1.vt == 8 && !wcscmp_0(String1.bstrVal, L"Multimedia.DMS") )
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 56LL))(
                     *((_QWORD *)this + 9),
                     a2,
                     a3,
                     a4);
      PropVariantClear(&String1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  return (unsigned int)Instance;
}
