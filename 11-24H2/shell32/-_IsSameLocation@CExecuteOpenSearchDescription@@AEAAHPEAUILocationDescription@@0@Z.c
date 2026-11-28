/*
 * XREFs of ?_IsSameLocation@CExecuteOpenSearchDescription@@AEAAHPEAUILocationDescription@@0@Z @ 0x180514C80
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x180514E38 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExecuteOpenSearchDescription::_IsSameLocation(
        CExecuteOpenSearchDescription *this,
        struct ILocationDescription *a2,
        struct ILocationDescription *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-28h] BYREF

  v4 = 0;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a2 + 192LL))(
         a2,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a3 + 192LL))(
           a3,
           &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
           &v6) < 0 )
    {
LABEL_12:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
      goto LABEL_13;
    }
    memset(&propvar1, 0, sizeof(propvar1));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
           v7,
           L"OpenSearchQueryTemplate",
           &propvar1) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
             v7,
             L"OpenSearchListTemplate",
             &propvar1) < 0 )
      {
LABEL_11:
        PropVariantClear(&propvar1);
        goto LABEL_12;
      }
      memset(&propvar2, 0, sizeof(propvar2));
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
             v6,
             L"OpenSearchListTemplate",
             &propvar2) >= 0 )
        LOBYTE(v4) = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) == 0;
    }
    else
    {
      memset(&propvar2, 0, sizeof(propvar2));
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
             v6,
             L"OpenSearchQueryTemplate",
             &propvar2) >= 0 )
        LOBYTE(v4) = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) == 0;
    }
    PropVariantClear(&propvar2);
    goto LABEL_11;
  }
LABEL_13:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  return v4;
}
