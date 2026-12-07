/*
 * XREFs of IppWaitFlc
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver
 *     WPP_SF_s
 */

__int64 __fastcall IppWaitFlc(__int64 a1)
{
  unsigned __int32 v2; // ebx

  v2 = NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 19368));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x1Eu,
      (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
      *(const char **)(a1 + 19304));
  }
  return v2;
}
