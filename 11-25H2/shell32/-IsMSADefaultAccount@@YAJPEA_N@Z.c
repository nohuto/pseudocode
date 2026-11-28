/*
 * XREFs of ?IsMSADefaultAccount@@YAJPEA_N@Z @ 0x180271A04
 * Callers:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180271C50 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsMSADefaultAccount(bool *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0;
  v6 = 0;
  v7 = 0LL;
  v2 = CoCreateInstance(
         &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
         0LL,
         1u,
         &GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
         &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 48LL))(v7, &v6);
    v3 = v2;
    if ( v2 >= 0 )
    {
      *a1 = (unsigned int)(v6 - 1) <= 1;
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 144LL;
  }
  else
  {
    v4 = 143LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\util_shell32.cpp",
    (const char *)(unsigned int)v2);
LABEL_7:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return v3;
}
