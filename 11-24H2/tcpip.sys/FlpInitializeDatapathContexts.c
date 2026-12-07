/*
 * XREFs of FlpInitializeDatapathContexts
 * Callers:
 *     FlAttachFlsClient
 * Callees:
 *     BLInitialize
 *     FlpAllocateMemory
 *     FlpUninitializeDatapathContexts
 *     McTemplateK0z_EtwWriteTransfer
 *     SegLibInitialize
 */

__int64 __fastcall FlpInitializeDatapathContexts(__int64 a1)
{
  unsigned int v1; // ebx
  PVOID Memory; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  _QWORD *v7; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 128) )
  {
    Memory = FlpAllocateMemory(0x100uLL);
    *(_QWORD *)(a1 + 128) = Memory;
    if ( !Memory )
    {
      if ( unk_1402339C3 >= 0 )
      {
LABEL_11:
        v1 = -1073741670;
        FlpUninitializeDatapathContexts(a1);
        return v1;
      }
      v6 = L"FLS BatchingLibContext (FLNG)";
LABEL_10:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, v6);
      goto LABEL_11;
    }
    BLInitialize((__int64)Memory, v4, v5);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v7 = FlpAllocateMemory(0x20uLL);
    *(_QWORD *)(a1 + 120) = v7;
    if ( v7 )
    {
      SegLibInitialize(*(_QWORD *)(a1 + 128), v7);
      return v1;
    }
    if ( unk_1402339C3 >= 0 )
    {
      goto LABEL_11;
    }
    v6 = L"FLS SegLibContext (FLNG)";
    goto LABEL_10;
  }
  return v1;
}
