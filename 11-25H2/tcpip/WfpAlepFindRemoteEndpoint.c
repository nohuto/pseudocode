/*
 * XREFs of WfpAlepFindRemoteEndpoint @ 0x14006E250
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x14006D87C (WfpAleFindRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x14012C2D4 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x14006E42C (WfpAlepIsSameEndpoint.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall WfpAlepFindRemoteEndpoint(__int64 a1, ULONG_PTR *a2, unsigned int a3)
{
  ULONG_PTR v3; // rdx
  unsigned __int64 v5; // rdi
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // r11
  char StateEvent; // si
  char v11; // di
  char v12; // bl
  LONG v13; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  v5 = (unsigned __int64)a3 << 7;
  v6 = 0LL;
  Context.Signature = 0LL;
  v7 = a3;
  if ( !v3 )
    v3 = -1LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + pRemoteEndpointTable + 72), v3, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], a1) )
    {
      v6 = v9;
      break;
    }
  }
  if ( (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v5 + pRemoteEndpointTable + 128)) / 0x3E8) > LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (byte_1402338AA & 8) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v11 = KeReadStateEvent(LowMemoryEvent);
      v12 = KeReadStateEvent(HighNonPagedPoolEvent);
      v13 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v13,
        v12,
        v11,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v7);
  }
  return v6;
}
