/*
 * XREFs of _lambda_67376dacdcbc8defca871dffbe4ae28f_::operator() @ 0x1800F9D90
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_67376dacdcbc8defca871dffbe4ae28f__void_::_Do_call @ 0x1800FAD80 (std--_Func_impl_no_alloc__lambda_67376dacdcbc8defca871dffbe4ae28f__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_67376dacdcbc8defca871dffbe4ae28f_::operator()()
{
  HRESULT v0; // eax
  LPVOID v1; // rcx
  unsigned __int16 v2; // [rsp+30h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-11h] BYREF
  int v4; // [rsp+40h] [rbp-9h] BYREF
  __int16 v5; // [rsp+44h] [rbp-5h]
  GUID v6; // [rsp+64h] [rbp+1Bh]

  CoInitializeEx(0LL, 0);
  ppv = 0LL;
  v0 = CoCreateInstance(
         &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
         0LL,
         1u,
         &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
         &ppv);
  if ( v0 >= 0 )
  {
    memset_0(&v4, 0, 0x50uLL);
    v4 = 5;
    v5 = 1041;
    v6 = GUID_JPN_INPUT_TYPE;
    v0 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 48LL))(ppv, &v4);
  }
  v2 = -1;
  if ( v0 >= 0
    && (*(int (__fastcall **)(LPVOID, GUID *, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv + 56LL))(
         ppv,
         &IID_MtfIHDSJpn,
         0LL,
         &v2) >= 0
    && (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, v2) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, v2);
  }
  CoUninitialize();
  v1 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
