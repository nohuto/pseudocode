/*
 * XREFs of FlRegisterTunnelChangeNotification @ 0x14019F9A0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 */

__int64 __fastcall FlRegisterTunnelChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 232LL)) )
    return 3221225558LL;
  *(_BYTE *)(v1 + 48) = 1;
  return 0LL;
}
