/*
 * XREFs of TcpRegisterRetransmitTimeoutNotification @ 0x140155060
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 */

__int64 __fastcall TcpRegisterRetransmitTimeoutNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 808LL)) )
    return 3221225558LL;
  *(_BYTE *)(v1 + 40) = 1;
  return 0LL;
}
