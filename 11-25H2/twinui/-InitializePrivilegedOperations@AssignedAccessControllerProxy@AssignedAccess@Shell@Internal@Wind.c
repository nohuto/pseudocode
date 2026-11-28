/*
 * XREFs of ?InitializePrivilegedOperations@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801676F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::InitializePrivilegedOperations(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  __int64 *v4; // rbx
  __int64 v5; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 *)((char *)this + 40);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6.Data4;
  if ( v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  else
  {
    QueryInterface = a3->QueryInterface;
    v7 = *v4;
    *v4 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
      a3,
      &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
      v4);
    return 0LL;
  }
}
