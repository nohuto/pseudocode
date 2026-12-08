/*
 * XREFs of FlpCloneMdl
 * Callers:
 *     FlpCloneNbl
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpCloneMdl(PNET_BUFFER_LIST a1, unsigned int a2, int a3, _DWORD *a4)
{
  NET_BUFFER *FirstNetBuffer; // rbx
  int v5; // esi
  __int64 v7; // r13
  __int64 DataOffset; // r15
  __int64 DataLength; // r12
  unsigned int v11; // eax
  unsigned int v12; // ecx
  MDL *v13; // rax
  __int64 v14; // r8
  MDL *v15; // rbp
  PVOID MappedSystemVa; // rax
  char v17; // al
  unsigned int v18; // ebx
  NET_BUFFER *i; // rdi
  ULONG BufferSize; // [rsp+70h] [rbp+8h] BYREF
  int v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h] BYREF

  v23 = a3;
  FirstNetBuffer = a1->FirstNetBuffer;
  v5 = 0;
  *a4 = 0;
  v7 = a2;
  while ( 1 )
  {
    if ( !FirstNetBuffer )
    {
      *(_DWORD *)(a1->Link.Region + 92) |= 0x200u;
      return 0;
    }
    DataOffset = FirstNetBuffer->DataOffset;
    DataLength = FirstNetBuffer->DataLength;
    v24 = 0LL;
    v11 = DataOffset + DataLength;
    if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset
      || (v12 = v11 + v7, v11 + (unsigned int)v7 < v11)
      || v12 + a3 < v12 )
    {
      *a4 = 14;
      v18 = -1073741811;
      goto LABEL_14;
    }
    BufferSize = v12 + a3;
    v13 = NetioAllocateMdl(&BufferSize);
    v15 = v13;
    if ( !v13 )
    {
      break;
    }
    if ( (v13->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v13->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v13, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    RtlCopyMdlToBuffer(
      (__int64)FirstNetBuffer->MdlChain,
      DataOffset,
      (__int64)MappedSystemVa + DataOffset + v7,
      DataLength,
      (__int64)&v24);
    a1->Flags |= 0x10000000u;
    a3 = v23;
    ++v5;
    FirstNetBuffer->DataOffset = DataOffset + v7;
    FirstNetBuffer->CurrentMdlOffset = DataOffset + v7;
    FirstNetBuffer->MdlChain = v15;
    FirstNetBuffer->DataLength = DataLength;
    FirstNetBuffer->Link.Region = (ULONGLONG)v15;
    FirstNetBuffer = (NET_BUFFER *)FirstNetBuffer->Link.Alignment;
  }
  v17 = unk_1402338A3;
  v18 = -1073741670;
  *a4 = 15;
  if ( v17 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, L"FLS MDL (FLNG)");
  }
LABEL_14:
  for ( i = a1->FirstNetBuffer; i; i = (NET_BUFFER *)i->Link.Alignment )
  {
    if ( !v5-- )
    {
      break;
    }
    NetioFreeMdl((__int64)i->MdlChain);
  }
  return v18;
}
