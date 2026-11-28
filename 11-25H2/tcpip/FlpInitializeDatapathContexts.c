/*
 * XREFs of FlpInitializeDatapathContexts @ 0x1401A1E48
 * Callers:
 *     FlAttachFlsClient @ 0x1401A01D0 (FlAttachFlsClient.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     SegLibInitialize @ 0x140134974 (SegLibInitialize.c)
 *     BLInitialize @ 0x14013D838 (BLInitialize.c)
 *     FlpUninitializeDatapathContexts @ 0x1401A2798 (FlpUninitializeDatapathContexts.c)
 */

__int64 __fastcall FlpInitializeDatapathContexts(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Memory; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // r9

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 128) )
  {
    Memory = FlpAllocateMemory(256LL);
    *(_QWORD *)(a1 + 128) = Memory;
    if ( !Memory )
    {
      if ( byte_1402338A3 >= 0 )
      {
LABEL_11:
        v1 = -1073741670;
        FlpUninitializeDatapathContexts(a1);
        return v1;
      }
      v6 = L"FLS BatchingLibContext (FLNG)";
LABEL_10:
      McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v5, v6);
      goto LABEL_11;
    }
    BLInitialize(Memory, v4, v5);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v7 = (_QWORD *)FlpAllocateMemory(32LL);
    *(_QWORD *)(a1 + 120) = v7;
    if ( v7 )
    {
      SegLibInitialize(*(PVOID *)(a1 + 128), v7, v5, v8);
      return v1;
    }
    if ( byte_1402338A3 >= 0 )
      goto LABEL_11;
    v6 = L"FLS SegLibContext (FLNG)";
    goto LABEL_10;
  }
  return v1;
}
