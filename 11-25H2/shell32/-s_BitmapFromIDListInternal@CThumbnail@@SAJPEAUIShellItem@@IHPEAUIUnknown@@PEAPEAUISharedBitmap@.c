/*
 * XREFs of ?s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@@@Z @ 0x1803A9560
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803A8690 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnail::s_BitmapFromIDListInternal(
        struct IShellItem *a1,
        int a2,
        __int64 a3,
        struct IUnknown *a4,
        struct ISharedBitmap **a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *, struct IUnknown *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v9,
         a4);
  if ( v6 >= 0 )
  {
    LODWORD(v8) = a2;
    HIDWORD(v8) = a2;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, struct ISharedBitmap **))(*(_QWORD *)v9 + 32LL))(
           v9,
           v8,
           2LL,
           a5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return (unsigned int)v6;
}
