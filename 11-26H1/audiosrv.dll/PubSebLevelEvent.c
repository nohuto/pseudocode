/*
 * XREFs of PubSebLevelEvent
 * Callers:
 *     ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 */

NTSTATUS __fastcall PubSebLevelEvent(WNF_STATE_NAME a1, unsigned __int8 a2)
{
  _DWORD Buffer[1024]; // [rsp+30h] [rbp-1018h] BYREF

  Buffer[1] = -1;
  if ( a2 <= 1u )
  {
    Buffer[0] = a2 != 0 ? 3 : 1;
  }
  else
  {
    Buffer[0] = (a2 != 0 ? 3 : 1) | (a2 << 14);
  }
  return RtlPublishWnfStateData(a1, 0LL, Buffer, 8u, 0LL);
}
