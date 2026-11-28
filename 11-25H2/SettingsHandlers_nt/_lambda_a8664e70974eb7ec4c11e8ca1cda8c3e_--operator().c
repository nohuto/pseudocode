/*
 * XREFs of _lambda_a8664e70974eb7ec4c11e8ca1cda8c3e_::operator() @ 0x180157640
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__void_::_Do_call @ 0x1801582F0 (std--_Func_impl_no_alloc__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__void_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall lambda_a8664e70974eb7ec4c11e8ca1cda8c3e_::operator()(__int64 a1)
{
  HRESULT result; // eax
  LPVOID v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = a1;
  v4 = 0LL;
  result = CoCreateInstance(
             &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
             0LL,
             1u,
             &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
             &v4);
  LOWORD(v3) = -1;
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, __int64 *))(*(_QWORD *)v4 + 56LL))(
               v4,
               &unk_180386CE8,
               0LL,
               &v3);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 96LL))(v4, (unsigned __int16)v3);
      if ( result >= 0 )
        result = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, (unsigned __int16)v3);
    }
  }
  v2 = v4;
  if ( v4 )
  {
    v4 = 0LL;
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
