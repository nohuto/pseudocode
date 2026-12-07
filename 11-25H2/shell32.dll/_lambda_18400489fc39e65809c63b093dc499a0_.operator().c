/*
 * XREFs of _lambda_18400489fc39e65809c63b093dc499a0_::operator()
 * Callers:
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::details::InitializeAndAddACLMRU
 *     _anonymous_namespace_::details::IUnknown_SetOptions
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_18400489fc39e65809c63b093dc499a0_::operator()(LPVOID **a1)
{
  LPVOID *ppv; // rbx
  LPVOID v3; // rcx
  HRESULT Instance; // eax
  unsigned int v5; // edi
  LPVOID v7; // rcx
  __int64 (__fastcall **v8)(LPVOID, GUID *, __int64 *); // rax
  int v9; // eax
  unsigned int v10; // ebx
  _BYTE *v11; // rbx
  LPVOID v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  ppv = *a1;
  v3 = **a1;
  *ppv = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Instance = CoCreateInstance(&CLSID_ACLMulti, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    v7 = *ppv;
    v8 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))*ppv;
    v13 = 0LL;
    v9 = (*v8)(v7, &GUID_00bb2761_6a77_11d0_a535_00c04fd7d062, &v13);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = a1[1];
      if ( (*v11 & 4) != 0
        && (int)anonymous_namespace_::details::InitializeAndAddACLMRU(
                  v13,
                  (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") >= 0
        && (int)anonymous_namespace_::details::InitializeAndAddACLMRU(
                  v13,
                  (__int64)L"Software\\Microsoft\\Internet Explorer\\TypedURLs") >= 0 )
      {
        anonymous_namespace_::details::InitializeAndAddACLMRU(
          v13,
          (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths");
      }
      if ( (*v11 & 2) != 0 )
      {
        v12 = 0LL;
        if ( CoCreateInstance(&CLSID_ACLHistory, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v13 + 24LL))(v13, v12);
          anonymous_namespace_::details::IUnknown_SetOptions(
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v12,
            *(_DWORD *)a1[2]);
        }
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v12);
      }
      if ( (*v11 & 0x31) != 0 )
      {
        v12 = 0LL;
        if ( CoCreateInstance(&CLSID_ACListISF, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v13 + 24LL))(v13, v12);
          anonymous_namespace_::details::IUnknown_SetOptions(
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v12,
            *(_DWORD *)a1[2]);
        }
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v12);
      }
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        106LL,
        (__int64)"shell\\shell32\\rundlg.cpp",
        (const char *)(unsigned int)v9);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v13);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"shell\\shell32\\rundlg.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
}
