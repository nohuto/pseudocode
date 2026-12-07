/*
 * XREFs of IppStartFlc
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList
 *     WPP_SF_sd
 */

NTSTATUS __fastcall IppStartFlc(char *ClientContext)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList((__int64)(ClientContext + 19384));
  *((_QWORD *)ClientContext + 2429) = ClientContext + 19424;
  *((_QWORD *)ClientContext + 2428) = ClientContext + 19424;
  result = NmrRegisterClient(
             (PNPI_CLIENT_CHARACTERISTICS)ClientContext + 268,
             ClientContext,
             (PHANDLE)ClientContext + 2421);
  v3 = result;
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)ClientContext + 4965, 2u);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v4 = result;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x21u,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        *((const char **)ClientContext + 1),
        v4);
    }
    return v3;
  }
  return result;
}
