/*
 * XREFs of ?SetSite@immersive_shell_component@winrt@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::immersive_shell_component::SetSite(
        winrt::immersive_shell_component *this,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rdi
  HRESULT AgileReference; // eax
  IAgileReference *v7; // rax
  IAgileReference *v8; // rcx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 80);
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( a2 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       a2,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1835LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
        (const char *)(unsigned int)AgileReference,
        v10);
    }
    v7 = ppAgileReference;
    v8 = 0LL;
    ppAgileReference = 0LL;
    v9 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = v7;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v8 = ppAgileReference;
    }
    if ( v8 )
    {
      ((void (__fastcall *)(IAgileReference *))v8->lpVtbl->Release)(v8);
    }
  }
  else
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 9);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return 0LL;
}
