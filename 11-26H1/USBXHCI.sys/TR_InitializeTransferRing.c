/*
 * XREFs of TR_InitializeTransferRing
 * Callers:
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_InitializeTransferRing
 *     TR_Enable_Internal
 * Callees:
 *     memset
 *     TR_InitializeTransferSegment
 */

__int64 __fastcall TR_InitializeTransferRing(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 288) )
  {
    TR_InitializeTransferSegment(a1, *(_QWORD *)(a1 + 176));
  }
  memset(*(void **)(*(_QWORD *)(a1 + 176) + 16LL), 0, *(unsigned int *)(*(_QWORD *)(a1 + 176) + 44LL));
  v2 = *(_QWORD *)(a1 + 176);
  *(_QWORD *)(a1 + 184) = *(_QWORD *)(v2 + 16);
  *(_DWORD *)(a1 + 192) = 0;
  result = (unsigned int)((*(_DWORD *)(v2 + 44) >> 4) - 1);
  *(_DWORD *)(a1 + 200) = 1;
  *(_DWORD *)(a1 + 196) = result;
  return result;
}
