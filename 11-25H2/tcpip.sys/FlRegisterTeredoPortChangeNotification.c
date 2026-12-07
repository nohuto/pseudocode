/*
 * XREFs of FlRegisterTeredoPortChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx
 */

__int64 __fastcall FlRegisterTeredoPortChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 232LL)) )
  {
    return 3221225558LL;
  }
  *(_BYTE *)(v1 + 50) = 1;
  return 0LL;
}
