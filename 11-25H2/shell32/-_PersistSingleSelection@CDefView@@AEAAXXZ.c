/*
 * XREFs of ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18002B17C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180012180 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F6838 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18002AA10 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18015EF18 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_PersistSingleSelection(CDefView *this)
{
  int Items; // eax
  int v3; // [rsp+30h] [rbp-40h] BYREF
  struct tagPOINT v4; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF

  *((_BYTE *)this + 1376) = 1;
  v4 = 0LL;
  Items = CDefView::_GetItems(this, 1LL, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v4);
  if ( Items < 0 )
  {
    if ( Items == -2147023728 )
      *((_BYTE *)this + 1376) = 0;
  }
  else
  {
    v3 = 0;
    if ( (*(int (__fastcall **)(struct tagPOINT, int *))(**(_QWORD **)&v4 + 56LL))(v4, &v3) >= 0 && v3 == 1 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(struct tagPOINT, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)&v4 + 64LL))(
             v4,
             0LL,
             &v7) >= 0 )
      {
        v6 = 0LL;
        if ( (**v7)(v7, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v6) >= 0 )
        {
          v8 = 0LL;
          pidl = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, LPCITEMIDLIST *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 0LL,
                 &v8,
                 &pidl) >= 0 )
          {
            CDefView::_DelaySelectAndPositionItem(this, pidl, 0x40000019u, 1, 0LL);
            *((_BYTE *)this + 1376) = 0;
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pidl);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(struct tagPOINT))(**(_QWORD **)&v4 + 16LL))(v4);
}
