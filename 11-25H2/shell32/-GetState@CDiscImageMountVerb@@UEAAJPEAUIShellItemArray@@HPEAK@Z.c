/*
 * XREFs of ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18045D8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180181F04 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045DA7C (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDiscImageMountVerb::GetState(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( !a2
    || (int)IShellItemArray_GetItemAt(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8) < 0
    || GetTypeFromItem(v8, (enum DISC_IMAGE_TYPE_FLAGS *)&v7) < 0
    || (v7 & 7) == 0 )
  {
    v5 = 1;
  }
  *a4 = v5;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return 0LL;
}
