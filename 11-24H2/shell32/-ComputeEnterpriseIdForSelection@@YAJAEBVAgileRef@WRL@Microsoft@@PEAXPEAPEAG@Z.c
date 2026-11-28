/*
 * XREFs of ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x1805A7A54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::Run @ 0x1805A90F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180389F34 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComputeEnterpriseIdForSelection(
        const struct Microsoft::WRL::AgileRef *a1,
        void *a2,
        unsigned __int16 **a3)
{
  struct IShellItem *v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int EnterpriseId; // eax
  struct IShellItem *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v5 = 0LL;
  v11 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IShellItem **))(**(_QWORD **)a1 + 24LL))(
           *(_QWORD *)a1,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v11);
    v5 = v11;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    EnterpriseId = IShellItem_GetEnterpriseId(v5, a3);
    v6 = EnterpriseId;
    if ( EnterpriseId >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    v7 = (unsigned int)EnterpriseId;
    v8 = 1004LL;
  }
  else
  {
    v7 = (unsigned int)v6;
    v8 = 1003LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
    (const char *)v7);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  SetEvent(a2);
  return (unsigned int)v6;
}
