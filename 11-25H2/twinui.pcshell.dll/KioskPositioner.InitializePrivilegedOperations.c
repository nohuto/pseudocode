/*
 * XREFs of ?InitializePrivilegedOperations@KioskPositioner@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KioskPositioner::InitializePrivilegedOperations(
        KioskPositioner *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  char *v4; // rsi
  __int64 v5; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (char *)this + 72;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90.Data1 )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90.Data4;
  }
  try
  {
    if ( v5 )
    {
      v7 = 2147500033LL;
    }
    else
    {
      QueryInterface = a3->lpVtbl->QueryInterface;
      wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 9);
      ((void (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
        a3,
        &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90,
        v4);
      v7 = 0LL;
    }
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        955LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
        (const char *)v7,
        v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3BE,
                           (unsigned int)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
                           (const char *)v7);
  }
  return result;
}
