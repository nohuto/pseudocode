/*
 * XREFs of ??$ActivateInstance@UIServiceHostComponent@@@wil@@YA?AV?$com_ptr_t@UIServiceHostComponent@@Uerr_exception_policy@wil@@@0@PEBG@Z
 * Callers:
 *     ?RuntimeClassInitialize@DesktopBlueLightReductionManager@@QEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$query@UIServiceHostComponent@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIServiceHostComponent@@Uerr_exception_policy@wil@@@1@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::ActivateInstance<IServiceHostComponent>(_QWORD *a1)
{
  HSTRING_HEADER *v2; // rax
  int v3; // eax
  int v5[4]; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v6; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v7; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = L"Windows.Internal.Shell.BlueLightReduction.BlueLightReductionManager";
  *(_QWORD *)v5 = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v6);
  v3 = RoActivateInstance((__int64)v2[1].Reserved.Reserved1, (__int64)v5);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1887LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v3,
      v5[0]);
  }
  wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<IServiceHostComponent>(
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v5,
    a1);
  if ( *(_QWORD *)v5 )
  {
    (*(void (__fastcall **)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(**(_QWORD **)v5 + 16LL))(*(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))v5);
  }
  return a1;
}
