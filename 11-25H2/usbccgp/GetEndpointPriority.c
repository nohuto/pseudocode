/*
 * XREFs of GetEndpointPriority @ 0x140009EB8
 * Callers:
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400094CC (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     GetBulkEndpointDescriptorAndPosition @ 0x14000FE18 (GetBulkEndpointDescriptorAndPosition.c)
 */

__int64 __fastcall GetEndpointPriority(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int BulkEndpointDescriptorAndPosition; // edx
  __int64 i; // r10
  __int64 v9; // r9
  __int16 v10; // ax
  __int16 v11; // ax
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  v13[0] = 0LL;
  if ( !*(_DWORD *)(a1 + 488) )
    return (unsigned int)-1073741275;
  BulkEndpointDescriptorAndPosition = GetBulkEndpointDescriptorAndPosition(a1, a2, a3, v13, &v14);
  if ( BulkEndpointDescriptorAndPosition >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 488); i = (unsigned int)(i + 1) )
    {
      v9 = *(_QWORD *)(a1 + 480);
      v10 = *(_WORD *)(v9 + 20 * i + 2);
      if ( v10 == *(unsigned __int8 *)(a2 + 2) || v10 == -1 )
      {
        v11 = *(_WORD *)(v9 + 20 * i + 4);
        if ( (v11 == *(unsigned __int8 *)(a2 + 3) || v11 == -1)
          && (*(_DWORD *)(v9 + 20 * i + 8) == 0) == *(_BYTE *)(v13[0] + 2LL) >> 7
          && *(unsigned __int16 *)(v9 + 20 * i + 12) == v14 )
        {
          *a4 = *(_DWORD *)(v9 + 20 * i + 16);
          return (unsigned int)BulkEndpointDescriptorAndPosition;
        }
      }
    }
    return (unsigned int)-1073741275;
  }
  return (unsigned int)BulkEndpointDescriptorAndPosition;
}
