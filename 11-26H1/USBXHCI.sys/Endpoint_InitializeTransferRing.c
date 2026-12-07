/*
 * XREFs of Endpoint_InitializeTransferRing
 * Callers:
 *     Endpoint_OnCancelSetDequeuePointer
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 * Callees:
 *     TR_InitializeTransferRing
 */

__int64 __fastcall Endpoint_InitializeTransferRing(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8

  if ( !*(_BYTE *)(a1 + 41) )
  {
    v5 = *(_QWORD *)(a1 + 96);
    return TR_InitializeTransferRing(v5);
  }
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 736LL);
  if ( (v4 & 0x100000000000LL) != 0 )
  {
    v7 = 16LL * a2;
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 32LL) + 16LL);
    v9 = (v4 >> 35) & 1;
    v10 = v4 >> 36;
    if ( v9 )
    {
      if ( (v10 & 1) == 0 )
      {
        *(_DWORD *)(v8 + v7 + 8) = (unsigned __int8)*(_DWORD *)(v8 + v7 + 8);
        goto LABEL_3;
      }
    }
    else if ( (v10 & 1) == 0 )
    {
      *(_DWORD *)(v8 + v7 + 8) &= 0xFF000000;
      goto LABEL_3;
    }
    if ( !v9 )
    {
      *(_DWORD *)(v8 + v7 + 12) &= 0xFF000000;
    }
  }
LABEL_3:
  v5 = *(_QWORD *)(104LL * (a2 - 1) + *(_QWORD *)(a1 + 152) + 48);
  return TR_InitializeTransferRing(v5);
}
