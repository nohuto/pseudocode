/*
 * XREFs of WPP_SF_qddd
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 WPP_SF_qddd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+70h] [rbp-18h] BYREF
  __int64 v6; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  __int64 v8; // [rsp+B8h] [rbp+30h] BYREF
  va_list va1; // [rsp+B8h] [rbp+30h]
  va_list va2; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
           a2,
           (__int64)&v5,
           8LL,
           (__int64)va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
