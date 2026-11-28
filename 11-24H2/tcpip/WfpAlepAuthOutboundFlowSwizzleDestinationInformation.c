/*
 * XREFs of WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1400FAB4C
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736B0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v7; // rax
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  __int64 v11; // rcx

  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 14)) = *a4;
  if ( *a4 == 3 )
  {
    v7 = *(unsigned __int16 *)(a1 + 14);
    v8 = (unsigned int *)(a2 + 76);
    v9 = (unsigned int *)(a2 + 80);
    if ( *(_WORD *)(a2 + 72) != 23 )
      v9 = v8;
    *(_DWORD *)(a5 + 16 * v7 + 8) = _byteswap_ulong(*v9);
  }
  else if ( *a4 == 11 )
  {
    v11 = 8LL;
    if ( *(_WORD *)(a2 + 72) != 23 )
      v11 = 4LL;
    *(_QWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 14) + 8) = a2 + 72 + v11;
  }
  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 16)) = 2;
  *(_WORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 16) + 8) = __ROR2__(*(_WORD *)(a2 + 74), 8);
  return 0LL;
}
