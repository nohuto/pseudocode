/*
 * XREFs of ?get_Script@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellFolderView::get_Script(CShellFolderView *this, struct IDispatch **a2)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int SafeForScripting; // ebx
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  struct IUnknown *v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
  if ( !v5 )
  {
    return 1LL;
  }
  v10 = 0LL;
  SafeForScripting = (**v5)(v5, &GUID_000214e3_0000_0000_c000_000000000046, &v10);
  if ( SafeForScripting >= 0 )
  {
    v9 = 0LL;
    SafeForScripting = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v10 + 120LL))(
                         v10,
                         0LL,
                         &GUID_626fc520_a41e_11cf_a731_00a0c9082637,
                         &v9);
    if ( SafeForScripting >= 0 )
    {
      if ( !*((_DWORD *)this + 8) || (SafeForScripting = MakeSafeForScripting(&v9, v7, v8), SafeForScripting >= 0) )
      {
        SafeForScripting = ((__int64 (__fastcall *)(struct IUnknown *, struct IDispatch **))v9->lpVtbl[2].AddRef)(
                             v9,
                             a2);
      }
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)SafeForScripting;
}
