/*
 * XREFs of ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x18022A0FC
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18022A4CC (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown___&__lambda_c0828ba839c9b98e640d08a0c85a758f__const_&_ @ 0x18022A17C (Microsoft--WRL--Details--Make_ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *));
  v7 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown______lambda_c0828ba839c9b98e640d08a0c85a758f__const___(
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))va,
    &v7);
  v4 = v8;
  if ( v8 )
    v5 = (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, a3);
  else
    v5 = -2147024882;
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  return v5;
}
