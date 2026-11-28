/*
 * XREFs of WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1400FB044
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepAuthInboundFlowSwizzleDestinationInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v7; // rax
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax

  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 6)) = *a4;
  if ( *a4 == 3 )
  {
    v7 = *(unsigned __int16 *)(a1 + 6);
    v8 = (unsigned int *)(a2 + 156);
    v9 = (unsigned int *)(a2 + 160);
    if ( *(_WORD *)(a2 + 152) != 23 )
      v9 = v8;
    *(_DWORD *)(a5 + 16 * v7 + 8) = _byteswap_ulong(*v9);
  }
  else if ( *a4 == 11 )
  {
    v10 = 8LL;
    if ( *(_WORD *)(a2 + 152) != 23 )
      v10 = 4LL;
    *(_QWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 6) + 8) = a2 + 152 + v10;
  }
  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 10)) = 2;
  result = 2LL * *(unsigned __int16 *)(a1 + 10);
  *(_WORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 10) + 8) = __ROR2__(*(_WORD *)(a2 + 154), 8);
  return result;
}
