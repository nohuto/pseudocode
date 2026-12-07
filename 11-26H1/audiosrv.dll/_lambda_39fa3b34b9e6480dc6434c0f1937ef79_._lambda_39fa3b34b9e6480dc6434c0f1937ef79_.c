/*
 * XREFs of _lambda_39fa3b34b9e6480dc6434c0f1937ef79_::_lambda_39fa3b34b9e6480dc6434c0f1937ef79_
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_39fa3b34b9e6480dc6434c0f1937ef79_::_lambda_39fa3b34b9e6480dc6434c0f1937ef79_(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = a2[1];
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  }
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  result = a1;
  *(_OWORD *)(a1 + 16) = *a3;
  return result;
}
