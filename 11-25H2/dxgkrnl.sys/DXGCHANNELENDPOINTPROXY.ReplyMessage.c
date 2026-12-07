/*
 * XREFs of ?ReplyMessage@DXGCHANNELENDPOINTPROXY@@UEAAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCHANNELENDPOINTPROXY::ReplyMessage(DXGCHANNELENDPOINTPROXY *this, void *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 3221225473LL;
  v4 = *((_QWORD *)this + 18);
  if ( v4 )
  {
    ((void (__fastcall *)(__int64, void *))qword_14016C528)(v4, a2);
    *((_QWORD *)this + 18) = 0LL;
    return 0LL;
  }
  return result;
}
