/*
 * XREFs of IpRegisterRoutingEpochChangeNotification @ 0x1401793C0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 */

__int64 __fastcall IpRegisterRoutingEpochChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 19536LL)) )
    return 3221225558LL;
  *(_BYTE *)(v1 + 54) = 1;
  return 0LL;
}
