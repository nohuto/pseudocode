/*
 * XREFs of ?get_FragmentRoot@CMVPToken@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x180420920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Navigate@CMVPToken@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x18041AF00 (-Navigate@CMVPToken@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPToken::get_FragmentRoot(CMVPToken *this, struct IRawElementProviderFragmentRoot **a2)
{
  int v3; // ebx
  struct IRawElementProviderFragment *v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    v5 = 0LL;
    v3 = CMVPToken::Navigate(this, 0LL, &v5);
    if ( v3 >= 0 )
      v3 = ((__int64 (__fastcall *)(struct IRawElementProviderFragment *, struct IRawElementProviderFragmentRoot **))v5->lpVtbl->get_FragmentRoot)(
             v5,
             a2);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  }
  return (unsigned int)v3;
}
