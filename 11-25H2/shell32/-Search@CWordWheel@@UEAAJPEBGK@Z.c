/*
 * XREFs of ?Search@CWordWheel@@UEAAJPEBGK@Z @ 0x18054D6D0
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x1802EEC70 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWordWheel::Search(CWordWheel *this, const unsigned __int16 *a2, int a3)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-10h] BYREF
  LPVOID v8; // [rsp+48h] [rbp-8h] BYREF
  LPITEMIDLIST pidl; // [rsp+78h] [rbp+28h] BYREF

  v5 = -2147467259;
  if ( !a3 )
  {
    v8 = 0LL;
    v5 = CoCreateInstance(
           &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
           0LL,
           1u,
           &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
           &v8);
    if ( v5 >= 0 )
    {
      pidl = 0LL;
      v5 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const wchar_t *, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(
             v8,
             a2,
             L"item",
             0LL,
             0LL,
             &pidl);
      if ( v5 >= 0 )
      {
        v7 = 0LL;
        v5 = (*(__int64 (__fastcall **)(char *, SID *, GUID *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
               (char *)this + 8,
               &SID_STopLevelBrowser,
               &GUID_000214e2_0000_0000_c000_000000000046,
               &v7);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, pidl, 0LL);
        ILFree(pidl);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
