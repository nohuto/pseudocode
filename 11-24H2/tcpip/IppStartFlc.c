/*
 * XREFs of IppStartFlc @ 0x140176030
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     IppInitializeLockedList @ 0x140175C54 (IppInitializeLockedList.c)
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v4 = result;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
        *((const char **)ClientContext + 1),
        v4);
    }
    return v3;
  }
  return result;
}
