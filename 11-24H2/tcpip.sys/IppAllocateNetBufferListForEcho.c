/*
 * XREFs of IppAllocateNetBufferListForEcho
 * Callers:
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  PVOID Pool2; // rax
  __int64 v7; // r8
  void *v8; // rbx
  _MDL *Mdl; // rax
  _MDL *v10; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax
  const wchar_t *v13; // r9

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Length, 'dcLN');
  v8 = Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402339C3 >= 0 )
    {
      return 0LL;
    }
    v13 = L"data for echo request (IPNG)";
    goto LABEL_15;
  }
  Mdl = IoAllocateMdl(Pool2, Length, 0, 0, 0LL);
  v10 = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(v8, 'dcLN');
    if ( unk_1402339C3 >= 0 )
    {
      return 0LL;
    }
    v13 = L"MDL for echo request (IPNG)";
LABEL_15:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v13);
    return 0LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer((__int64)v10, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
    IoFreeMdl(v10);
    ExFreePoolWithTag(v8, 'dcLN');
    if ( unk_1402339C3 >= 0 )
    {
      return 0LL;
    }
    v13 = L"NB for echo request (IPNG)";
    goto LABEL_15;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( result )
  {
    *(_QWORD *)(result + 8) = NetBuffer;
    return result;
  }
  NetioFreeNetBuffer(NetBuffer, 0LL);
  IoFreeMdl(v10);
  ExFreePoolWithTag(v8, 'dcLN');
  if ( unk_1402339C3 < 0 )
  {
    v13 = L"NBL for echo request (IPNG)";
    goto LABEL_15;
  }
  return 0LL;
}
